/*
 * XREFs of KiSetSwitchingNpxState
 * Callers:
 *     KiInitializeContextThread
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KiSetSwitchingNpxState(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rdx

  v3 = a2 == 0;
  if ( !a2 && (KeEnabledSupervisorXStateFeatures & 0x400) != 0 )
  {
    v3 = 1025LL;
  }
  result = a3 | v3 | SharedUserData.XState.EnabledFeatures & 0xFFFFFFFFFFFBFFFCuLL;
  v5 = result | 0x800;
  if ( (*(_DWORD *)(a1 + 116) & 0x100000) == 0 )
  {
    v5 = a3 | v3 | SharedUserData.XState.EnabledFeatures & 0xFFFFFFFFFFFBFFFCuLL;
  }
  *(_QWORD *)(a1 + 592) = v5;
  return result;
}
