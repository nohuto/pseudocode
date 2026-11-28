/*
 * XREFs of ?IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x180051CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x18002C96C (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::IncrementReportsByType(__int64 a1, unsigned __int8 a2)
{
  int v2; // r8d

  if ( a2 == 251 )
  {
    if ( *(_DWORD *)(a1 + 356) == -1 )
      return;
    ++*(_DWORD *)(a1 + 352);
    v2 = 2;
    goto LABEL_10;
  }
  v2 = a2 - 252;
  if ( a2 == 252 )
  {
    if ( *(_DWORD *)(a1 + 364) == -1 )
      return;
    ++*(_DWORD *)(a1 + 360);
    v2 = 3;
    goto LABEL_10;
  }
  if ( a2 == 253 && *(_DWORD *)(a1 + 348) != -1 )
  {
    ++*(_DWORD *)(a1 + 344);
LABEL_10:
    Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(qword_180143738, (const WCHAR *)(a1 + 24), v2);
  }
}
