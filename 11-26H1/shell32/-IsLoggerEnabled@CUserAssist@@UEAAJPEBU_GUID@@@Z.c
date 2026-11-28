/*
 * XREFs of ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x180516240
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x18008DF34 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall CUserAssist::IsLoggerEnabled(CUserAssist *this, const struct _GUID *a2)
{
  struct UALOG_INFO *UALogInfo; // rax

  UALogInfo = _GetUALogInfo(a2);
  if ( UALogInfo )
    return *((_BYTE *)UALogInfo + 8) == 0;
  else
    return 2147500037LL;
}
