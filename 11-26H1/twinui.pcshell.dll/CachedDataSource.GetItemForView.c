/*
 * XREFs of ?GetItemForView@CachedDataSource@@QEBAPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$cx_safe_cast@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIInspectable@@@wil@@YAPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@$$QEAPEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CachedDataSource::GetItemForView(__int64 **a1, __int64 a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  struct IUnknown *v4; // rbx
  __int64 v5; // rdi
  struct IUnknown *v7; // [rsp+48h] [rbp+10h] BYREF
  struct IUnknown *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
    return 0LL;
  }
  v7 = 0LL;
  v2 = *a1;
  v3 = *v2;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, GUID *, struct IUnknown **))(v3 + 32))(
         v2,
         a2,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v7) < 0 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    return 0LL;
  }
  v8 = v7;
  v4 = (struct IUnknown *)wil::cx_safe_cast<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,IInspectable *>((__int64 *)&v8);
  v8 = v4;
  v5 = __abi_winrt_ptr_ctor(v4);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v4);
  if ( v7 )
  {
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return v5;
}
