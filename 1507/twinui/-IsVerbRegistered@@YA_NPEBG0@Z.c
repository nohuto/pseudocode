/*
 * XREFs of ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x18052B7F8
 * Callers:
 *     ?HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z @ 0x18051C958 (-HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x18052B62C (-IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 */

bool __fastcall IsVerbRegistered(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // si
  CLSID clsid; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  ppv = 0LL;
  clsid = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         a1,
         0LL,
         0LL) >= 0 )
  {
    v3 = IsVerbRegistered((struct IQueryAssociations *)ppv, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
