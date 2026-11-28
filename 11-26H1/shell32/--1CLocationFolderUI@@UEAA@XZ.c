/*
 * XREFs of ??1CLocationFolderUI@@UEAA@XZ @ 0x1805257CC
 * Callers:
 *     ??_GCLocationFolderUI@@UEAAPEAXI@Z @ 0x180525800 (--_GCLocationFolderUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CLocationFolderUI::~CLocationFolderUI(CLocationFolderUI *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
