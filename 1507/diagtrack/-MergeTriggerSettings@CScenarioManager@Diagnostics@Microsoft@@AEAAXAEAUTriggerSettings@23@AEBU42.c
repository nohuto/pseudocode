/*
 * XREFs of ?MergeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x180046AAC
 * Callers:
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18004638C (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBV-$shar.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::MergeTriggerSettings(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct Microsoft::Diagnostics::TriggerSettings *a2,
        const struct Microsoft::Diagnostics::TriggerSettings *a3,
        char a4)
{
  char v4; // al
  char v5; // al
  __int16 v6; // ax

  v4 = *((_BYTE *)a3 + 8);
  if ( *((char *)a2 + 8) < v4 && (*((_BYTE *)a2 + 8) == 0xFF || !a4) )
    *((_BYTE *)a2 + 8) = v4;
  v5 = *((_BYTE *)a3 + 9);
  if ( *((char *)a2 + 9) < v5 && (*((_BYTE *)a2 + 9) == 0xFF || !a4) )
    *((_BYTE *)a2 + 9) = v5;
  v6 = *((_WORD *)a3 + 5);
  if ( *((__int16 *)a2 + 5) < v6 && (!*((_WORD *)a2 + 5) || !a4) )
    *((_WORD *)a2 + 5) = v6;
  if ( *(double *)a3 > *(double *)a2 && (*(double *)a2 == -1.0 || !a4) )
    *(_QWORD *)a2 = *(_QWORD *)a3;
  *((_BYTE *)a2 + 12) = *((_BYTE *)a3 + 12);
}
