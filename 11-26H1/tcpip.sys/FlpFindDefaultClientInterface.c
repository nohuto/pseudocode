/*
 * XREFs of FlpFindDefaultClientInterface
 * Callers:
 *     FlEnumerateAllVirtualInterfaces
 *     FlGetAllVirtualInterfaceParameters
 *     FlpSetVirtualInterfaceHelper
 * Callees:
 *     FlpInterfaceAcquireReadLock
 *     FlpInterfaceReleaseReadLock
 */

__int64 __fastcall FlpFindDefaultClientInterface(__int64 a1)
{
  __int64 v2; // rbx
  _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  v2 = 0LL;
  FlpInterfaceAcquireReadLock(a1, &v4);
  if ( (*(_DWORD *)(a1 + 196) & 8) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 288);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 48));
  }
  FlpInterfaceReleaseReadLock(a1, &v4);
  return v2;
}
