/*
 * XREFs of ?DestroyDeep@?$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V?$DoubleAllocationPolicy@PEAUClipRectWithElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802DE8CC
 * Callers:
 *     ?_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ @ 0x1802DF26C (-_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ.c)
 *     ??_GDROP_PARAMS@CElementAnimationGroup@@QEAAPEAXI@Z @ 0x1802FD698 (--_GDROP_PARAMS@CElementAnimationGroup@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$HDelete@UClipRectWithElement@DirectUI@@@DirectUI@@YAXPEAUClipRectWithElement@0@@Z @ 0x1802DE69C (--$HDelete@UClipRectWithElement@DirectUI@@@DirectUI@@YAXPEAUClipRectWithElement@0@@Z.c)
 */

void __fastcall DirectUI::DynamicArrayBase<DirectUI::ClipRectWithElement *,DirectUI::DoubleAllocationPolicy<DirectUI::ClipRectWithElement *>,1,0>::DestroyDeep(
        DirectUI *this,
        void *a2)
{
  char *v3; // rsi
  __int64 v4; // rdi

  if ( (*(_DWORD *)this & 0x10000000) != 0 )
    v3 = (char *)*((_QWORD *)this + 1);
  else
    v3 = (char *)this + 8;
  v4 = 0LL;
  if ( (*(_DWORD *)this & 0xFFFFFFF) != 0 )
  {
    do
    {
      DirectUI::HDelete<DirectUI::ClipRectWithElement>(*(DirectUI **)&v3[8 * v4]);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < (*(_DWORD *)this & 0xFFFFFFFu) );
  }
  DirectUI::DynamicArrayBase<DirectUI::ClipRectWithElement *,DirectUI::DoubleAllocationPolicy<DirectUI::ClipRectWithElement *>,1,0>::Destroy(
    this,
    a2);
}
