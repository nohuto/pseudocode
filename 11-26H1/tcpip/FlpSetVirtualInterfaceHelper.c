/*
 * XREFs of FlpSetVirtualInterfaceHelper @ 0x1401AEDA0
 * Callers:
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x1401AB548 (FlpFindClientInterfaceByIsolationId.c)
 *     FlpFindDefaultClientInterface @ 0x1401AB650 (FlpFindDefaultClientInterface.c)
 *     FlIfIsVirtualInterfaceAccessibleByThread @ 0x1401AD87C (FlIfIsVirtualInterfaceAccessibleByThread.c)
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x1401AE368 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpSetVirtualInterfaceHelper(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4)
{
  int v4; // ebx
  _BYTE *v6; // r12
  PVOID *VirtualInterfaceUnderLock; // rax
  __int64 v10; // r8
  __int64 DefaultClientInterface; // rax
  __int64 v12; // rsi
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  char v15; // [rsp+38h] [rbp-18h]
  int v16; // [rsp+39h] [rbp-17h]
  __int16 v17; // [rsp+3Dh] [rbp-13h]
  char v18; // [rsp+3Fh] [rbp-11h]
  __int64 v19; // [rsp+40h] [rbp-10h]
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0;
  v6 = a3;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( !*(_DWORD *)(a2 + 24) )
  {
    LOBYTE(a3) = 1;
    if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*(unsigned int *)(a1 + 1104), a1 + 952, a3) )
    {
      v4 = -1073741275;
      *a4 = 4;
      return (unsigned int)v4;
    }
    DefaultClientInterface = FlpFindDefaultClientInterface(a1);
    goto LABEL_8;
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)a2, *(_DWORD *)(a2 + 24));
  if ( VirtualInterfaceUnderLock )
  {
    if ( !FlIfIsVirtualInterfaceAccessibleByThread(a1, (__int64)VirtualInterfaceUnderLock, v10, a4) )
      v4 = -1073741275;
  }
  else
  {
    v4 = -1073741275;
    *a4 = 7;
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  if ( v4 >= 0 )
  {
    DefaultClientInterface = (__int64)FlpFindClientInterfaceByIsolationId(a1, *(_DWORD *)(a2 + 24));
LABEL_8:
    v12 = DefaultClientInterface;
    if ( DefaultClientInterface )
    {
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(DefaultClientInterface + 56), 1u) )
      {
        NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
        if ( *v6 != 0xFF )
          *(_BYTE *)(v12 + 64) ^= (*(_BYTE *)(v12 + 64) ^ (2 * *v6)) & 2;
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
        v14 = *(_QWORD *)(v12 + 136);
        v15 = 16;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = a1 + 1160;
        (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 24LL))(&v14);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 56), 1u);
      }
      else
      {
        v4 = -1073741275;
        *a4 = 20;
      }
      FlpDereferenceClientInterface((volatile signed __int32 *)v12);
    }
    else
    {
      v4 = -1073741275;
      *a4 = 9;
    }
  }
  return (unsigned int)v4;
}
