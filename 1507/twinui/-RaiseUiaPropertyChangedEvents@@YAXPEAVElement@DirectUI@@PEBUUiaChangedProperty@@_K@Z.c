/*
 * XREFs of ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60
 * Callers:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18027EFC0 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?_RaiseGridItemPropertyChangedEvent@CSummaryGridTileElement@@AEAAXAEBUCRect@Geometry@@0@Z @ 0x1802DDD34 (-_RaiseGridItemPropertyChangedEvent@CSummaryGridTileElement@@AEAAXAEBUCRect@Geometry@@0@Z.c)
 *     ?_RaiseGridPropertyChangedEvent@CGridGroup@@AEAAXAEBUCRect@Geometry@@0@Z @ 0x1802E9508 (-_RaiseGridPropertyChangedEvent@CGridGroup@@AEAAXAEBUCRect@Geometry@@0@Z.c)
 *     ?_RaiseGridPropertyChangedEvent@CSummaryGridRoot@@AEAAXXZ @ 0x1802EECC4 (-_RaiseGridPropertyChangedEvent@CSummaryGridRoot@@AEAAXXZ.c)
 *     ?_RaiseUiaDragEvents@CTileRearrangeEngine@@AEAAXH@Z @ 0x1802FB658 (-_RaiseUiaDragEvents@CTileRearrangeEngine@@AEAAXH@Z.c)
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z @ 0x18035E018 (-_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z.c)
 *     ?_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z @ 0x18036B194 (-_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z.c)
 *     ?RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z @ 0x18057EB48 (-RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

void __fastcall RaiseUiaPropertyChangedEvents(
        struct DirectUI::Element *a1,
        const struct UiaChangedProperty *a2,
        unsigned __int64 a3)
{
  volatile int *v6; // rdx
  HRESULT v7; // edi
  unsigned __int64 v8; // r14
  IRawElementProviderSimple *v9; // rcx
  int v10; // eax
  PROPERTYID v11; // edx
  IRecordInfo *v12; // xmm1_8
  __int128 v13; // xmm0
  IRecordInfo *v14; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-20h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+98h] [rbp+38h] BYREF

  if ( DirectUI::EventManager::FWantAnyEvent(a1)
    && DirectUI::Element::GetAccessible(a1)
    && DirectUI::Element::GetVisible(a1) )
  {
    v7 = 0;
    v8 = 0LL;
    for ( pProvider = 0LL; v8 < a3; a2 = (const struct UiaChangedProperty *)((char *)a2 + 56) )
    {
      if ( v7 < 0 )
        break;
      if ( DirectUI::EventManager::WantPropertyEvent(*(_DWORD *)a2) )
      {
        v9 = pProvider;
        if ( !pProvider )
        {
          v10 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
                  (__int64)a1,
                  (__int64)&pProvider);
          v9 = pProvider;
          v7 = v10;
        }
        if ( v7 >= 0 )
        {
          v11 = *(_DWORD *)a2;
          v12 = (IRecordInfo *)*((_QWORD *)a2 + 6);
          *(_OWORD *)&newValue.vt = *((_OWORD *)a2 + 2);
          v13 = *(_OWORD *)((char *)a2 + 8);
          newValue.pRecInfo = v12;
          v14 = (IRecordInfo *)*((_QWORD *)a2 + 3);
          *(_OWORD *)&oldValue.vt = v13;
          oldValue.pRecInfo = v14;
          v7 = UiaRaiseAutomationPropertyChangedEvent(v9, v11, &oldValue, &newValue);
        }
      }
      ++v8;
    }
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v6);
  }
}
