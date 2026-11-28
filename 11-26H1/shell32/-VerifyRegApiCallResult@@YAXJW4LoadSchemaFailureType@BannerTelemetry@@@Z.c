/*
 * XREFs of ?VerifyRegApiCallResult@@YAXJW4LoadSchemaFailureType@BannerTelemetry@@@Z @ 0x18023172C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800EDF80 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ??$LoadSchemaFailed@AEAW4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAXAEAW4LoadSchemaFailureType@0@$$QEAJ@Z @ 0x180231788 (--$LoadSchemaFailed@AEAW4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAXAEAW4LoadS.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall VerifyRegApiCallResult(signed int a1, int a2)
{
  __int64 result; // rax
  signed int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    v4 = a2;
    if ( a1 != 259 )
    {
      if ( a1 > 0 )
        a1 = (unsigned __int16)a1 | 0x80070000;
      v3 = a1;
      return BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType &,long>(&v4, &v3);
    }
  }
  return result;
}
