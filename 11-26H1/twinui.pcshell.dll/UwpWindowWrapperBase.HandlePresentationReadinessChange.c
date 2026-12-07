/*
 * XREFs of ?HandlePresentationReadinessChange@UwpWindowWrapperBase@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellHook@UwpWindowReadyState@@QEAAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapperBase::HandlePresentationReadinessChange(UwpWindowWrapperBase *this)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 33) + 208LL))(*((_QWORD *)this + 33), &SRWLock);
  UwpWindowReadyState::HandleShellHook((UwpWindowWrapperBase *)((char *)this + 344));
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}
