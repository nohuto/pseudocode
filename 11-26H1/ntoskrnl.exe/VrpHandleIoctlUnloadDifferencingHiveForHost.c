/*
 * XREFs of VrpHandleIoctlUnloadDifferencingHiveForHost
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlEqualUnicodeString
 *     SeSinglePrivilegeCheck
 *     VrpUnloadDifferencingHive
 */

__int64 __fastcall VrpHandleIoctlUnloadDifferencingHiveForHost(__int64 a1, unsigned int a2, KPROCESSOR_MODE a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  struct _KLOCK_ENTRIES *v7; // r9
  _QWORD *v8; // r14
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rbx
  __int64 v13; // rbx
  __int64 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  int v18; // eax
  struct _KLOCK_ENTRIES *v19; // r9
  int v20; // edx
  AutoBoost *v21; // rax
  void *v22; // rdx
  AutoBoost *v23; // rsi
  UNICODE_STRING String1; // [rsp+20h] [rbp-58h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-48h] BYREF

  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  String1 = 0LL;
  if ( a2 < 8 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *(unsigned __int16 *)(a1 + 4);
  if ( (v6 & 1) != 0 || !(_WORD)v6 || *(_DWORD *)a1 || a2 < v6 + 6 )
  {
    return (unsigned int)-1073741811;
  }
  else if ( SeSinglePrivilegeCheck(SeBackupPrivilege, a3) && SeSinglePrivilegeCheck(SeRestorePrivilege, a3) )
  {
    String1.Buffer = (wchar_t *)(a1 + 6);
    String1.MaximumLength = *(_WORD *)(a1 + 4);
    String1.Length = String1.MaximumLength;
    v8 = 0LL;
    v9 = (AutoBoost *)KeAbPreAcquire((__int64)&VrpHostLoadedHivesLock, 0LL, 0LL, v7);
    v11 = _interlockedbittestandset64((volatile signed __int32 *)&VrpHostLoadedHivesLock, 0LL);
    v12 = v9;
    if ( v11 )
    {
      ExfAcquirePushLockExclusiveEx(&VrpHostLoadedHivesLock, v9, (struct _KTHREAD *)&VrpHostLoadedHivesLock);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v10);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    v13 = VrpHostLoadedHives;
    v14 = &VrpHostLoadedHives;
    while ( v13 )
    {
      String2.Buffer = (wchar_t *)(v13 + 10);
      String2.Length = *(_WORD *)(v13 + 8);
      String2.MaximumLength = String2.Length;
      if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
      {
        *v14 = *(_QWORD *)v13;
        v8 = (_QWORD *)v13;
        *(_QWORD *)v13 = 0LL;
        break;
      }
      v14 = (__int64 *)v13;
      v13 = *(_QWORD *)v13;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&VrpHostLoadedHivesLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&VrpHostLoadedHivesLock);
    }
    KeAbPostRelease((ULONG_PTR)&VrpHostLoadedHivesLock);
    if ( v8 )
    {
      v18 = VrpUnloadDifferencingHive(&String1, v15, v16, v17);
      v20 = 0;
      if ( v18 != -1073741772 )
      {
        v20 = v18;
      }
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = (AutoBoost *)KeAbPreAcquire((__int64)&VrpHostLoadedHivesLock, 0LL, 0LL, v19);
        v11 = _interlockedbittestandset64((volatile signed __int32 *)&VrpHostLoadedHivesLock, 0LL);
        v23 = v21;
        if ( v11 )
        {
          ExfAcquirePushLockExclusiveEx(&VrpHostLoadedHivesLock, v21, (struct _KTHREAD *)&VrpHostLoadedHivesLock);
        }
        if ( v23 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v23, v22);
          }
          else
          {
            *((_BYTE *)v23 + 10) = 1;
          }
        }
        *v8 = VrpHostLoadedHives;
        VrpHostLoadedHives = (__int64)v8;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&VrpHostLoadedHivesLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&VrpHostLoadedHivesLock);
        }
        KeAbPostRelease((ULONG_PTR)&VrpHostLoadedHivesLock);
      }
      else
      {
        ExFreePoolWithTag(v8, 0);
        return 0;
      }
    }
    else
    {
      return (unsigned int)-1073741772;
    }
  }
  else
  {
    return (unsigned int)-1073741727;
  }
  return v5;
}
