/*
 * XREFs of ?ApplyExtraPrompts@@YAJXZ @ 0x1803B719C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180131430 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803B7670 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180258A40 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x1803B70B0 (-ApplyExtraApplicationAssociationPrompts@@YAJXZ.c)
 */

__int64 ApplyExtraPrompts(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  WCHAR **v3; // rbx
  __int64 v4; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ApplyExtraApplicationAssociationPrompts();
  v1 = v0;
  if ( v0 >= 0 )
  {
    v3 = off_18069D710;
    v4 = 53LL;
    do
    {
      CAssocHandler::s_AdjustPromptCount(*v3++, 0LL, 0, ASSOC_FILTER_NONE);
      --v4;
    }
    while ( v4 );
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x105,
      (__int64)"shell\\shell32\\defaultassociations.cpp",
      (const char *)(unsigned int)v0);
    return v1;
  }
}
