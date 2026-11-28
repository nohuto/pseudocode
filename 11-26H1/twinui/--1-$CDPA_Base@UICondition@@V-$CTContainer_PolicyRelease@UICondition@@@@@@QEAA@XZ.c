/*
 * XREFs of ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x180289F80
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18028A580 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180010D00 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180010D80 (DPA_Destroy.c)
 *     WINRT_IMPL_GetProcAddress @ 0x180107692 (WINRT_IMPL_GetProcAddress.c)
 *     GetModuleHandleW_0 @ 0x1801076B6 (GetModuleHandleW_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>(
        HDPA *a1)
{
  unsigned __int8 (*ProcAddress)(void); // rax
  HMODULE ModuleHandleW_0; // rax

  if ( *a1 )
  {
    if ( (ProcAddress = (unsigned __int8 (*)(void))qword_1804DC228) == 0LL
      && ((ModuleHandleW_0 = GetModuleHandleW_0(L"ntdll.dll")) == 0LL
        ? (ProcAddress = (unsigned __int8 (*)(void))qword_1804DC228)
        : (unsigned __int8 (*)(void))(ProcAddress = (unsigned __int8 (*)(void))WINRT_IMPL_GetProcAddress(
                                                                                 ModuleHandleW_0,
                                                                                 "RtlDllShutdownInProgress"),
                                      qword_1804DC228 = (__int64)ProcAddress),
          !ProcAddress)
      || !ProcAddress() )
    {
      if ( *a1 )
      {
        g_pfn_DPA_DestroyCallback(*a1, DPA_ReleaseCB<IFilterCondition>, 0LL);
        *a1 = 0LL;
        DPA_Destroy(0LL);
        *a1 = 0LL;
      }
    }
  }
}
