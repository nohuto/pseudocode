/*
 * XREFs of ?QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003E110
 * Callers:
 *     ?QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800133C0 (-QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::QueryInterface(
        __int64 this,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
