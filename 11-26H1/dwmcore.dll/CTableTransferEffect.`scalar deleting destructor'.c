/*
 * XREFs of ??_GCTableTransferEffect@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTableTransferEffectGeneratedT@VCTableTransferEffect@@VCFilterEffect@@@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CTableTransferEffect *__fastcall CTableTransferEffect::`scalar deleting destructor'(
        CTableTransferEffect *this,
        char a2)
{
  CTableTransferEffectGeneratedT<CTableTransferEffect,CFilterEffect>::~CTableTransferEffectGeneratedT<CTableTransferEffect,CFilterEffect>(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 456LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
