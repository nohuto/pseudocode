/*
 * XREFs of ?OnDetach@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18057E480
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z @ 0x18057E7D4 (-_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z.c)
 */

__int64 __fastcall CTileTapBehavior::OnDetach(CTileTapBehavior *this, struct DirectUI::Element *a2)
{
  DirectUI::Element *v3; // rcx
  struct tagPOINT *Location; // rax
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 24) && !DirectUI::Element::IsDestroyed(*((DirectUI::Element **)this + 2)) )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 2);
    v6 = 0LL;
    *((_BYTE *)this + 24) = 0;
    Location = (struct tagPOINT *)DirectUI::Element::GetLocation(v3, &v6);
    CTileTapBehavior::_TriggerTap(this, 0, *Location);
    CValuePtr::Release(&v6);
  }
  *((_QWORD *)this + 2) = 0LL;
  return 0LL;
}
