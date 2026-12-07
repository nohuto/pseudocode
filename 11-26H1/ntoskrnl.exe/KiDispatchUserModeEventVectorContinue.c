/*
 * XREFs of KiDispatchUserModeEventVectorContinue
 * Callers:
 *     <none>
 * Callees:
 *     KiCopyCounters
 *     KiRestoreDebugRegisterState
 *     KiSetupForInstrumentationReturn
 *     KiSynchronizeUserIsolationDomainEntry
 */

// positive sp value has been detected, the output may be wrong!
// attributes: thunk
void __fastcall KiDispatchUserModeEventVectorContinue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  __int64 v9; // rbp

  if ( (KiTrapFeatures & 8) != 0 )
  {
    __asm { stac }
  }
  while ( (KeGetCurrentThread()->ApcState.UserApcPendingAll & 3) != 0 )
  {
    __writecr8(1uLL);
    _enable();
    ((void (*)(void))KiInitiateUserApc)();
    _disable();
    __writecr8(0LL);
  }
  if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
  {
    ((void (*)(void))KiRestoreSetContextState)();
  }
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->Header.Size & 1) != 0 )
  {
    KiCopyCounters((__int64)CurrentThread);
  }
  while ( (unsigned int)KiSynchronizeUserIsolationDomainEntry() )
  {
    ;
  }
  if ( *(_WORD *)(v9 + 128) )
  {
    KiRestoreDebugRegisterState();
  }
  if ( (*(_DWORD *)(v9 + 268) & 0xF00FF) == 0x70001 )
  {
    if ( *(_WORD *)(v9 + 128) )
    {
      KiSetupForInstrumentationReturn(v9 - 128);
    }
    *(_DWORD *)(v9 + 248) &= ~0x10000u;
  }
  if ( _bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x16u) )
  {
    __asm { rdsspq  rcx }
    _RCX = KeGetPcr()->Prcb.TransitionShadowStack;
    __asm
    {
      rstorssp qword ptr [rcx]
      saveprevssp
    }
  }
  BpbUserSpecCtrl = KeGetPcr()->Prcb.BpbUserSpecCtrl;
  if ( KeGetPcr()->Prcb.BpbCurrentSpecCtrl != BpbUserSpecCtrl )
  {
    __writegsword(0x926u, BpbUserSpecCtrl);
    __writemsr(0x48u, BpbUserSpecCtrl);
  }
  _mm_setcsr(*(_DWORD *)(v9 - 84));
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x140C6B416LL);
  }
  __asm { rep clac }
  KiDispatchUserModeEventServiceLinkage(
    *(_QWORD *)(v9 - 72),
    *(_QWORD *)(v9 - 64),
    *(_QWORD *)(v9 - 56),
    *(_QWORD *)(v9 - 48),
    a5);
}
