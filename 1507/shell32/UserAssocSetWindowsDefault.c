/*
 * XREFs of UserAssocSetWindowsDefault @ 0x1803B8FF4
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1803B6FCC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x1803B8B04 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 */

__int64 __fastcall UserAssocSetWindowsDefault(__int64 a1, RTL_SRWLOCK *a2, unsigned __int16 *a3)
{
  UserAssocSet(2, a2, a3);
  return CAssocHandler::s_AdjustPromptCount((WCHAR *)a2, 0LL, 0, ASSOC_FILTER_NONE);
}
