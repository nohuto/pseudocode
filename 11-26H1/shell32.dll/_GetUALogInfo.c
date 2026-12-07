/*
 * XREFs of ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z
 * Callers:
 *     ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z
 * Callees:
 *     IsEqualGUID
 */

struct UALOG_INFO *__fastcall _GetUALogInfo(struct _GUID *a1)
{
  __int64 v1; // r9
  unsigned int i; // r8d
  int v3; // r8d
  __int64 v4; // r10

  v1 = 0LL;
  for ( i = 0; i < 9; i = v3 + 1 )
  {
    if ( IsEqualGUID(a1, *(&g_rgUALogInfo + 4 * i)) )
    {
      return (struct UALOG_INFO *)v4;
    }
  }
  return (struct UALOG_INFO *)v1;
}
