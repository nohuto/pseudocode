/*
 * XREFs of ?GetZoneIdentifierFlags@@YA?AW4ZONE_ID_FLAGS@@PEBGPEAPEAUIZoneIdentifier@@@Z @ 0x18040FF94
 * Callers:
 *     ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z @ 0x18040FBAC (--R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1803CD360 (-CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetZoneIdentifierFlags(const struct _GUID *a1, _QWORD *a2, const struct _GUID *a3)
{
  unsigned int v4; // ebx
  void *v5; // rcx
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = 0;
  v7 = 0LL;
  if ( (int)CoCreateInstanceAndLoadFromFile(a1, (const unsigned __int16 *)a1, a3, &v7) >= 0 )
  {
    v8 = 0;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8) >= 0 )
    {
      v4 = 1;
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v4;
}
