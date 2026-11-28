/*
 * XREFs of ?_SelfLayoutDoLayout@CheckButton@@UEAAXHH@Z @ 0x18044CF20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CheckButton::_SelfLayoutDoLayout(CheckButton *this, int a2, int a3)
{
  __int64 Children; // rax
  DirectUI::Element **v7; // rbx
  DirectUI::Element *v8; // rbx
  const struct tagSIZE *DesiredSize; // r14
  int v10; // r10d
  LONG cx; // eax
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-48h] BYREF
  DirectUI::Value *v13; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 > 0 && a3 > 0 )
  {
    v13 = 0LL;
    Children = DirectUI::Element::GetChildren(this, &v13);
    if ( Children )
    {
      v7 = (*(_DWORD *)Children & 0x10000000) != 0
         ? *(DirectUI::Element ***)(Children + 8)
         : (DirectUI::Element **)(Children + 8);
      v8 = *v7;
      DesiredSize = DirectUI::Element::GetDesiredSize(v8);
      if ( DesiredSize )
      {
        v12 = 0LL;
        v10 = DirectUI::Element::GetMargin(v8, &v12)->left + *((_DWORD *)this + 52);
        if ( v10 >= a2 )
        {
          DirectUI::Layout::UpdateLayoutRect(this, a2, a3, v8, v10, 0, 0, 0);
        }
        else
        {
          cx = a2 - v10;
          if ( DesiredSize->cx < a2 - v10 )
            cx = DesiredSize->cx;
          DirectUI::Layout::UpdateLayoutRect(this, a2, a3, v8, v10, 0, cx, a3);
        }
        CValuePtr::Release(&v12);
      }
    }
    CValuePtr::Release(&v13);
  }
}
