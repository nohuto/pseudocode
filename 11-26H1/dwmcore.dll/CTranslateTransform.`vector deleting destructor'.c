/*
 * XREFs of ??_ECTranslateTransform@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CTranslateTransform *__fastcall CTranslateTransform::`vector deleting destructor'(CTranslateTransform *this, char a2)
{
  CResource::~CResource(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 168LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
