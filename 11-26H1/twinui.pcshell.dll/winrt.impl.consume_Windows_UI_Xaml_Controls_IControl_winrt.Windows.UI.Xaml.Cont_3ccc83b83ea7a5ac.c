/*
 * XREFs of ?Focus@?$consume_Windows_UI_Xaml_Controls_IControl@UIControl@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4FocusState@Xaml@UI@Windows@3@@Z
 * Callers:
 *     ?MoveFocus@TaskViewFrame@@UEAAJI@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall winrt::impl::consume_Windows_UI_Xaml_Controls_IControl<winrt::Windows::UI::Xaml::Controls::IControl>::Focus(
        __int64 **a1,
        unsigned int *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  signed int v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  char v9; // [rsp+50h] [rbp+8h] BYREF
  signed int v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = *a1;
  v3 = *a2;
  v9 = 0;
  v7 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, char *))(v4 + 368))(v2, v3, &v9);
  winrt::check_hresult(&v10, v5, &v7);
  return v9;
}
