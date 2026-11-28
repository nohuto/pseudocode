/*
 * XREFs of ?_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D92E0
 * Callers:
 *     ??1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D62A8 (--1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D93D8 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CDelayLockList::_ClearDelayLockItems(
        SystemSettings::DataModel::CDelayLockList *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < *((_DWORD *)this + 64); ++i )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + i + 33);
}
