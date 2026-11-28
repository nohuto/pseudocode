/*
 * XREFs of ?_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180193B38
 * Callers:
 *     ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801933B8 (-_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801905C0 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180190668 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801945CC (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndSetVisibleItem(
        CJsonSerializer *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64); // rdi
  HSTRING_HEADER *v11; // rax
  struct Windows::Data::Json::IJsonObject *v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  v15 = a2;
  v13 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v17,
         (__int64 *)&v13);
  if ( v7 >= 0 )
  {
    v7 = CJsonSerializer::_SetTelemetryId(this, a3, v13);
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      v7 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v13,
             &v14);
      if ( v7 >= 0 )
      {
        v9 = v14;
        v10 = *(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)a4 + 56LL);
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v15, v8);
        v7 = v10(a4, v11[1].Reserved.Reserved1, v9);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v7;
}
