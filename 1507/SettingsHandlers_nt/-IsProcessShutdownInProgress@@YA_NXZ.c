/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1801EBCE0
 * Callers:
 *     ??1?$CDPA@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ @ 0x1800C907C (--1-$CDPA@UIDisplaySettings@@V-$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ.c)
 *     ??1CDisplayData@@UEAA@XZ @ 0x1800C90B8 (--1CDisplayData@@UEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18023E370 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     GetModuleHandleW_0 @ 0x18000D8F6 (GetModuleHandleW_0.c)
 *     GetProcAddress_0 @ 0x18000D902 (GetProcAddress_0.c)
 */

char IsProcessShutdownInProgress(void)
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rbx
  char v1; // di
  HMODULE ModuleHandleW_0; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_180376DF8;
  v1 = 0;
  if ( qword_180376DF8 )
    return ((unsigned __int8 (__fastcall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  ModuleHandleW_0 = GetModuleHandleW_0(L"ntdll.dll");
  if ( ModuleHandleW_0 )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress_0(ModuleHandleW_0, "RtlDllShutdownInProgress");
    qword_180376DF8 = (__int64)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_180376DF8;
  }
  if ( RtlDllShutdownInProgress )
    return ((unsigned __int8 (__fastcall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  return v1;
}
