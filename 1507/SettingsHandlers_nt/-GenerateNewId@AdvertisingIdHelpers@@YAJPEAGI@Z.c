/*
 * XREFs of ?GenerateNewId@AdvertisingIdHelpers@@YAJPEAGI@Z @ 0x1801F5308
 * Callers:
 *     ?GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1801F5280 (-GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 */

RPC_STATUS __fastcall AdvertisingIdHelpers::GenerateNewId(AdvertisingIdHelpers *this, unsigned __int16 *a2)
{
  RPC_STATUS result; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+30h] [rbp-38h]
  UUID Uuid; // [rsp+40h] [rbp-28h] BYREF

  result = UuidCreate(&Uuid);
  v4 = 0;
  if ( !result || result == 1824 )
  {
    v8 = *(_DWORD *)&Uuid.Data4[4];
    v7 = *(_DWORD *)Uuid.Data4;
    v6 = *(_DWORD *)&Uuid.Data2;
    v5 = StringCchPrintfW((unsigned __int16 *)this, 33LL, L"%08x%08x%08x%08x", Uuid.Data1, v6, v7, v8);
    if ( v5 < 0 )
      return v5;
    return v4;
  }
  else if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
