/*
 * XREFs of ?Release@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAKXZ @ 0x180047490
 * Callers:
 *     ?Release@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAKXZ @ 0x180013510 (-Release@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
