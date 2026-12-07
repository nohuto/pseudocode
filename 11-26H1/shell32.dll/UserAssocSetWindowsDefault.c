/*
 * XREFs of UserAssocSetWindowsDefault
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?ApplyDefaultsForExtension@@YAJXZ
 * Callees:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z
 *     UserAssocSet
 */

int __fastcall UserAssocSetWindowsDefault(__int64 a1, WCHAR *a2, WCHAR *a3, char a4)
{
  __int64 v5; // r8

  UserAssocSet(2, a2, a3, a4);
  return CAssocHandler::s_AdjustPromptCount(a2, 0LL, v5, ASSOC_FILTER_NONE);
}
