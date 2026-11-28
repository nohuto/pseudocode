/*
 * XREFs of ?SetSoftMaxLoadedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXK@Z @ 0x180038560
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800389C4 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::SetSoftMaxLoadedScenarios(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // rsi

  v2 = a2;
  *((_DWORD *)this + 52) = a2;
  v4 = *((_QWORD *)this + 2);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  while ( v4 > v2 && Microsoft::Diagnostics::CScenarioCacheLRU::RemoveUnusedScenario(this) )
    --v4;
  LeaveCriticalSection(v5);
}
