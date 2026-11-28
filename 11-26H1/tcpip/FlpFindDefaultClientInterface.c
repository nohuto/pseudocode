/*
 * XREFs of FlpFindDefaultClientInterface @ 0x1401AB650
 * Callers:
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlpSetVirtualInterfaceHelper @ 0x1401AEDA0 (FlpSetVirtualInterfaceHelper.c)
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 */

__int64 __fastcall FlpFindDefaultClientInterface(__int64 a1)
{
  __int64 v2; // rbx
  struct _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF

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
