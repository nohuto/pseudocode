/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___
 *     CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::_InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  }
  return v1;
}
