/*
 * XREFs of ?DUI_UiaRaiseExpandStateChangeEvent@@YAJPEAVElement@DirectUI@@_N1@Z @ 0x18034BAD4
 * Callers:
 *     ?_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z @ 0x18034D3D0 (-_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

__int64 __fastcall DUI_UiaRaiseExpandStateChangeEvent(struct DirectUI::Element *a1, char a2, char a3)
{
  unsigned int v3; // ebx
  int v7; // esi
  volatile int *v8; // rdx
  VARIANTARG pvarg; // [rsp+28h] [rbp-29h] BYREF
  VARIANTARG v11; // [rsp+40h] [rbp-11h] BYREF
  VARIANT newValue; // [rsp+58h] [rbp+7h] BYREF
  VARIANT oldValue; // [rsp+78h] [rbp+27h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+D0h] [rbp+7Fh] BYREF

  v3 = 0;
  v7 = 0;
  if ( a2 != a3
    && DirectUI::EventManager::FWantAnyEvent(a1)
    && DirectUI::EventManager::WantPropertyEvent(30070)
    && DirectUI::Element::GetAccessible(a1)
    && DirectUI::Element::GetVisible(a1) )
  {
    pProvider = 0LL;
    v7 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)a1, (__int64)&pProvider);
    if ( v7 >= 0 )
    {
      *(_QWORD *)&pvarg.vt = 3LL;
      *(_QWORD *)&v11.vt = 3LL;
      LOBYTE(v3) = a3 != 0;
      *(_OWORD *)&pvarg.decVal.Lo32 = v3;
      *(_OWORD *)&v11.decVal.Lo32 = a2 != 0;
      newValue.pRecInfo = 0LL;
      *(_OWORD *)&newValue.vt = *(_OWORD *)&pvarg.vt;
      oldValue.pRecInfo = 0LL;
      *(_OWORD *)&oldValue.vt = *(_OWORD *)&v11.vt;
      v7 = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30070, &oldValue, &newValue);
      VariantClear(&pvarg);
      if ( v11.vt == 4095 )
        v11.vt = 8;
      VariantClear(&v11);
    }
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v8);
  }
  return (unsigned int)v7;
}
