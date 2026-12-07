/*
 * XREFs of ?OnUpdatedVailInkReceived@CSuperWetInkManager@@AEAAXPEAVCSuperWetSource@@@Z
 * Callers:
 *     ?OnUpdatedInkReceived@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 * Callees:
 *     ??$emplace_back@$$V@?$vector@UVailSuperWetStroke@CSuperWetInkManager@@V?$allocator@UVailSuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAAAEAUVailSuperWetStroke@CSuperWetInkManager@@XZ
 *     ?TryLookupVailDataForSource@CSuperWetInkManager@@AEAAPEAUVailSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xx_EventWriteTransfer
 */

void __fastcall CSuperWetInkManager::OnUpdatedVailInkReceived(CSuperWetInkManager *this, struct CSuperWetSource *a2)
{
  __int64 v4; // rcx
  char *v5; // rbx
  CComposition *v6; // rax
  bool v7; // bp
  struct CSuperWetSource *v8; // r9
  __int64 v9; // rcx

  v5 = (char *)CSuperWetInkManager::TryLookupVailDataForSource(this, a2);
  if ( v5 )
  {
    v6 = g_pComposition;
    v7 = *((_QWORD *)g_pComposition + 115) - *((_QWORD *)v5 + 13) >= 0xAuLL;
  }
  else
  {
    v7 = 1;
    v5 = std::vector<CSuperWetInkManager::VailSuperWetStroke>::emplace_back<>(v4 + 56);
    *(_QWORD *)v5 = a2;
    v6 = g_pComposition;
  }
  *((_QWORD *)v5 + 13) = *((_QWORD *)v6 + 115);
  v8 = *(struct CSuperWetSource **)this;
  if ( (!*(_QWORD *)this || a2 == v8 || v7) && *(struct CSuperWetSource **)v5 != v8 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
    {
      McTemplateU0xx_EventWriteTransfer(v4, &EVTDESC_COMPUTESCRIBBLE_SOURCEACTIVE, *(_QWORD *)v5);
    }
    v9 = *(_QWORD *)v5;
    *(_QWORD *)this = *(_QWORD *)v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 344LL))(v9);
  }
}
