/*
 * XREFs of ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z
 */

__int64 __fastcall CUserAssist::IsLoggerEnabled(CUserAssist *this, struct _GUID *a2)
{
  struct UALOG_INFO *UALogInfo; // rax

  UALogInfo = _GetUALogInfo(a2);
  if ( UALogInfo )
  {
    return *((_BYTE *)UALogInfo + 8) == 0;
  }
  else
  {
    return 2147500037LL;
  }
}
