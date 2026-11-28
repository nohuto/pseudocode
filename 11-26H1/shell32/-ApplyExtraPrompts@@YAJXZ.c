/*
 * XREFs of ?ApplyExtraPrompts@@YAJXZ @ 0x1805BED54
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1805BFD60 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805BFE90 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18017129C (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 */

__int64 __fastcall ApplyExtraPrompts(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR **v3; // rbx

  v3 = (const WCHAR **)off_180628A10;
  do
    CAssocHandler::s_AdjustPromptCount(*v3++, 0LL, a3, ASSOC_FILTER_NONE);
  while ( v3 != (const WCHAR **)&c_recommendedAppExtsOrUriSchemes );
  return 0LL;
}
