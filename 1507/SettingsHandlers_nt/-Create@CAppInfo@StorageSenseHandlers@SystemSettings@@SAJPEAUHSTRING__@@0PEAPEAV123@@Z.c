/*
 * XREFs of ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUHSTRING__@@0PEAPEAV123@@Z @ 0x180230210
 * Callers:
 *     ?_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A7DC (-_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18022D9A0 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::Create(HSTRING string, HSTRING a2, HSTRING **a3)
{
  HSTRING *v6; // rdi
  HRESULT v7; // esi
  HRESULT v8; // esi
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo>(&v10);
  v6 = (HSTRING *)v10;
  if ( v10 )
  {
    *(_BYTE *)(v10 + 32) = 0;
    WindowsDeleteString(v6[15]);
    v6[15] = 0LL;
    v8 = WindowsDuplicateString(a2, v6 + 15);
    WindowsDeleteString(v6[5]);
    v6[5] = 0LL;
    v7 = WindowsDuplicateString(string, v6 + 5) | v8;
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      *a3 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v7;
}
