/*
 * XREFs of ??_GCAlphabeticSubGroupDataExtractor@GridGrouping@@UEAAPEAXI@Z @ 0x1802B9840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

GridGrouping::CAlphabeticSubGroupDataExtractor *__fastcall GridGrouping::CAlphabeticSubGroupDataExtractor::`scalar deleting destructor'(
        GridGrouping::CAlphabeticSubGroupDataExtractor *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
