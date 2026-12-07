/*
 * XREFs of VrpHandleIoctlLoadDifferencingHive
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     PsIsThreadInSilo
 *     SeSinglePrivilegeCheck
 *     VrpLoadDifferencingHive
 *     VrpLockJobContextExclusive
 *     VrpUnloadDifferencingHive
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpHandleIoctlLoadDifferencingHive(
        __int64 a1,
        unsigned int a2,
        KPROCESSOR_MODE a3,
        __int64 a4,
        PESILO Silo,
        PVOID ReturnedSiloContext)
{
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // r11d
  unsigned int v13; // ecx
  __int64 v14; // rcx
  wchar_t *v15; // rax
  ULONG_PTR v16; // rcx
  int JobSilo; // ebx
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _KLOCK_ENTRIES *v20; // r9
  _QWORD *v21; // rdi
  __int64 v22; // rdx
  _WORD *Pool2; // rbx
  __int64 v24; // r8
  struct _KLOCK_ENTRIES *v25; // r9
  void *Src[2]; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING v28; // [rsp+50h] [rbp-20h] BYREF
  __int128 v29; // [rsp+60h] [rbp-10h] BYREF
  PEJOB Job; // [rsp+A8h] [rbp+38h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  *(_OWORD *)Src = 0LL;
  if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, a3) || !SeSinglePrivilegeCheck(SeRestorePrivilege, a3) )
  {
    return (unsigned int)-1073741727;
  }
  if ( a2 < 0x30 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = *(unsigned __int16 *)(a1 + 20);
  if ( (v9 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v10 = *(unsigned __int16 *)(a1 + 22);
  if ( (v10 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = *(unsigned __int16 *)(a1 + 24);
  if ( (v11 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v9 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v10 )
  {
    return (unsigned int)-1073741811;
  }
  v12 = v9 + v10 + 40;
  if ( (int)v9 + 40 > v12 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = v9 + v10 + v11 + 40;
  if ( v12 > v13 || a2 < v13 || (*(_DWORD *)(a1 + 12) & 1) != 0 && !(_WORD)v11 )
  {
    return (unsigned int)-1073741811;
  }
  Src[1] = (void *)(a1 + 40);
  WORD1(Src[0]) = v9;
  LOWORD(Src[0]) = v9;
  WORD1(v29) = v10;
  v14 = a1 + 2 * (v9 >> 1);
  LOWORD(v29) = v10;
  v28.MaximumLength = v11;
  *((_QWORD *)&v29 + 1) = v14 + 40;
  v28.Length = v11;
  v15 = (wchar_t *)(v14 + 2 * ((v10 >> 1) + 20));
  v16 = *(_QWORD *)a1;
  v28.Buffer = v15;
  JobSilo = ObpReferenceObjectByHandleWithTag(v16, 6u, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  if ( JobSilo >= 0 )
  {
    JobSilo = PsGetJobSilo(Job, &Silo);
    if ( JobSilo >= 0 )
    {
      if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
      {
        JobSilo = -1073741811;
      }
      else
      {
        JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, &ReturnedSiloContext);
        if ( JobSilo < 0 )
        {
          goto LABEL_21;
        }
        v21 = ReturnedSiloContext;
        VrpLockJobContextExclusive((__int64)ReturnedSiloContext, v18, v19, v20);
        if ( *((_DWORD *)v21 + 21) )
        {
          JobSilo = -1073741738;
        }
        else
        {
          JobSilo = VrpLoadDifferencingHive(
                      (const UNICODE_STRING *)Src,
                      (const void **)&v29,
                      &v28,
                      (struct _KLOCK_ENTRIES *)*(unsigned int *)(a1 + 16),
                      *(_DWORD *)(a1 + 12) & 1,
                      (*(_DWORD *)(a1 + 12) >> 1) & 1,
                      (*(_DWORD *)(a1 + 12) >> 2) & 1,
                      *(void **)(a1 + 32));
          if ( JobSilo >= 0 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)LOWORD(Src[0]) + 10, 'geRV');
            if ( Pool2 )
            {
              Pool2[4] = Src[0];
              memmove(Pool2 + 5, Src[1], LOWORD(Src[0]));
              *(_QWORD *)Pool2 = v21[3];
              v21[3] = Pool2;
              VrpUnlockJobContextExclusive((__int64)v21);
              JobSilo = 0;
              goto LABEL_21;
            }
            JobSilo = -1073741670;
            VrpUnloadDifferencingHive((UNICODE_STRING *)Src, v22, v24, v25);
          }
        }
        VrpUnlockJobContextExclusive((__int64)v21);
      }
    }
  }
LABEL_21:
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
