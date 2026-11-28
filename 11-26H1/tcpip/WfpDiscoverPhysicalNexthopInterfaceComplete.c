/*
 * XREFs of WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1400D7950
 * Callers:
 *     IppInspectNeighborDiscoveryComplete @ 0x1400D7924 (IppInspectNeighborDiscoveryComplete.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyNextHopCtxt @ 0x1400D7B2C (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacket @ 0x1400D7BBC (WfpReinjectTunnelPacket.c)
 */

__int64 *__fastcall WfpDiscoverPhysicalNexthopInterfaceComplete(char a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  ULONG_PTR v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  _DWORD *v9; // rcx
  __int64 *result; // rax
  __int64 *v11; // rcx
  unsigned int v12; // r8d
  char v13; // di
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v15; // rsi
  __int64 *v16; // [rsp+20h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v17; // [rsp+28h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h]
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v21; // [rsp+98h] [rbp+48h] BYREF

  v19 = a2;
  *(_WORD *)&LockState.OldIrql = 0;
  v2 = 0LL;
  LockState.Flags = 0;
  v5 = 0LL;
  v17 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v16;
  v16 = (__int64 *)&v16;
  memset(&Context, 0, sizeof(Context));
  do
  {
    v6 = *((unsigned __int8 *)&v19 + v5++);
    v2 = v6 + 37 * v2;
  }
  while ( v5 != 8 );
  v7 = (v2 << gAleNumHashEntryBits) | 5;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v7, &Context);
  while ( NextEntryHashTable )
  {
    v13 = 0;
    if ( NextEntryHashTable[-1].Signature == a2 )
    {
      v14 = v17;
      if ( (__int64 **)v17->Linkage.Flink != &v16 )
LABEL_17:
        __fastfail(3u);
      NextEntryHashTable[1].Linkage.Blink = &v17->Linkage;
      v13 = 1;
      NextEntryHashTable[1].Linkage.Flink = (_LIST_ENTRY *)&v16;
      v14->Linkage.Flink = &NextEntryHashTable[1].Linkage;
      v17 = NextEntryHashTable + 1;
    }
    v15 = NextEntryHashTable;
    NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
    if ( v13 )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, v15, 0LL);
  }
  if ( gWfpPerProContext )
  {
    v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v9 == 4 )
      *v9 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  while ( 1 )
  {
    result = v16;
    if ( v16 == (__int64 *)&v16 )
      return result;
    if ( (__int64 **)v16[1] != &v16 )
      goto LABEL_17;
    v11 = (__int64 *)*v16;
    if ( *(__int64 **)(*v16 + 8) != v16 )
      goto LABEL_17;
    v16 = (__int64 *)*v16;
    v11[1] = (__int64)&v16;
    v12 = 0;
    v21 = result - 4;
    if ( a1 )
      v12 = WfpReinjectTunnelPacket(result - 4, &v16, 0LL);
    WfpDestroyNextHopCtxt(v12, &v21);
  }
}
