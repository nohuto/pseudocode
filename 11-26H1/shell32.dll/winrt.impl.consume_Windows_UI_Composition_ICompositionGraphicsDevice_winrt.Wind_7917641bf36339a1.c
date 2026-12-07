/*
 * XREFs of ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v6; // rcx
  __int64 v8; // xmm1_8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64, _QWORD **); // rax
  signed int v12; // eax
  __int64 v13; // r8
  _QWORD *result; // rax
  unsigned int v15; // [rsp+38h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-28h]
  _QWORD *v17; // [rsp+50h] [rbp-18h] BYREF

  v17 = a2;
  v6 = *a1;
  v17 = 0LL;
  v8 = *a3;
  v9 = *a5;
  v10 = *a4;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD **))(*(_QWORD *)v6 + 48LL);
  v15 = 0;
  v16 = 0LL;
  v12 = v11(v6, v8, v10, v9, &v17);
  if ( v12 < 0 )
  {
    winrt::throw_hresult(v12, &v15, v13);
  }
  result = a2;
  *a2 = v17;
  return result;
}
