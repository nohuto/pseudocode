/*
 * XREFs of ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z @ 0x180332AE0
 * Callers:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall NotifyTileReceivingFocus(struct DirectUI::Element *a1, __int64 a2)
{
  __int16 v3; // ax
  DirectUI::Element *v4; // rdi
  DirectUI::Element *v5; // rcx
  __int16 v6; // bp
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v8; // rbx
  _QWORD v9[5]; // [rsp+20h] [rbp-38h] BYREF

  v3 = StrToID(L"eltTileArea", a2);
  v4 = a1;
  v5 = a1;
  v6 = v3;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(v5);
    v8 = Parent;
    if ( !Parent )
      break;
    if ( DirectUI::Element::GetID(Parent) == v6 )
    {
      if ( v4 )
      {
        v9[1] = NotifyTileChangingFocusUID;
        v9[0] = v4;
        v9[4] = a1;
        DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v9, 1, 0);
      }
      return;
    }
    v4 = v8;
    v5 = v8;
  }
}
