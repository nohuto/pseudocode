/*
 * XREFs of ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z
 * Callers:
 *     ?_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  signed int v10; // eax
  __int64 v11; // r8
  _QWORD *result; // rax
  unsigned int v13; // [rsp+38h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h]
  _QWORD *v15; // [rsp+50h] [rbp-18h] BYREF

  v15 = a2;
  v4 = *a1;
  v15 = 0LL;
  v13 = 0;
  v7 = *a4;
  v8 = *v4;
  v9 = *a3;
  v14 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD **))(v8 + 96))(v4, v9, v7, &v15);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10, &v13, v11);
  }
  result = a2;
  *a2 = v15;
  return result;
}
