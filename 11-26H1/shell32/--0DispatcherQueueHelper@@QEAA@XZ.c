/*
 * XREFs of ??0DispatcherQueueHelper@@QEAA@XZ @ 0x1800F2690
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800F1210 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800F27CC (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
DispatcherQueueHelper *__fastcall DispatcherQueueHelper::DispatcherQueueHelper(
        DispatcherQueueHelper *this,
        struct IUnknown *a2)
{
  void **v3; // rax
  HRESULT v4; // eax
  DispatcherQueueOptions options; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  *(_QWORD *)&options.dwSize = 0x20000000CLL;
  options.apartmentType = DQTAT_COM_NONE;
  v3 = winrt::put_abi(this, a2);
  v4 = CreateDispatcherQueueController(&options, v3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1B5,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v4,
      options.dwSize);
  return this;
}
