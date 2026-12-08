/*
 * XREFs of xxxLoadSysMenu
 * Callers:
 *     xxxGetSystemMenu
 *     xxxLoadSysDesktopMenu
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     xxxClientLoadMenu
 *     xxxSetMenuInfo
 *     xxxSetMenuItemInfo
 */

unsigned __int8 *__fastcall xxxLoadSysMenu(int a1)
{
  unsigned __int8 *result; // rax
  unsigned __int8 *v3; // rbx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 *v12[3]; // [rsp+38h] [rbp-59h] BYREF
  char *v13[2]; // [rsp+50h] [rbp-41h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-31h] BYREF
  _DWORD v15[3]; // [rsp+70h] [rbp-21h] BYREF
  __int128 v16; // [rsp+7Ch] [rbp-15h]
  __int64 v17; // [rsp+8Ch] [rbp-5h]
  int v18; // [rsp+94h] [rbp+3h]
  _DWORD v19[18]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+4Fh]

  v17 = 0LL;
  v18 = 0;
  v16 = 0LL;
  memset_0(v19, 0, 0x50uLL);
  v13[1] = (char *)(unsigned __int16)a1;
  v13[0] = 0LL;
  result = xxxClientLoadMenu(0LL, v13);
  v3 = result;
  if ( result )
  {
    v4 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v4, (__int64)v3, BugCheckParameter3);
    v15[0] = 40;
    v15[1] = -2147483632;
    v15[2] = 0x4000000;
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, (__int64)v3);
    xxxSetMenuInfo(v12, (__int64)v15);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v12, v5);
    v19[0] = 80;
    v19[1] = 128;
    v20 = 8LL;
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, (__int64)v3);
    xxxSetMenuItemInfo(v12, 0xF060u, 0, (__int64)v19, 0LL);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v12, v6);
    if ( a1 != 48 )
    {
      v20 = 11LL;
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, (__int64)v3);
      xxxSetMenuItemInfo(v12, 0xF020u, 0, (__int64)v19, 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v12, v8);
      v20 = 10LL;
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, (__int64)v3);
      xxxSetMenuItemInfo(v12, 0xF030u, 0, (__int64)v19, 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v12, v9);
      v20 = 9LL;
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, (__int64)v3);
      xxxSetMenuItemInfo(v12, 0xF120u, 0, (__int64)v19, 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v12, v10);
    }
    if ( !Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v7)
      || (*(_BYTE *)(_HMPheFromObject((__int64)v3) + 25) & 1) != 0 )
    {
      v3 = 0LL;
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v11);
    return v3;
  }
  return result;
}
