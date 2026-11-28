/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x1800D3AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x180103620 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@QEAA_NXZ @ 0x1803139D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::UpdateWindowApplicationId(wil **this, HWND a2, const WCHAR *a3)
{
  unsigned int v6; // r8d
  int v7; // r9d
  HRESULT v8; // ebx
  LPWSTR ppwsz; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MultiShellSupport>::GetImpl'::`2'::impl) )
    wil::handle_wait(this[38], (void *)0xFFFFFFFFLL, v6, v7);
  ppwsz = 0LL;
  v8 = SHStrDupW(a3, &ppwsz);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(wil *, _QWORD, HWND, LPWSTR))(*(_QWORD *)this[32] + 48LL))(
           this[32],
           *((unsigned int *)this + 56),
           a2,
           ppwsz);
    if ( v8 < 0 )
      CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v8;
}
