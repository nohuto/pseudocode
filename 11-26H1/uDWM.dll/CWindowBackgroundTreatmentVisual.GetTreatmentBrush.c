/*
 * XREFs of ?GetTreatmentBrush@CWindowBackgroundTreatmentVisual@@CAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 * Callers:
 *     ?ValidateVisual@CWindowBackgroundTreatmentVisual@@UEAAJXZ
 * Callees:
 *     ?GetWindowBackgroundTreatmentBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 */

struct Windows::UI::Composition::ICompositionBrush *__fastcall CWindowBackgroundTreatmentVisual::GetTreatmentBrush(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  CCompositionEffectCache *v3; // rcx

  v3 = (CCompositionEffectCache *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 26);
  if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 698LL) )
  {
    return CCompositionEffectCache::GetWindowBackgroundTreatmentBrush(v3, a2, a3);
  }
  else
  {
    return *(struct Windows::UI::Composition::ICompositionBrush **)v3;
  }
}
