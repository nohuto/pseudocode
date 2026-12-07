/*
 * XREFs of ?ShouldPowershellReplaceCmd@@YA_NXZ
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 * Callees:
 *     <none>
 */

char ShouldPowershellReplaceCmd(void)
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  USHORT pNativeMachine; // [rsp+30h] [rbp+8h] BYREF
  USHORT pProcessMachine; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  pProcessMachine = 0;
  pNativeMachine = 0;
  CurrentProcess = GetCurrentProcess();
  if ( IsWow64Process2(CurrentProcess, &pProcessMachine, &pNativeMachine)
    && (pNativeMachine == 332 || pNativeMachine == 0x8664) )
  {
    return 1;
  }
  return v0;
}
