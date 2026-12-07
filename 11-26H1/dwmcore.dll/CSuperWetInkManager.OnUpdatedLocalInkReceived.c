/*
 * XREFs of ?OnUpdatedLocalInkReceived@CSuperWetInkManager@@AEAAXPEAVCSuperWetSource@@@Z
 * Callers:
 *     ?OnUpdatedInkReceived@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 * Callees:
 *     ??$emplace_back@$$V@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAAAEAUSuperWetStroke@CSuperWetInkManager@@XZ
 *     ?SetActiveSource@CSuperWetInkManager@@AEAAXAEBUSuperWetStroke@1@@Z
 *     ?TryLookupDataForSource@CSuperWetInkManager@@AEAAPEAUSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pxt_EventWriteTransfer
 */

void __fastcall CSuperWetInkManager::OnUpdatedLocalInkReceived(CSuperWetInkManager *this, struct CSuperWetSource *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct CSuperWetInkManager::SuperWetStroke *v6; // rdi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int8 v10; // bp
  int v11; // [rsp+20h] [rbp-18h]

  v6 = CSuperWetInkManager::TryLookupDataForSource(this, a2);
  v7 = *((_QWORD *)g_pComposition + 115);
  if ( v6 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
  }
  else
  {
    v10 = 1;
    v6 = (struct CSuperWetInkManager::SuperWetStroke *)std::vector<CSuperWetInkManager::SuperWetStroke>::emplace_back<>((__int64 *)(v5 + 32));
    *(_QWORD *)v6 = a2;
  }
  *((_QWORD *)v6 + 11) = v7;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    v11 = v10;
    McTemplateU0pxt_EventWriteTransfer(v9, v8, a2, v7, v11);
  }
  if ( !*(_QWORD *)this || a2 == *(struct CSuperWetSource **)this || v10 )
  {
    CSuperWetInkManager::SetActiveSource(this, (CSuperWetInkManager **)v6);
  }
}
