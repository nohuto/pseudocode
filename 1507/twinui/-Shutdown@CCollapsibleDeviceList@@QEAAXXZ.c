/*
 * XREFs of ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ @ 0x1805A8358
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805A1BE0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CCollapsibleDeviceList::Shutdown(CCollapsibleDeviceList *this, void *a2)
{
  __int64 v2; // rsi
  DirectUI *v4; // rbx
  void *v5; // rdx

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 64LL))(*((_QWORD *)this + 3));
  v4 = (DirectUI *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      *((_QWORD *)this + 1),
      a2);
    DirectUI::HFree(v4, v5);
    *((_QWORD *)this + 1) = 0LL;
  }
}
