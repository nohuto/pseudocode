/*
 * XREFs of ??1CItemCommand@@UEAA@XZ
 * Callers:
 *     ??_GCItemCommand@@UEAAPEAXI@Z
 * Callees:
 *     ??1CItemCommandBase@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CItemCommand::~CItemCommand(CItemCommand *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  CItemCommandBase::~CItemCommandBase(this);
}
