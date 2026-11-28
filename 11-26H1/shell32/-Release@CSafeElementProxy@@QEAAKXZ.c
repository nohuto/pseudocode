/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804B9F70
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x1804B6364 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::_InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___ @ 0x1804B63E8 (CSafeElementProxy--InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___--_InvokeHelper__lamb.c)
 *     CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x1804B641C (CSafeElementProxy--InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___--_InvokeHelper__lamb.c)
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::_InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___ @ 0x1804B6458 (CSafeElementProxy--InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___--_InvokeHelper__lamb.c)
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ @ 0x1804B660C (--1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B7884 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
