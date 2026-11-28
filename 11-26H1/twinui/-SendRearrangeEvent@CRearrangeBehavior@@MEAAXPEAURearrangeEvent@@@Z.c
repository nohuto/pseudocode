/*
 * XREFs of ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z @ 0x1802503B0
 * Callers:
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x18025A9DC (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

void __fastcall CRearrangeBehavior::SendRearrangeEvent(DirectUI::Element **this, struct RearrangeEvent *a2)
{
  _QWORD *v4; // rax

  v4 = wil::details::heap_allocator::allocate(0x68uLL);
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[5] = 0LL;
    v4[1] = AsynchronousRearrangeEvent::AsynchronousRearrange;
    *((_OWORD *)v4 + 2) = *(_OWORD *)a2;
    *((_OWORD *)v4 + 3) = *((_OWORD *)a2 + 1);
    *((_OWORD *)v4 + 4) = *((_OWORD *)a2 + 2);
    *((_OWORD *)v4 + 5) = *((_OWORD *)a2 + 3);
    v4[12] = *((_QWORD *)a2 + 8);
    DirectUI::Element::_PostEvent(this[5], (struct DirectUI::Event *)v4, 33784);
  }
}
