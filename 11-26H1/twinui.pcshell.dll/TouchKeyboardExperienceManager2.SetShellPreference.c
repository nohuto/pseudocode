/*
 * XREFs of ?SetShellPreference@TouchKeyboardExperienceManager2@@EEAAJPEBG0@Z
 * Callers:
 *     ?OnFullScreenModeChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 *     ?OnHeadMountedDisplayAttachedChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 *     ?OnLockScreenActiveChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchKeyboardExperienceManager2::SetShellPreference(
        TouchKeyboardExperienceManager2 *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  KeyboardHosting::TabTipAdapter *v3; // rdi
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v6; // rax
  int v7[2]; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-60h] BYREF
  HSTRING_HEADER v9; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER v10; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8 = a2;
  *(_QWORD *)v7 = a3;
  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 12);
  if ( v3 )
  {
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, (const WCHAR **)v7)[1].Reserved.Reserved1;
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, &v8);
    return KeyboardHosting::TabTipAdapter::SetShellPreference(v3, (HSTRING)v6[1].Reserved.Reserved1, Reserved1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1332LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
