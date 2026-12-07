/*
 * XREFs of NtUserDeleteMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     UserSetLastError
 */

BOOL NtUserDeleteMenu(HMENU MenuHandle, ULONG Position, ULONG Flags)
{
  __int64 v6; // rdx
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v16[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v16, v6);
  if ( (Flags & 0xFFFF0000) != 0 )
  {
    UserSetLastError(1004);
    v8 = 0;
  }
  else
  {
    v7 = ValidateHmenu((__int64)MenuHandle, 32LL);
    v8 = 0;
    v17 = 0LL;
    if ( v7 != *v16[0] )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v16);
      if ( v7 )
      {
        v16[0] = *(__int64 **)(v7 + 152);
        ++*((_DWORD *)v16[0] + 2);
      }
      else
      {
        v16[0] = (__int64 *)gSmartObjNullRef;
      }
    }
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v16)
      && (*(_DWORD *)(*(_QWORD *)(*v16[0] + 40) + 40LL) & 0x40) == 0
      && (*(_DWORD *)(*(_QWORD *)(*v16[0] + 40) + 40LL) & 0x200) == 0 )
    {
      v10 = v17;
      if ( !v17 )
      {
        v10 = *v16[0];
      }
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v10);
      v8 = xxxRemoveDeleteMenuHelper(v16, Position, Flags, 1);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v16, v9);
  UserSessionSwitchLeaveCrit(v13, v12);
  return v8;
}
