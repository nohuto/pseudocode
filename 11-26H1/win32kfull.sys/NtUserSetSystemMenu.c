/*
 * XREFs of NtUserSetSystemMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     xxxSetSystemMenu
 */

__int64 __fastcall NtUserSetSystemMenu(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  _QWORD *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR v17[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD **v18[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = 0;
  v9 = (_QWORD *)v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v18, v10);
    v11 = ValidateHmenu(a2, 1LL);
    v19 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v18, v11);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v18) )
    {
      v13 = v19;
      if ( !v19 )
      {
        v13 = (__int64)*v18[0];
      }
      Win32HM_LockIntoThread<0>(v4, v13, v17);
      v8 = xxxSetSystemMenu(v9, v18);
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v17);
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v18, v12);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
