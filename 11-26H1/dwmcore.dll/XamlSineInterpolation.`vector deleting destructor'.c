/*
 * XREFs of ??_EXamlSineInterpolation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

XamlSineInterpolation *__fastcall XamlSineInterpolation::`vector deleting destructor'(
        XamlSineInterpolation *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 32LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
