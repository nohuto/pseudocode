/*
 * XREFs of MNAllocPopup
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNStartMenuState
 * Callees:
 *     ??$InitLookAsideRef@UtagPOPUPMENU@@@@YAEPEAUtagPOPUPMENU@@@Z
 *     ??$UserFreeIsolatedType@UtagPOPUPMENU@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     ?Allocate@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAPEAXXZ
 *     memset_0
 */

void *__fastcall MNAllocPopup(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  void *v3; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx

  if ( (_DWORD)a1 || (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 68144) & 0x800000) != 0 )
  {
    v2 = **(__int64 ***)(W32GetUserSessionState(a1, a2) + 20968);
    if ( v2 )
    {
      v3 = (void *)NSInstrumentation::CTypeIsolation<24576,96>::Allocate(v2);
    }
    else
    {
      v3 = 0LL;
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    *(_DWORD *)(UserSessionState + 68144) |= 0x800000u;
    v3 = (void *)(W32GetUserSessionState(v7, v6) + 66920);
  }
  if ( v3 )
  {
    memset_0(v3, 0, 0x60uLL);
    if ( !InitLookAsideRef<tagPOPUPMENU>((__int64)v3) )
    {
      UserFreeIsolatedType<tagPOPUPMENU>(v3, v8);
      return 0LL;
    }
  }
  return v3;
}
