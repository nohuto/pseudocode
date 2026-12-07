/*
 * XREFs of xxxDestroyWindow
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     NtUserDestroyWindow
 *     NtUserDisableThreadIme
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxCsDdeInitialize
 *     xxxDestroyThreadDDEObject
 *     xxxDW_DestroyOwnedWindows
 *     xxxEndMenu
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNOpenHierarchy
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRemoveShadow
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??_4INTERLOCKEDTIFLAGS@@QEAAXW4_TIFLAGS@@@Z
 *     ??S@YA?AW4_TIFLAGS@@W40@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     xxxDW_DestroyOwnedWindows
 */

__int64 __fastcall xxxDestroyWindow(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  unsigned int v3; // ebx
  volatile signed __int32 *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r9
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // eax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-10h] BYREF
  bool v15; // [rsp+58h] [rbp+28h] BYREF
  int v16; // [rsp+60h] [rbp+30h] BYREF

  v2 = PtiCurrent();
  v3 = 0;
  v16 = 0;
  v15 = 0;
  v4 = (volatile signed __int32 *)v2;
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v2, (__int64)a1);
  if ( (unsigned int)xxxDestroyWindow_Prologue((struct tagTHREADINFO **)a1, (struct tagTHREADINFO *)v4, &v16, &v15) )
  {
    xxxDestroyWindow_Phase1(a1, (struct tagTHREADINFO *)v4, (unsigned int)v16, v6);
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
    {
      xxxDW_DestroyOwnedWindows((__int64)a1);
    }
    xxxDestroyWindow_Phase2(a1, (struct tagTHREADINFO *)v4, (unsigned int)v16, v10);
    xxxDestroyWindow_Phase3(a1, (struct tagTHREADINFO *)v4, v16);
    xxxFreeWindow((struct tagTHREADINFO *)v4, a1, (__int64)BugCheckParameter3, v11);
    if ( v16 && v15 )
    {
      v13 = operator~(0x10000000);
      INTERLOCKEDTIFLAGS::operator&=(v4 + 130, v13);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v12);
    return 1LL;
  }
  else
  {
    if ( v16 )
    {
      if ( v15 )
      {
        v7 = operator~(0x10000000);
        INTERLOCKEDTIFLAGS::operator&=(v4 + 130, v7);
      }
    }
    LOBYTE(v3) = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v5) == 0;
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v8);
    return v3;
  }
}
