/*
 * XREFs of ??1CAgileObjectContainer@@IEAA@XZ
 * Callers:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAgileObjectContainer::~CAgileObjectContainer(CAgileObjectContainer *this)
{
  GlobalInterfaceTable::Revoke(*((_DWORD *)this + 7));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
