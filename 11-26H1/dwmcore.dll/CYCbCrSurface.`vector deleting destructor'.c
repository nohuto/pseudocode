/*
 * XREFs of ??_ECYCbCrSurface@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CYCbCrSurface@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

struct CResource **__fastcall CYCbCrSurface::`vector deleting destructor'(struct CResource **this, char a2)
{
  CYCbCrSurface::~CYCbCrSurface(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 104LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
