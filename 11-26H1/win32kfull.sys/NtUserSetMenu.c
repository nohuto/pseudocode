/*
 * XREFs of NtUserSetMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     UserSetLastError
 *     xxxSetMenu
 */

__int64 __fastcall NtUserSetMenu(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // edi
  struct tagWND *v11; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  ULONG_PTR v19[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v21[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]

  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = 0;
  v11 = (struct tagWND *)v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 40);
    v8 = *(_WORD *)(v9 + 42) & 0x2FFF;
    if ( (_DWORD)v8 != 669 && (_DWORD)v8 != 671 )
    {
      Win32HM_LockIntoThread<0>(v6, v7, v19);
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v21, v13);
      if ( a2 )
      {
        v14 = ValidateHmenu(a2, 64LL);
        v22 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v21, v14);
        if ( SmartObjStackRef<tagMENU>::operator==((__int64)v21) )
        {
LABEL_11:
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v21, v15);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v19, v18);
          goto LABEL_2;
        }
      }
      else
      {
        v22 = 0LL;
        if ( !*v21[0] )
        {
LABEL_8:
          if ( !*v21[0] )
          {
LABEL_9:
            v16 = *v21[0];
LABEL_10:
            Win32HM_LockIntoThread<1>(v6, v16, (__int64 *)BugCheckParameter3);
            v10 = xxxSetMenu(v11, v21, a3);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
            goto LABEL_11;
          }
LABEL_16:
          if ( (*(_DWORD *)(*(_QWORD *)(*v21[0] + 40LL) + 40LL) & 1) != 0 )
          {
            UserSetLastError(87);
            goto LABEL_11;
          }
          v16 = v22;
          if ( v22 )
          {
            goto LABEL_10;
          }
          goto LABEL_9;
        }
        SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v21);
        v21[0] = (_QWORD *)gSmartObjNullRef;
      }
      if ( v22 )
      {
        goto LABEL_16;
      }
      goto LABEL_8;
    }
  }
LABEL_2:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
