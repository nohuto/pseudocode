/*
 * XREFs of ?_EnsureEditBoxVisibility@CGridGroup@@AEAAXXZ @ 0x1802E9088
 * Callers:
 *     ?OnListenedEvent@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802E75D0 (-OnListenedEvent@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802E7630 (-OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@.c)
 * Callees:
 *     ?OnManipulationStarted@CGridGroup@@QEAAXXZ @ 0x180148F18 (-OnManipulationStarted@CGridGroup@@QEAAXXZ.c)
 */

void __fastcall CGridGroup::_EnsureEditBoxVisibility(CGridGroup *this)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+28h] [rbp-30h]
  char v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  char v6; // [rsp+48h] [rbp-10h]

  v3 = GridGroupHeaderReceivedFocusEvent::GridGroupHeaderReceivedFocusEventType;
  v5 = *((_QWORD *)this + 52);
  v6 = 0;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v2, 1, 0);
  if ( v4 )
  {
    if ( v6 )
      CGridGroup::OnManipulationStarted(this);
  }
}
