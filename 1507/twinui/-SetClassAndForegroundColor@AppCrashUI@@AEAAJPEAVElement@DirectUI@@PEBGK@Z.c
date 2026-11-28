/*
 * XREFs of ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z @ 0x1803F7B84
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x1803F7388 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppCrashUI::SetClassAndForegroundColor(
        AppCrashUI *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = DirectUI::Element::SetClass(a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 123LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v6 = DirectUI::Element::SetForegroundColor(a2, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 124LL;
    goto LABEL_3;
  }
  return 0LL;
}
