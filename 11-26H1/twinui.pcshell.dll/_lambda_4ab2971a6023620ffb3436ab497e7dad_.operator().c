/*
 * XREFs of ??R_lambda_4ab2971a6023620ffb3436ab497e7dad_@@QEBA@XZ
 * Callers:
 *     ?reset@?$unique_winrt_event_token_cx@UISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAXXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_4ab2971a6023620ffb3436ab497e7dad_::operator()(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  struct IUnknown *v3; // [rsp+30h] [rbp+8h]

  try
  {
    v3 = (struct IUnknown *)Platform::Details::ResolveWeakReference(
                              (__int64)&_uuidof__AUISwitcherViewModel_Switcher_Experiences_ComposableShell_WindowsInternal__,
                              *a1 + 8LL);
    v1 = __abi_winrt_ptr_ctor(v3);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
    result = v1;
  }
  catch ( ... )
  {
    return 0LL;
  }
  return result;
}
