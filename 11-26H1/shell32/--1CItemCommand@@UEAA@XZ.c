/*
 * XREFs of ??1CItemCommand@@UEAA@XZ @ 0x1804A29A8
 * Callers:
 *     ??_GCItemCommand@@UEAAPEAXI@Z @ 0x1804A2C20 (--_GCItemCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CItemCommand::~CItemCommand(CItemCommand *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  CItemCommandBase::~CItemCommandBase(this);
}
