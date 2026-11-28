/*
 * XREFs of ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180019DA8
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800029AC (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180002C10 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000ABFC (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     WPP_SF_sS @ 0x180019230 (WPP_SF_sS.c)
 */

__int64 __fastcall CPenProcess::Relinquish(CPenProcess *this)
{
  void **v1; // rdi
  void *v3; // rcx

  v1 = (void **)((char *)this + 1088);
  v3 = (void *)*((_QWORD *)this + 136);
  if ( !v3 )
  {
    if ( !*((_QWORD *)this + 137) )
      return 0LL;
    v3 = (void *)*((_QWORD *)this + 137);
  }
  if ( !WaitForSingleObject(v3, 0) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
        "PENSERVICE_CPenProcess::Relinquish",
        (const wchar_t *)this + 18);
    }
    *((_DWORD *)this + 270) = 4;
    SH<void *,SH_HANDLE>::Reset(v1);
    SafeReleaseAndCloseMutex((void **)this + 137);
    return 0LL;
  }
  return 1LL;
}
