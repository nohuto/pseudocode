/*
 * XREFs of NtUserRemoveMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     UserSetLastError
 */

BOOL NtUserRemoveMenu(HMENU MenuHandle, ULONG Position, ULONG Flags)
{
  __int64 v6; // rdx
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v17[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v17, v6);
  if ( (Flags & 0xFFFF0000) != 0 )
  {
    UserSetLastError(1004);
    v8 = 0;
  }
  else
  {
    v7 = ValidateHmenu((__int64)MenuHandle, 32LL);
    v8 = 0;
    v18 = 0LL;
    if ( v7 != *v17[0] )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v17);
      if ( v7 )
      {
        v17[0] = *(__int64 **)(v7 + 152);
        ++*((_DWORD *)v17[0] + 2);
      }
      else
      {
        v17[0] = (__int64 *)gSmartObjNullRef;
      }
    }
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v17)
      && (*(_DWORD *)(*(_QWORD *)(*v17[0] + 40) + 40LL) & 0x40) == 0
      && (*(_DWORD *)(*(_QWORD *)(*v17[0] + 40) + 40LL) & 0x200) == 0 )
    {
      v10 = v18;
      if ( !v18 )
      {
        v10 = *v17[0];
      }
      v11 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v11, v10, (__int64 *)BugCheckParameter3);
      v8 = xxxRemoveDeleteMenuHelper(v17, Position, Flags, 0);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v17, v9);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v8;
}
