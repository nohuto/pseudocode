/*
 * XREFs of ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x18008DF34
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C2C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z @ 0x1805161B0 (-EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z.c)
 *     ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x180516240 (-IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

struct UALOG_INFO *__fastcall _GetUALogInfo(const struct _GUID *a1)
{
  __int64 v1; // r9
  unsigned int i; // r8d
  int v3; // r8d
  __int64 v4; // r10

  v1 = 0LL;
  for ( i = 0; i < 9; i = v3 + 1 )
  {
    if ( IsEqualGUID(a1, (const GUID *)*(&g_rgUALogInfo + 4 * i)) )
      return (struct UALOG_INFO *)v4;
  }
  return (struct UALOG_INFO *)v1;
}
