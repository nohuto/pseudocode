/*
 * XREFs of ?BorderThickness@?$consume_Windows_UI_Xaml_Controls_IBorder@UIBorder@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUThickness@Xaml@UI@Windows@3@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Xaml_Controls_IBorder<winrt::Windows::UI::Xaml::Controls::IBorder>::BorderThickness(
        struct IUnknown *a1,
        __int128 *a2)
{
  __int128 v2; // xmm1
  IUnknownVtbl *lpVtbl; // rcx
  __int128 v4; // xmm0
  signed int v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+28h] [rbp-40h]
  _OWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF
  signed int v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2[1];
  lpVtbl = a1->lpVtbl;
  v7 = 0;
  v8 = 0LL;
  v4 = *a2;
  v9[1] = v2;
  v9[0] = v4;
  v5 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _OWORD *))lpVtbl->QueryInterface + 9))(lpVtbl, v9);
  return winrt::check_hresult(&v10, v5, &v7);
}
