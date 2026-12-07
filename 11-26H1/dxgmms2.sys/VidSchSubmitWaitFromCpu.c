/*
 * XREFs of VidSchSubmitWaitFromCpu
 * Callers:
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??_GVIDSCH_CPU_WAITER@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 *     VidSchiUpdateNativeFenceMonitoredValue
 */

__int64 __fastcall VidSchSubmitWaitFromCpu(
        unsigned int a1,
        struct _VIDSCH_SYNC_OBJECT **a2,
        const void *a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // esi
  unsigned __int64 v9; // rdi
  unsigned int i; // ecx
  _BYTE *Pool2; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // r15
  char v19; // cl
  char v20; // al
  char v21; // cl
  char v22; // al
  __int64 v23; // r8
  char v24; // r13
  _QWORD *v25; // rdx
  __int64 v26; // r10
  _QWORD *v27; // rcx
  struct _VIDSCH_SYNC_OBJECT *v28; // rdx
  PVOID v29; // rcx
  unsigned __int64 v31; // r11
  bool v32; // zf
  unsigned __int64 *v33; // rax
  unsigned __int64 v34; // r9
  int v35; // eax
  unsigned __int64 v36; // rcx
  __int64 v37; // r9
  int v38; // eax
  __int64 *v39; // rdx
  __int64 v40; // rax
  __int64 **v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // rax
  _QWORD *v46; // [rsp+38h] [rbp-91h]
  _KEVENT *v48; // [rsp+48h] [rbp-81h] BYREF
  _QWORD v49[2]; // [rsp+50h] [rbp-79h] BYREF
  char v50; // [rsp+60h] [rbp-69h]
  int v51; // [rsp+64h] [rbp-65h]
  unsigned __int64 v52; // [rsp+68h] [rbp-61h]
  __int64 *v53; // [rsp+70h] [rbp-59h]
  __int64 v54; // [rsp+78h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-49h] BYREF
  __int16 v56; // [rsp+98h] [rbp-31h]
  PVOID P; // [rsp+A0h] [rbp-29h]
  _BYTE v58[16]; // [rsp+A8h] [rbp-21h] BYREF
  int v59; // [rsp+B8h] [rbp-11h]

  v8 = 0;
  v9 = a1;
  for ( i = 0; i < (unsigned int)v9; ++i )
  {
    v28 = a2[i];
    if ( *((_DWORD *)v28 + 12) == 5 && *((_BYTE *)v28 + 29) )
    {
      return 3221225760LL;
    }
  }
  P = 0LL;
  v59 = 0;
  if ( (unsigned int)v9 > 2 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 8 )
    {
      goto LABEL_23;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v9, '8aiV');
    P = Pool2;
  }
  else
  {
    Pool2 = v58;
    P = v58;
    if ( (_DWORD)v9 )
    {
      memset(v58, 0, 8 * v9);
      Pool2 = P;
    }
  }
  v59 = v9;
  if ( !Pool2 )
  {
LABEL_23:
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11820;
    goto LABEL_24;
  }
  memmove(Pool2, a3, 8 * v9);
  v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD8uLL, '8aiV');
  v15 = v14;
  if ( !v14 )
  {
    WdLogSingleEntry0(3LL);
    v29 = P;
    WdLogGlobalForLineNumber = 11831;
    if ( P == v58 )
    {
      return 3221225495LL;
    }
    goto LABEL_38;
  }
  v14[4] = 0LL;
  *((_DWORD *)v14 + 50) = 0;
  if ( (unsigned int)v9 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 0x28 )
    {
      goto LABEL_43;
    }
    v14[4] = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v9, '8aiV');
  }
  else
  {
    v14[4] = v14 + 5;
    if ( (_DWORD)v9 )
    {
      memset(v14 + 5, 0, 40 * v9);
    }
  }
  v16 = v15[4];
  *((_DWORD *)v15 + 50) = v9;
  if ( !v16 )
  {
LABEL_43:
    VIDSCH_CPU_WAITER::`scalar deleting destructor'(v15);
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11840;
LABEL_24:
    v29 = P;
    if ( P == v58 )
    {
      return 3221225495LL;
    }
LABEL_38:
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
    }
    return 3221225495LL;
  }
  v17 = a8;
  v18 = *((_QWORD *)*a2 + 1);
  v19 = (2 * a6) | a5 & 0xFD | v15[26] & 0xFC;
  v15[3] = a7;
  v20 = v19;
  v21 = v19 | 4;
  v22 = v20 & 0xFB;
  if ( !a8 )
  {
    v17 = a4;
    v21 = v22;
  }
  *((_BYTE *)v15 + 208) = v21;
  v15[2] = v17;
  v54 = v18 + 2016;
  v56 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v18 + 2016), &LockHandle);
  LOBYTE(v56) = 1;
  v48 = (_KEVENT *)v18;
  v50 = 0;
  v24 = 1;
  v51 = 1;
  v49[1] = v49;
  v49[0] = v49;
  if ( (_DWORD)v9 )
  {
    do
    {
      v25 = (_QWORD *)(v16 + 40LL * v8);
      v23 = (__int64)&a2[v8];
      v46 = v25;
      *v25 = *(_QWORD *)v23;
      v25[1] = *(_QWORD *)&Pool2[8 * v8];
      v25[4] = v15;
      v26 = *(_QWORD *)v23;
      if ( *(_DWORD *)(*(_QWORD *)v23 + 48LL) == 6 )
      {
        v31 = *(_QWORD *)&Pool2[8 * v8];
        if ( !*(_BYTE *)(v26 + 28) )
        {
          v32 = *(_DWORD *)(v26 + 48) == 6;
          v52 = *(_QWORD *)(*(unsigned int *)(v26 + 144) + *(_QWORD *)(*(_QWORD *)(v26 + 128) + 192LL));
          if ( v32 )
          {
            v34 = *(_QWORD *)(*(unsigned int *)(v26 + 80) + *(_QWORD *)(*(_QWORD *)(v26 + 64) + 192LL));
          }
          else
          {
            v33 = *(unsigned __int64 **)(v26 + 72);
            if ( *(_BYTE *)(v26 + 30) )
            {
              v34 = *v33;
            }
            else
            {
              v34 = *(unsigned int *)v33;
            }
          }
          v53 = (__int64 *)(v26 + 72);
          if ( v31 <= v52 || v34 >= v52 )
          {
            if ( *(_BYTE *)(v26 + 28) )
            {
              v36 = *(_QWORD *)(*(_QWORD *)(v26 + 344) + 40LL);
            }
            else
            {
              v35 = *(_DWORD *)(v26 + 48);
              if ( v35 == 2 )
              {
                v36 = *(_QWORD *)(v26 + 72);
              }
              else if ( v35 == 6 )
              {
                v36 = *(_QWORD *)(v26 + 200);
              }
              else
              {
                v36 = *(_QWORD *)(v26 + 96);
              }
            }
            if ( v31 > v36 )
            {
              v42 = *(_QWORD *)(v26 + 8);
              v43 = *(unsigned int *)(v26 + 144);
              v44 = *(_QWORD *)(*(_QWORD *)(v26 + 128) + 192LL);
              if ( *(_BYTE *)(v42 + 7083) )
              {
                *(_QWORD *)(v43 + v44) = v31;
              }
              else
              {
                VidSchiUpdateNativeFenceMonitoredValue(v42, *(_QWORD *)(v26 + 192), v31, v44 + v43);
                v25 = v46;
                v23 = (__int64)&a2[v8];
              }
            }
            else
            {
              if ( *(_BYTE *)(v26 + 28) )
              {
                v37 = *(_QWORD *)(*(_QWORD *)(v26 + 344) + 40LL);
              }
              else
              {
                v38 = *(_DWORD *)(v26 + 48);
                if ( v38 == 2 )
                {
                  v37 = *v53;
                }
                else if ( v38 == 6 )
                {
                  v37 = *(_QWORD *)(v26 + 200);
                }
                else
                {
                  v37 = *(_QWORD *)(v26 + 96);
                }
              }
              WdLogSingleEntry3(3LL, v26, v31, v37);
              v25 = v46;
              v23 = (__int64)&a2[v8];
              WdLogGlobalForLineNumber = 6167;
            }
          }
          else
          {
            WdLogSingleEntry4(3LL, v26, v31, v52, v34);
            v25 = v46;
            v23 = (__int64)&a2[v8];
            WdLogGlobalForLineNumber = 6157;
          }
        }
        v39 = v25 + 2;
        v40 = *(_QWORD *)v23 + 256LL;
        v41 = *(__int64 ***)(*(_QWORD *)v23 + 264LL);
        if ( *v41 != (__int64 *)v40 )
        {
          goto LABEL_19;
        }
        *v39 = v40;
        v39[1] = (__int64)v41;
        *v41 = v39;
        *(_QWORD *)(v40 + 8) = v39;
      }
      else
      {
        v24 = 0;
      }
      ++v8;
    }
    while ( v8 < (unsigned int)v9 );
  }
  v27 = *(_QWORD **)(v18 + 912);
  if ( *v27 != v18 + 904 )
  {
LABEL_19:
    __fastfail(3u);
  }
  v15[1] = v27;
  *v15 = v18 + 904;
  *v27 = v15;
  *(_QWORD *)(v18 + 912) = v15;
  if ( v24 )
  {
    VidSchiUnwaitNativeFenceWaiters((HwQueueStagingList *)&v48, *a2, v23, 0LL);
  }
  else
  {
    VidSchiUnwaitMonitoredFences((HwQueueStagingList *)&v48, v18, 0LL);
  }
  HwQueueStagingList::~HwQueueStagingList(&v48);
  if ( (_BYTE)v56 )
  {
    if ( HIBYTE(v56) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    LOBYTE(v56) = 0;
  }
  if ( P != v58 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  return 0LL;
}
