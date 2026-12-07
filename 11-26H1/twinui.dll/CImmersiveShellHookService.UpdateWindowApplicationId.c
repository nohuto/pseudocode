/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@QEAA_NXZ
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveShellHookService::UpdateWindowApplicationId(
        wil **this,
        HWND a2,
        const unsigned __int16 *a3)
{
  HRESULT v6; // ebx
  LPWSTR ppwsz; // [rsp+58h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiShellSupport>::GetImpl'::`2'::impl) )
  {
    wil::handle_wait(this[38], (void *)0xFFFFFFFFLL);
  }
  ppwsz = 0LL;
  v6 = SHStrDupW(a3, &ppwsz);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(wil *, _QWORD, HWND, LPWSTR))(*(_QWORD *)this[32] + 48LL))(
           this[32],
           *((unsigned int *)this + 56),
           a2,
           ppwsz);
    if ( v6 < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v6;
}
