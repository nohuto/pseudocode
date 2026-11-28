/*
 * XREFs of ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z @ 0x1803F50A0
 * Callers:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1801D2120 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall NotifyTileReceivingFocus(struct DirectUI::Element *a1)
{
  DirectUI::Element *v2; // rbx
  struct DirectUI::Element *v3; // rsi
  __int16 v4; // r14
  DirectUI::Element *i; // rcx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v7; // rdi
  _QWORD v8[5]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0LL;
  v3 = a1;
  v4 = StrToID(L"eltTileArea");
  for ( i = v3; ; i = v7 )
  {
    Parent = DirectUI::Element::GetParent(i);
    v7 = Parent;
    if ( !Parent )
      break;
    if ( DirectUI::Element::GetID(Parent) == v4 )
    {
      v2 = v3;
      break;
    }
    v3 = v7;
  }
  if ( v2 )
  {
    v8[1] = NotifyTileChangingFocusUID;
    v8[0] = v2;
    v8[4] = a1;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v8, 1, 0);
  }
}
