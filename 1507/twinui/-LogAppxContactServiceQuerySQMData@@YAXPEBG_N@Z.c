/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x18055C48C
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18055A834 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall LogAppxContactServiceQuerySQMData(const unsigned __int16 *a1)
{
  char v1; // r8
  int v2; // [rsp+30h] [rbp-28h] BYREF
  __int64 v3; // [rsp+34h] [rbp-24h]
  __int64 v4; // [rsp+3Ch] [rbp-1Ch]
  __int64 v5; // [rsp+44h] [rbp-14h]
  int v6; // [rsp+4Ch] [rbp-Ch]

  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)&v2, L"AllServices");
  HIDWORD(v4) = 16;
  LODWORD(v5) = 1;
  HIDWORD(v5) = v1 == 0;
  WinSqmAddToStreamEx(0LL, 12117LL, 2LL, &v2, 0);
}
