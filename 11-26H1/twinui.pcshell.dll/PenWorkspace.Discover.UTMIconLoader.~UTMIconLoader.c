/*
 * XREFs of ??1UTMIconLoader@Discover@PenWorkspace@@UEAA@XZ
 * Callers:
 *     ??_EUTMIconLoader@Discover@PenWorkspace@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PenWorkspace::Discover::UTMIconLoader::~UTMIconLoader(PenWorkspace::Discover::UTMIconLoader *this)
{
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
