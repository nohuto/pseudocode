/*
 * XREFs of ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z @ 0x18040FBAC
 * Callers:
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180239AD0 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetZoneIdentifierFlags@@YA?AW4ZONE_ID_FLAGS@@PEBGPEAPEAUIZoneIdentifier@@@Z @ 0x18040FF94 (-GetZoneIdentifierFlags@@YA-AW4ZONE_ID_FLAGS@@PEBGPEAPEAUIZoneIdentifier@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall _lambda_33ac1ac6cab788319b85d1175a3a86fc_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // bl
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v4 = (unsigned int)GetZoneIdentifierFlags(a2, &v6)
    && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a3) >= 0;
  SafeRelease<IUpdatableItemSet>(&v6);
  return v4;
}
