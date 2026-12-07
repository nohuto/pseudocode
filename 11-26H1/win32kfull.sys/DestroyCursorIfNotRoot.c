/*
 * XREFs of ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callers:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 */

struct tagCURSOR **__fastcall DestroyCursorIfNotRoot(struct tagCURSOR **a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( !a1 || a1[6] == (struct tagCURSOR *)a1 )
  {
    return a1;
  }
  _DestroyCursor((struct tagCURSOR *)a1, 0LL, a3, a4);
  return 0LL;
}
