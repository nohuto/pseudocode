/*
 * XREFs of ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall NotifyTileReceivingFocus(struct DirectUI::Element *a1)
{
  __int64 v2; // rbx
  struct DirectUI::Element *v3; // rsi
  __int16 v4; // r14
  __int64 i; // rcx
  __int64 Parent; // rax
  __int64 v7; // r8
  struct DirectUI::Element *v8; // rdi
  _QWORD v9[5]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0LL;
  v3 = a1;
  v4 = StrToID((__int64)L"eltTileArea");
  for ( i = (__int64)v3; ; i = (__int64)v8 )
  {
    Parent = DirectUI::Element::GetParent(i);
    v8 = (struct DirectUI::Element *)Parent;
    if ( !Parent )
    {
      break;
    }
    if ( (unsigned __int16)DirectUI::Element::GetID(Parent) == v4 )
    {
      v2 = (__int64)v3;
      break;
    }
    v3 = v8;
  }
  if ( v2 )
  {
    v9[1] = NotifyTileChangingFocusUID;
    LOBYTE(v7) = 1;
    v9[0] = v2;
    v9[4] = a1;
    DirectUI::Element::FireEvent(v2, (__int64)v9, v7, 0LL);
  }
}
