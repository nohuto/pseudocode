/*
 * XREFs of ??1CFSFolderViewCB@@EEAA@XZ @ 0x180026A78
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180026A3C (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CFSFolderViewCB::~CFSFolderViewCB(CFSFolderViewCB *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 88);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
