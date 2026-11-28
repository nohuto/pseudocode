/*
 * XREFs of ?GetMode@CCommandButton@@IEAA?AW4COMMANDBAR_MODE@@XZ @ 0x18010ED44
 * Callers:
 *     ?AdjustHeight@CCommandButton@@QEAAXH@Z @ 0x18010E9B0 (-AdjustHeight@CCommandButton@@QEAAXH@Z.c)
 *     ?_OnModeChange@CCommandButton@@IEAAXXZ @ 0x18010EBB0 (-_OnModeChange@CCommandButton@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCommandButton::GetMode(DirectUI::Element *a1)
{
  const WCHAR *Class; // rax
  BOOL v2; // ebx
  DirectUI::Value *v3; // rcx
  struct DirectUI::Value *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  Class = (const WCHAR *)DirectUI::Element::GetClass(a1, &v5);
  v2 = Class && !StrCmpCW(Class, L"mode.minimal");
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    DirectUI::Value::Release(v3);
  }
  return v2;
}
