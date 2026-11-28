/*
 * XREFs of ?UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18002960C
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038040 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(
        Microsoft::Diagnostics::CHeartBeat *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  unsigned int *v5; // rbx
  int *v6; // rax
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v5 = (unsigned int *)((char *)this + 84);
  v6 = (int *)&v7;
  if ( *v5 >= a2 )
    v6 = (int *)v5;
  *v5 = *v6;
  LeaveCriticalSection(v2);
}
