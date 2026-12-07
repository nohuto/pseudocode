/*
 * XREFs of ??_EBamoPeer@dataprovider_AutoBamos@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BaseBamoPeerImpl@BamoImpl@Microsoft@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

dataprovider_AutoBamos::BamoPeer *__fastcall dataprovider_AutoBamos::BamoPeer::`vector deleting destructor'(
        dataprovider_AutoBamos::BamoPeer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // bl

  v5 = a2;
  Microsoft::BamoImpl::BaseBamoPeerImpl::~BaseBamoPeerImpl(
    (dataprovider_AutoBamos::BamoPeer *)((char *)this + 8),
    a2,
    a3,
    a4);
  if ( (v5 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
