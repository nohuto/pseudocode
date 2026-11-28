/*
 * XREFs of ?PreferredFontCategoryForNotificationText@@YA?AW4PREFERRED_FONT_CATEGORY@@W4APPSPACE_ELEMENT_LAYER@@AEBUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x18036107C
 * Callers:
 *     BindTextFields @ 0x1803608F0 (BindTextFields.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PreferredFontCategoryForNotificationText(int a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_BYTE *)(a2 + 8) & 4) != 0 )
    return 4LL;
  if ( a1 == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) == 2 )
      return 1LL;
    if ( *(_DWORD *)(a2 + 24) == 3 )
      return 4LL;
  }
  else if ( a1 == 4 )
  {
    return 2LL;
  }
  return result;
}
