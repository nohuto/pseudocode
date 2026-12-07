/*
 * XREFs of FsRtlNotifyFilterReportChangeLiteEx
 * Callers:
 *     FsRtlNotifyFilterReportChangeLite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlIsNtstatusExpected
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyInitializeSync
 *     FsRtlNotifyUninitializeSync
 *     memmove
 *     memset_0
 *     MmMapLockedPagesSpecifyCache
 *     PsChargePoolQuota
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall FsRtlNotifyFilterReportChangeLiteEx(
        volatile signed __int64 *a1,
        __int64 **a2,
        const void **a3,
        const void **a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        char a9,
        __int64 a10)
{
  const void **v10; // r13
  __int64 **v11; // r15
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v14; // rsi
  PNOTIFY_SYNC v15; // r12
  __int64 *v16; // r15
  _WORD *v17; // r11
  __int16 v18; // r9
  unsigned int v19; // r12d
  __int64 *v20; // r8
  unsigned int *v21; // r11
  __int64 *v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // edx
  int v26; // r10d
  unsigned int v27; // ecx
  _DWORD *v28; // rbx
  unsigned int v29; // r13d
  unsigned int v30; // eax
  _DWORD *Pool2; // rbx
  _QWORD *v32; // r10
  __int64 v33; // r9
  _DWORD *v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // r12d
  char *v37; // rbx
  unsigned __int16 *v38; // r12
  __int64 v39; // rax
  _BYTE *v40; // rax
  __int16 v41; // cx
  _QWORD *v42; // r9
  __int64 *v43; // rax
  unsigned int v44; // r8d
  __int64 v45; // rcx
  __int64 v46; // rdx
  PNOTIFY_SYNC NotifySync; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+48h] [rbp-C0h]
  _DWORD *v49; // [rsp+50h] [rbp-B8h]
  _WORD *v50; // [rsp+58h] [rbp-B0h]
  unsigned int v51; // [rsp+60h] [rbp-A8h]
  unsigned int *v52; // [rsp+68h] [rbp-A0h]
  unsigned int v53; // [rsp+74h] [rbp-94h]
  unsigned int v54; // [rsp+78h] [rbp-90h]
  _QWORD *v55; // [rsp+80h] [rbp-88h]
  __int64 *v56; // [rsp+88h] [rbp-80h]
  __int64 *v57; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v58; // [rsp+98h] [rbp-70h]
  const void **v59; // [rsp+A0h] [rbp-68h]
  unsigned int *v60; // [rsp+A8h] [rbp-60h]
  _DWORD *v61; // [rsp+B0h] [rbp-58h]
  __int64 *v62; // [rsp+B8h] [rbp-50h]
  _DWORD *v63; // [rsp+C0h] [rbp-48h]

  v10 = a4;
  v11 = a2;
  if ( *a2 == (__int64 *)a2 || a10 && *(_DWORD *)a10 < 0x58u )
  {
    return;
  }
  v59 = a4;
  v58 = (unsigned __int16 *)a3;
  if ( !*a1 )
  {
    NotifySync = 0LL;
    FsRtlNotifyInitializeSync(&NotifySync);
    if ( _InterlockedCompareExchange64(a1, (signed __int64)NotifySync, 0LL) )
    {
      FsRtlNotifyUninitializeSync(&NotifySync);
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *(struct _KTHREAD **)(*a1 + 56) )
  {
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)a1);
    *(_QWORD *)(*a1 + 56) = CurrentThread;
  }
  ++*(_DWORD *)(*a1 + 64);
  v14 = *v11;
  while ( 1 )
  {
    v57 = v14;
    if ( v14 == (__int64 *)v11 )
    {
      break;
    }
    v15 = (PNOTIFY_SYNC)(v14 - 4);
    NotifySync = (PNOTIFY_SYNC)(v14 - 4);
    v16 = v14 - 4;
    v56 = v14 - 4;
    if ( (*((_DWORD *)v14 + 11) & a5) == 0
      || (a9 & 1) == 0
      && ((v14[5] & 1) == 0
       || *(v14 - 2) && !(unsigned __int8)guard_dispatch_icall_no_overrides(*(v14 - 3), a7, *(v14 - 1)))
      || v14[4] && a8 && !(unsigned __int8)guard_dispatch_icall_no_overrides(*(v14 - 3)) )
    {
      goto LABEL_9;
    }
    v17 = v14 + 5;
    v50 = v14 + 5;
    v18 = *((_WORD *)v14 + 20);
    if ( (v18 & 2) == 0 )
    {
      v19 = *((_DWORD *)v14 + 16);
      if ( v19 )
      {
        v20 = 0LL;
        v62 = 0LL;
        v21 = (unsigned int *)v14 + 17;
        v52 = (unsigned int *)v14 + 17;
        if ( *((_DWORD *)v14 + 17) )
        {
          v19 = *((_DWORD *)v14 + 17);
        }
        else
        {
          v22 = (__int64 *)v14[2];
          if ( v22 != v14 + 2 )
          {
            v20 = v22 - 21;
            v62 = v22 - 21;
            v19 = *(_DWORD *)(v22[2] + 8);
          }
        }
        v63 = (_DWORD *)v14 + 21;
        v23 = *((_DWORD *)v14 + 21);
        if ( v23 == 3 )
        {
          v24 = 84;
        }
        else
        {
          if ( v23 != 2 )
          {
            v24 = 12;
            v25 = 14;
            goto LABEL_23;
          }
          v24 = 84;
        }
        v25 = 86;
LABEL_23:
        v26 = *v58;
        v27 = v26 + v24;
        v48 = v26 + v24;
        if ( v10 )
        {
          v27 = v26 + v25 + *(unsigned __int16 *)v59;
          v48 = v27;
        }
        v28 = v14 + 9;
        v61 = v14 + 9;
        v60 = (unsigned int *)(v14 + 9);
        v29 = (*((_DWORD *)v14 + 18) + 3) & 0xFFFFFFFC;
        v53 = v29;
        v51 = v27 + v29;
        v30 = -1;
        if ( v27 + v29 >= v29 )
        {
          v30 = v27 + v29;
        }
        if ( v27 > v19 || v27 + v29 < v29 || v30 > v19 )
        {
          v40 = v50;
          *v50 = v18 | 2;
        }
        else
        {
          v54 = v27 + v29;
          Pool2 = 0LL;
          v49 = 0LL;
          v32 = v14 + 7;
          v55 = v14 + 7;
          v33 = v14[7];
          if ( v33 )
          {
            v46 = *((unsigned int *)v14 + 19);
            v49 = (_DWORD *)(v46 + v33);
            *v49 = v29 - v46;
            *((_DWORD *)v14 + 19) = v29;
            v34 = (_DWORD *)*v32;
            Pool2 = (_DWORD *)(*v32 + v29);
            v49 = Pool2;
          }
          else
          {
            if ( !v20 )
            {
              goto LABEL_34;
            }
            v34 = (_DWORD *)v20[3];
            if ( v34 )
            {
              Pool2 = (_DWORD *)v20[3];
              v49 = Pool2;
              *v32 = v34;
              *v21 = v19;
            }
            else
            {
              v35 = v20[1];
              if ( v35 )
              {
                if ( (*(_BYTE *)(v35 + 10) & 5) != 0 )
                {
                  Pool2 = *(_DWORD **)(v35 + 24);
                }
                else
                {
                  Pool2 = MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000010u);
                  v32 = v55;
                  v21 = v52;
                }
                v49 = Pool2;
                *v32 = Pool2;
                *v21 = v19;
                v34 = Pool2;
              }
              else
              {
LABEL_34:
                v34 = (_DWORD *)v14[7];
              }
            }
          }
          if ( !v34 )
          {
            PsChargePoolQuota((PEPROCESS)v16[15], PagedPool, v19);
            Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v19, 'NrSF');
            v32 = v55;
            *v55 = Pool2;
            v16[10] = (__int64)Pool2;
            *v52 = v19;
            v49 = Pool2;
          }
          v36 = v48;
          if ( Pool2 )
          {
            if ( v29 > *v60 )
            {
              memset_0((void *)(*v32 + *v60), 0, v29 - *v60);
            }
            *Pool2 = 0;
            Pool2[1] = a6;
            if ( *v63 == 3 )
            {
              *((_QWORD *)Pool2 + 1) = *(_QWORD *)(a10 + 8);
              *((_QWORD *)Pool2 + 2) = *(_QWORD *)(a10 + 16);
              *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a10 + 24);
              *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a10 + 32);
              *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a10 + 40);
              *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a10 + 48);
              Pool2[14] = *(_DWORD *)(a10 + 56);
              Pool2[15] = *(_DWORD *)(a10 + 60);
              *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a10 + 64);
              *((_QWORD *)Pool2 + 9) = *(_QWORD *)(a10 + 72);
              *((_WORD *)Pool2 + 40) = v36 - 84;
              *((_BYTE *)Pool2 + 82) = *(_BYTE *)(a10 + 80);
              *((_BYTE *)Pool2 + 83) = 0;
              v37 = (char *)(Pool2 + 21);
            }
            else if ( *v63 == 2 )
            {
              *((_QWORD *)Pool2 + 1) = *(_QWORD *)(a10 + 8);
              *((_QWORD *)Pool2 + 2) = *(_QWORD *)(a10 + 16);
              *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a10 + 24);
              *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a10 + 32);
              *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a10 + 40);
              *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a10 + 48);
              Pool2[14] = *(_DWORD *)(a10 + 56);
              Pool2[15] = *(_DWORD *)(a10 + 60);
              *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a10 + 64);
              *((_QWORD *)Pool2 + 9) = *(_QWORD *)(a10 + 72);
              Pool2[20] = v36 - 84;
              v37 = (char *)(Pool2 + 21);
            }
            else
            {
              Pool2[2] = v36 - 12;
              v37 = (char *)(Pool2 + 3);
            }
            v38 = v58;
            memmove(v37, a3[1], *v58);
            if ( a4 )
            {
              v39 = *v38;
              *(_WORD *)&v37[v39] = 58;
              memmove(&v37[v39 + 2], a4[1], *(unsigned __int16 *)v59);
            }
            *v60 = v51;
          }
          v21 = v52;
          v40 = v50;
          v28 = v61;
        }
        if ( (*v40 & 2) != 0 && v14[7] )
        {
          if ( v14[6] )
          {
            PsReturnProcessPagedPoolQuota(v14[11], *v21);
            ExFreePoolWithTag((PVOID)v14[6], 0);
          }
          v14[7] = 0LL;
          v14[6] = 0LL;
          *((_DWORD *)v14 + 19) = 0;
          *v28 = 0;
          *v52 = 0;
        }
        v17 = v50;
        v10 = a4;
        v15 = NotifySync;
        goto LABEL_51;
      }
      v15 = (PNOTIFY_SYNC)(v14 - 4);
    }
LABEL_51:
    v41 = *((_WORD *)v16 + 36);
    if ( a6 == 4 )
    {
      *((_WORD *)v16 + 36) = v41 | 8;
    }
    else
    {
      *((_WORD *)v16 + 36) = v41 & 0xFFF7;
      v42 = v14 + 2;
      v43 = (__int64 *)v14[2];
      if ( v43 != v14 + 2 )
      {
        v44 = *((_DWORD *)v14 + 18);
        *v17 = v41 & 0xFFF5;
        v14[9] = 0LL;
        if ( (_QWORD *)v43[1] != v42 || (v45 = *v43, *(__int64 **)(*v43 + 8) != v43) )
        {
          __fastfail(3u);
        }
        *v42 = v45;
        *(_QWORD *)(v45 + 8) = v42;
        *v43 = 0LL;
        FsRtlNotifyCompleteIrp((PIRP)(v43 - 21), (__int64)v15, v44, 0, 1);
      }
    }
LABEL_9:
    v14 = (__int64 *)*v14;
    v11 = a2;
  }
  if ( !--*(_DWORD *)(*a1 + 64) )
  {
    *(_QWORD *)(*a1 + 56) = 0LL;
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)a1);
  }
}
