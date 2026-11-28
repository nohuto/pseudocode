/*
 * XREFs of ??1CTitleBarInvoker@@UEAA@XZ @ 0x1801D264C
 * Callers:
 *     ??_ECTitleBarInvoker@@UEAAPEAXI@Z @ 0x1801D2750 (--_ECTitleBarInvoker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTitleBarInvoker::~CTitleBarInvoker(CTitleBarInvoker *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 32);
  CEdgeInvoker::~CEdgeInvoker(this);
}
