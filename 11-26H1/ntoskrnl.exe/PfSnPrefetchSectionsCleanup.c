/*
 * XREFs of PfSnPrefetchSectionsCleanup
 * Callers:
 *     PfSnPrefetchSections
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExfWaitForRundownProtectionRelease
 *     ExQueueWorkItem
 *     KeQueryPriorityThread
 *     memset_0
 */

int __fastcall PfSnPrefetchSectionsCleanup(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  char *v4; // r15
  __int64 v9; // rdi
  KPRIORITY i; // esi
  char *v11; // rbx
  unsigned __int64 v12; // rtt
  unsigned __int64 v13; // rax
  _EX_RUNDOWN_REF RunRef; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-20h]
  __int64 v18; // [rsp+38h] [rbp-18h]
  int v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+44h] [rbp-Ch]
  int v21; // [rsp+4Ch] [rbp-4h]

  v4 = *(char **)(a1 + 88);
  memset_0(v4, 0, 48LL * a3);
  v18 = 0LL;
  v20 = 0LL;
  v21 = 0;
  RunRef.Count = 0LL;
  v16 = a1;
  v19 = a2;
  v17 = a4;
  v9 = 0LL;
  for ( i = KeQueryPriorityThread(KeGetCurrentThread()); (unsigned int)v9 < a3; v9 = (unsigned int)(v9 + 1) )
  {
    v11 = &v4[48 * v9];
    *((_QWORD *)v11 + 4) = &RunRef;
    *((_QWORD *)v11 + 2) = PfSnSectionInfoCleanupWorkItem;
    *((_QWORD *)v11 + 3) = v11;
    *(_QWORD *)v11 = 0LL;
    _m_prefetchw(&RunRef);
    v12 = RunRef.Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v12 != _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&RunRef,
                  (RunRef.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
                  RunRef.Count & 0xFFFFFFFFFFFFFFFEuLL) )
    {
      ExfAcquireRundownProtection(&RunRef);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)&v4[48 * v9], (WORK_QUEUE_TYPE)(i + 32));
  }
  v13 = _InterlockedCompareExchange64((volatile signed __int64 *)&RunRef, 1LL, 0LL);
  if ( v13 >= 2 )
  {
    LODWORD(v13) = ExfWaitForRundownProtectionRelease((volatile signed __int64 *)&RunRef, v13);
  }
  return v13;
}
