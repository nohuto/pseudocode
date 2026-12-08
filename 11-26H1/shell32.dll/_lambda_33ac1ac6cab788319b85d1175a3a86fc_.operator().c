/*
 * XREFs of ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z
 * Callers:
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?GetZoneIdentifierFlags@@YA?AW4ZONE_ID_FLAGS@@PEBGPEAPEAUIZoneIdentifier@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall _lambda_33ac1ac6cab788319b85d1175a3a86fc_::operator()(
        __int64 a1,
        const struct _GUID *a2,
        const struct _GUID *a3)
{
  bool v4; // bl
  IUnknown v6; // [rsp+30h] [rbp+8h] BYREF

  v6.lpVtbl = 0LL;
  v4 = (unsigned int)GetZoneIdentifierFlags(a2, &v6, a3)
    && (*((int (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *))v6.lpVtbl->QueryInterface + 3))(
         v6.lpVtbl,
         a3) >= 0;
  SafeRelease<IUpdatableItemSet>(&v6);
  return v4;
}
