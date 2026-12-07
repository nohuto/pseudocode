/*
 * XREFs of VrpHandleIoctlLoadDifferencingHiveForHost
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     SeSinglePrivilegeCheck
 *     VrpLoadDifferencingHive
 */

__int64 __fastcall VrpHandleIoctlLoadDifferencingHiveForHost(unsigned int *a1, unsigned int a2, KPROCESSOR_MODE a3)
{
  int v6; // eax
  int v7; // edx
  int v8; // r8d
  int v9; // edx
  unsigned int v10; // ecx
  int v11; // ebx
  __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // rax
  _WORD *Pool2; // rdi
  struct _KLOCK_ENTRIES *v16; // r9
  AutoBoost *v17; // rax
  void *v18; // rdx
  signed __int8 v19; // cf
  AutoBoost *v20; // rbx
  void *Src[2]; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING v23; // [rsp+50h] [rbp-20h] BYREF
  __int128 v24; // [rsp+60h] [rbp-10h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  *(_OWORD *)Src = 0LL;
  if ( a2 < 0x20 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *((unsigned __int16 *)a1 + 4);
  if ( (v6 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *((unsigned __int16 *)a1 + 5);
  if ( (v7 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *((unsigned __int16 *)a1 + 6);
  if ( (v8 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v6 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v7 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = v6 + v7;
  if ( v6 + 24 > (unsigned int)(v9 + 24) )
  {
    return (unsigned int)-1073741811;
  }
  v10 = v9 + v8 + 24;
  if ( v9 + 24 > v10 || a2 < v10 )
  {
    return (unsigned int)-1073741811;
  }
  else if ( SeSinglePrivilegeCheck(SeBackupPrivilege, a3) && SeSinglePrivilegeCheck(SeRestorePrivilege, a3) )
  {
    v12 = *((unsigned __int16 *)a1 + 4);
    Src[1] = a1 + 6;
    WORD1(Src[0]) = v12;
    LOWORD(Src[0]) = v12;
    v13 = (char *)a1 + 2 * ((unsigned __int64)(unsigned int)v12 >> 1);
    *((_QWORD *)&v24 + 1) = v13 + 24;
    v14 = *((unsigned __int16 *)a1 + 5);
    WORD1(v24) = v14;
    LOWORD(v24) = v14;
    v23.Buffer = (wchar_t *)&v13[2 * (v14 >> 1) + 24];
    v23.MaximumLength = *((_WORD *)a1 + 6);
    v23.Length = v23.MaximumLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v12 + 10, 'geRV');
    if ( Pool2 )
    {
      Pool2[4] = Src[0];
      memmove(Pool2 + 5, Src[1], LOWORD(Src[0]));
      v11 = VrpLoadDifferencingHive(
              (const UNICODE_STRING *)Src,
              (const void **)&v24,
              &v23,
              (struct _KLOCK_ENTRIES *)*a1,
              a1[1] & 1,
              (a1[1] >> 1) & 1,
              0,
              *((void **)a1 + 2));
      if ( v11 < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        v17 = (AutoBoost *)KeAbPreAcquire((__int64)&VrpHostLoadedHivesLock, 0LL, 0LL, v16);
        v19 = _interlockedbittestandset64((volatile signed __int32 *)&VrpHostLoadedHivesLock, 0LL);
        v20 = v17;
        if ( v19 )
        {
          ExfAcquirePushLockExclusiveEx(&VrpHostLoadedHivesLock, v17, (struct _KTHREAD *)&VrpHostLoadedHivesLock);
        }
        if ( v20 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v20, v18);
          }
          else
          {
            *((_BYTE *)v20 + 10) = 1;
          }
        }
        *(_QWORD *)Pool2 = VrpHostLoadedHives;
        VrpHostLoadedHives = (__int64)Pool2;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&VrpHostLoadedHivesLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&VrpHostLoadedHivesLock);
        }
        KeAbPostRelease((ULONG_PTR)&VrpHostLoadedHivesLock);
        return 0;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741727;
  }
  return (unsigned int)v11;
}
