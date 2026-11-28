/*
 * XREFs of ??1CBackstackApp@@EEAA@XZ @ 0x18016B840
 * Callers:
 *     ??_ECBackstackApp@@EEAAPEAXI@Z @ 0x18016B870 (--_ECBackstackApp@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CBackstackApp::~CBackstackApp(CBackstackApp *this)
{
  *(_QWORD *)this = &CBackstackApp::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
