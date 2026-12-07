/*
 * XREFs of PfSnPrefetchSections
 * Callers:
 *     PfSnAsyncPrefetchStep
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExfWaitForRundownProtectionRelease
 *     ExQueueWorkItem
 *     KeQueryPriorityThread
 *     memset_0
 *     MmPrefetchPagesEx
 *     PfSnLogGetReadListsStart
 *     PfSnLogGetReadListsStop
 *     PfSnLogPrefetchSectionsStart
 *     PfSnLogPrefetchSectionsStop
 *     PfSnPrefetchSectionsCleanup
 */

__int64 __fastcall PfSnPrefetchSections(__int64 *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r13
  int v6; // r12d
  int v7; // r14d
  unsigned __int64 *v8; // r15
  __int64 v9; // rcx
  unsigned int v10; // edi
  unsigned int v11; // esi
  __int64 v12; // r9
  unsigned int v13; // ebx
  unsigned int v14; // r14d
  char *v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // rtt
  unsigned __int64 v18; // rax
  int v19; // ebx
  unsigned int v20; // r8d
  char *v22; // [rsp+40h] [rbp-39h]
  __int64 v23; // [rsp+48h] [rbp-31h]
  void *v24; // [rsp+50h] [rbp-29h]
  _EX_RUNDOWN_REF RunRef[2]; // [rsp+58h] [rbp-21h] BYREF
  __int128 v26; // [rsp+68h] [rbp-11h]
  __int128 v27; // [rsp+78h] [rbp-1h]
  WORK_QUEUE_TYPE QueueType; // [rsp+F0h] [rbp+77h]

  v5 = *a1;
  v6 = a3;
  v23 = *a1;
  v7 = a2;
  v8 = (unsigned __int64 *)a1;
  v9 = *a1;
  v10 = 0;
  *(_OWORD *)&RunRef[0].Count = 0LL;
  v11 = 0;
  v26 = 0LL;
  v27 = 0LL;
  PfSnLogPrefetchSectionsStart(v9, a3, a2);
  if ( v7 >= 2 || v6 >= 1 << *(_DWORD *)(*v8 + 124) )
  {
    goto LABEL_29;
  }
  if ( !v7 )
  {
    goto LABEL_4;
  }
  if ( v7 != 1 )
  {
LABEL_29:
    v19 = -1073741811;
    goto LABEL_24;
  }
  v11 = 1;
LABEL_4:
  v13 = *(_DWORD *)(v5 + 88);
  v24 = (void *)v8[8];
  memset_0(v24, 0, 8LL * v13);
  v22 = (char *)v8[11];
  memset_0(v22, 0, 0x600uLL);
  v26 = (unsigned __int64)a5;
  *(_QWORD *)((char *)&v27 + 4) = 0LL;
  HIDWORD(v27) = 0;
  RunRef[0].Count = 0LL;
  RunRef[1].Count = (unsigned __int64)v8;
  LODWORD(v27) = v13;
  QueueType = KeQueryPriorityThread(KeGetCurrentThread()) + 32;
  if ( v13 > 0x20 )
  {
    v13 = 32;
  }
  PfSnLogGetReadListsStart(v5, v13);
  if ( v13 )
  {
    v14 = v13;
    do
    {
      v15 = &v22[48 * v10];
      *((_QWORD *)v15 + 4) = RunRef;
      v16 = *((_DWORD *)v15 + 11);
      *((_DWORD *)v15 + 10) = v6;
      *((_DWORD *)v15 + 11) = v11 | v16 & 0xFFFFFFFE;
      *((_QWORD *)v15 + 2) = PfSnPopulateReadList;
      *((_QWORD *)v15 + 3) = v15;
      *(_QWORD *)v15 = 0LL;
      _m_prefetchw(RunRef);
      v17 = RunRef[0].Count & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v17 != _InterlockedCompareExchange64(
                    (volatile signed __int64 *)RunRef,
                    (RunRef[0].Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
                    RunRef[0].Count & 0xFFFFFFFFFFFFFFFEuLL) )
      {
        ExfAcquireRundownProtection(RunRef);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)&v22[48 * v10++], QueueType);
    }
    while ( v10 < v14 );
    v7 = a2;
    v8 = (unsigned __int64 *)a1;
    v5 = v23;
  }
  v18 = _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, 1LL, 0LL);
  if ( v18 >= 2 )
  {
    ExfWaitForRundownProtectionRelease((volatile signed __int64 *)RunRef, v18);
  }
  PfSnLogGetReadListsStop(v5);
  v10 = DWORD2(v26);
  v19 = DWORD2(v27);
  if ( SDWORD2(v27) < 0 )
  {
    v11 = 0;
    if ( !DWORD2(v26) )
    {
      goto LABEL_24;
    }
  }
  else
  {
    v11 = DWORD1(v27);
    if ( !DWORD2(v26) )
    {
      v19 = 0;
      goto LABEL_24;
    }
    if ( DWORD1(v27) )
    {
      v6 = a3;
      v19 = MmPrefetchPagesEx(DWORD2(v26), (__int64)v24, v8 + 13);
      if ( v19 >= 0 && !v8[13] )
      {
        v19 = -2147483622;
      }
    }
    else
    {
      v19 = -1073741823;
    }
  }
  v20 = v10;
  if ( v10 > 0x20 )
  {
    v20 = 32;
  }
  PfSnPrefetchSectionsCleanup((__int64)v8, v10, v20, a5);
LABEL_24:
  PfSnLogPrefetchSectionsStop(v5, v6, v7, v12, v11, v10);
  return (unsigned int)v19;
}
