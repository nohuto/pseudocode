/*
 * XREFs of ?_UpdateResources@CAccent@@IEAAJXZ
 * Callers:
 *     ?EndTransition@CAccent@@QEAAJXZ
 *     ?StartTransition@CAccent@@QEAAJXZ
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 * Callees:
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCNineGridVisual@@PEAVCVisual@@@Z
 *     ?_IsAcrylicBlurEnabledAndAllowed@CAccent@@IEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAccent::_UpdateResources(CBaseObject ****this)
{
  signed __int32 v2; // esi
  CBaseObject ***v4; // r9
  unsigned int v5; // eax

  v2 = 0;
  if ( !CAccent::_IsAcrylicBlurEnabledAndAllowed((CAccent *)this) )
  {
    v2 = CAccent::_EnsureBackgroundVisual((CAccent *)this, (const struct ACCENT_POLICY *)(this + 23), this + 28, 0LL);
    if ( v2 < 0 )
    {
      v5 = 607;
      goto LABEL_8;
    }
    if ( *((_BYTE *)this + 216) )
    {
      v4 = this[28];
      *((_DWORD *)this + 68) = 0;
      v2 = CAccent::_EnsureBackgroundVisual((CAccent *)this, (const struct ACCENT_POLICY *)(this + 25), this + 29, v4);
      if ( v2 < 0 )
      {
        v5 = 617;
LABEL_8:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v5, 0LL);
        CAccent::_CleanupNonStaticsResources((CAccent *)this);
      }
    }
  }
  return (unsigned int)v2;
}
