/*
 * XREFs of ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18055A2F0
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18055A834 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18055B41C (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ExecuteQuery(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v5; // rcx
  int WindowsSearchCommandObj; // ebx
  void *v8; // [rsp+58h] [rbp+10h] BYREF
  char v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  WindowsSearchCommandObj = GetWindowsSearchCommandObj(v5, &v8);
  if ( WindowsSearchCommandObj >= 0 )
  {
    WindowsSearchCommandObj = (*(__int64 (__fastcall **)(void *, const GUID *, const unsigned __int16 *))(*(_QWORD *)v8 + 56LL))(
                                v8,
                                &DBGUID_DEFAULT,
                                a1);
    if ( WindowsSearchCommandObj >= 0 )
      WindowsSearchCommandObj = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, _QWORD, char *, void **))(*(_QWORD *)v8 + 32LL))(
                                  v8,
                                  0LL,
                                  &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                  0LL,
                                  &v9,
                                  a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)WindowsSearchCommandObj;
}
