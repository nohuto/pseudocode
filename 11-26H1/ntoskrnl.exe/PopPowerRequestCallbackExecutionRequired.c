/*
 * XREFs of PopPowerRequestCallbackExecutionRequired
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquirePolicyLock
 *     PopCheckResiliencyScenarios
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopPowerRequestCallbackExecutionRequired(__int64 a1, int a2, char a3)
{
  int v4; // esi
  int v5; // ebx
  char v6; // al
  char *v7; // r14
  int v8; // eax

  if ( a2 == 3 )
  {
    v6 = PopPowerRequestPdcNotifiedExecutionRequired;
    v7 = &PopPowerRequestPdcNotifiedExecutionRequired;
    v4 = 2;
    v5 = -3;
  }
  else
  {
    v4 = 1;
    v5 = -2;
    if ( !PopPowerRequestConvertSystemToExecution )
    {
      goto LABEL_8;
    }
    v6 = PopPowerRequestPdcNotifiedSystemRequired;
    v7 = &PopPowerRequestPdcNotifiedSystemRequired;
  }
  if ( (_QWORD)xmmword_140E67BF0 && v6 != a3 )
  {
    LOBYTE(a1) = a3;
    guard_dispatch_icall_no_overrides(a1);
    *v7 = a3;
  }
LABEL_8:
  PopAcquirePolicyLock();
  if ( a3 )
  {
    v8 = v4 | dword_140F11050;
  }
  else
  {
    v8 = v5 & dword_140F11050;
  }
  dword_140F11050 = v8;
  if ( !v8 )
  {
    dword_140F11070 = dword_140F11048;
  }
  PopCheckResiliencyScenarios();
  return PopReleasePolicyLock();
}
