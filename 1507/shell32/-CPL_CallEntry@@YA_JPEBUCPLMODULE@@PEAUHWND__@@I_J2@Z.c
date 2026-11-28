/*
 * XREFs of ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18011D5D8
 * Callers:
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18011BFE8 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18011CAEC (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x18011D21C (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18011D3EC (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18021EC98 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x18021F3B8 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPL_CallEntry(HANDLE *a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  ULONG_PTR Cookie; // [rsp+20h] [rbp-38h] BYREF

  Cookie = 0LL;
  ActivateActCtx(a1[71], &Cookie);
  v9 = ((int (__fastcall *)(HWND, _QWORD, __int64, __int64))a1[69])(a2, a3, a4, a5);
  if ( Cookie )
    DeactivateActCtx(0, Cookie);
  return v9;
}
