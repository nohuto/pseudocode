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

void *__fastcall MNAllocPopup(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rcx
  void *v5; // rbx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9

  if ( (_DWORD)a1 || (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 68144) & 0x800000) != 0 )
  {
    v4 = **(__int64 ***)(W32GetUserSessionState(a1, a2, a3, a4) + 20968);
    if ( v4 )
    {
      v5 = (void *)NSInstrumentation::CTypeIsolation<24576,96>::Allocate(v4);
    }
    else
    {
      v5 = 0LL;
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    *(_DWORD *)(UserSessionState + 68144) |= 0x800000u;
    v5 = (void *)(W32GetUserSessionState(v9, v8, v10, v11) + 66920);
  }
  if ( v5 )
  {
    memset_0(v5, 0, 0x60uLL);
    if ( !InitLookAsideRef<tagPOPUPMENU>((__int64)v5) )
    {
      UserFreeIsolatedType<tagPOPUPMENU>(v5, v12, v13, v14);
      return 0LL;
    }
  }
  return v5;
}
