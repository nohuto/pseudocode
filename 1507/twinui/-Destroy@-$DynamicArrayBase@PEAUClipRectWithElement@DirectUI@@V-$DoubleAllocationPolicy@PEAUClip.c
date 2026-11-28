/*
 * XREFs of ?Destroy@?$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V?$DoubleAllocationPolicy@PEAUClipRectWithElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802CDB10
 * Callers:
 *     ?DestroyDeep@?$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V?$DoubleAllocationPolicy@PEAUClipRectWithElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802DE8CC (-DestroyDeep@-$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V-$DoubleAllocationPolicy@PEAU.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall DirectUI::DynamicArrayBase<DirectUI::ClipRectWithElement *,DirectUI::DoubleAllocationPolicy<DirectUI::ClipRectWithElement *>,1,0>::Destroy(
        DirectUI *this,
        void *a2)
{
  DirectUI *v3; // rcx

  if ( (*(_DWORD *)this & 0x10000000) != 0 )
  {
    v3 = (DirectUI *)*((_QWORD *)this + 1);
    if ( v3 )
    {
      DirectUI::HFree(v3, a2);
      *((_QWORD *)this + 1) = 0LL;
    }
    *((_DWORD *)this + 4) = 0;
  }
  *(_DWORD *)this &= 0xE0000000;
  DirectUI::HFree(this, a2);
}
