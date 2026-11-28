/*
 * XREFs of ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x180446018
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18001EA60 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18005AFD4 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1801BD1A0 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

char __fastcall CProjectingAppList::ShouldRevertScreenMode(RTL_SRWLOCK *this, struct IImmersiveApplication *a2)
{
  bool IsProjectedView; // si
  char v4; // bl
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  IsProjectedView = CProjectingAppList::IsProjectedView(this, a2);
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&SRWLock, this + 4);
  if ( !LOBYTE(this[5].Ptr) || (v4 = 1, this[1].Ptr != (PVOID)1) || !IsProjectedView )
    v4 = 0;
  ReleaseSRWLockShared(SRWLock);
  return v4;
}
