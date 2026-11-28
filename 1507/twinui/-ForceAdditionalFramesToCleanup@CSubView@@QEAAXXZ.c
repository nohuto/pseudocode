/*
 * XREFs of ?ForceAdditionalFramesToCleanup@CSubView@@QEAAXXZ @ 0x1802DC8B0
 * Callers:
 *     ?_OnPagerManipulationCompleted@CTileView@@AEAAJXZ @ 0x1802D7DCC (-_OnPagerManipulationCompleted@CTileView@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CSubView::ForceAdditionalFramesToCleanup(CSubView *this)
{
  DirectUI::Element *v2; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *v5; // rax
  int GadgetTicket; // eax
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *v8; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-39h] BYREF
  int v11; // [rsp+60h] [rbp-29h]
  int v12; // [rsp+64h] [rbp-25h]
  int v13; // [rsp+68h] [rbp-21h]
  int v14; // [rsp+6Ch] [rbp-1Dh]
  float v15; // [rsp+70h] [rbp-19h]
  float v16; // [rsp+78h] [rbp-11h]
  int v17; // [rsp+94h] [rbp+Bh]
  __int128 v18; // [rsp+B0h] [rbp+27h]

  if ( *((_QWORD *)this + 79) )
  {
    memset_0(v10, 0, 0x80uLL);
    v2 = (DirectUI::Element *)*((_QWORD *)this + 79);
    v14 = 0;
    v15 = FLOAT_0_017000001;
    v18 = _xmm;
    DisplayNode = DirectUI::Element::GetDisplayNode(v2);
    v4 = (DirectUI::Element *)*((_QWORD *)this + 79);
    v10[0] = DisplayNode;
    v12 = 2;
    v11 = 9;
    v5 = DirectUI::Element::GetDisplayNode(v4);
    GadgetTicket = GetGadgetTicket(v5);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 79);
    v17 = 0;
    v13 = GadgetTicket;
    memset(v9, 0, 24);
    v16 = FLOAT_1_0;
    v8 = DirectUI::Element::GetDisplayNode(v7);
    ScheduleGadgetTransitions(0LL, 1LL, v10, v8, v9);
  }
}
