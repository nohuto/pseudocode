/*
 * XREFs of ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?Destroy@CMultitaskingViewHotKeyHandler@@UEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninterceptableAltTab@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMultitaskingViewHotKeyHandler::_UnregisterHotKeys(CMultitaskingViewHotKeyHandler *this)
{
  char IsEnabled; // al
  __int64 v3; // rdx

  if ( *((_DWORD *)this + 18) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninterceptableAltTab>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninterceptableAltTab>::GetImpl'::`2'::impl);
    v3 = *((unsigned int *)this + 18);
    if ( IsEnabled )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), v3);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4), v3);
    }
    *((_DWORD *)this + 18) = 0;
  }
}
