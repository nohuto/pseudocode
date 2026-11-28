/*
 * XREFs of ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x1802433D8
 * Callers:
 *     ?DoGenericAsyncWork@CActivationOnline@DataModel@SystemSettings@@UEAAXXZ @ 0x18003A540 (-DoGenericAsyncWork@CActivationOnline@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180040750 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180039264 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ @ 0x18003E428 (-Reset@-$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ.c)
 */

__int64 CProviderUtils::TriggerSynchronousRulesEvaluation(void)
{
  HMODULE Library; // rbx
  DWORD LastError; // eax
  int v2; // eax
  unsigned int v3; // ebx
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  HMODULE v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  Library = LoadLibraryExW(L"SPPC.DLL", 0LL, 0);
  SH<HINSTANCE__ *,SH_HMODULE>::Reset(&v7);
  if ( !Library )
  {
    v7 = 0LL;
LABEL_3:
    LastError = GetLastError();
    v2 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v3 = v2;
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
    goto LABEL_7;
  }
  v7 = Library;
  ProcAddress = GetProcAddress(Library, "SLpTriggerServiceWorker");
  if ( !ProcAddress )
    goto LABEL_3;
  ModuleHandleW = GetModuleHandleW(0LL);
  v2 = ((__int64 (__fastcall *)(_QWORD, HMODULE, const wchar_t *, _QWORD))ProcAddress)(
         0LL,
         ModuleHandleW,
         L"syncreeval",
         0LL);
  v3 = v2;
  if ( v2 < 0 )
    goto LABEL_6;
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  SH<HINSTANCE__ *,SH_HMODULE>::Reset(&v7);
  return v3;
}
