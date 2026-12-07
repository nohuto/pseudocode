/*
 * XREFs of ?InsertKeyFrame@?$consume_Windows_UI_Composition_IVector3KeyFrameAnimation@UIVector3KeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MAEBUfloat3@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?AnimateOutImpl@CFindMyMouseVisual@@AEAAXXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Composition_IVector3KeyFrameAnimation<winrt::Windows::UI::Composition::IVector3KeyFrameAnimation>::InsertKeyFrame(
        __int64 **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // xmm0_8
  __int64 *v4; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  const char *v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  signed int v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a3;
  v4 = *a1;
  v11 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v9 = *((_DWORD *)a3 + 2);
  v5 = *v4;
  v10 = 12402;
  v12 = 0LL;
  v8 = v3;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 48))(v4, a2, &v8);
  return winrt::check_hresult(&v13, v6, &v10);
}
