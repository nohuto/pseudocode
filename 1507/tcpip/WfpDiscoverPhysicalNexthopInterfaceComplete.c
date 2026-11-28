/*
 * XREFs of WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013A8F8
 * Callers:
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013ED3C (IppInspectNeighborDiscoveryComplete.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0001C70 (WfpHashtableFind.c)
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyNextHopCtxt @ 0x1C013A878 (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacket @ 0x1C013AA68 (WfpReinjectTunnelPacket.c)
 */

__int64 *__fastcall WfpDiscoverPhysicalNexthopInterfaceComplete(char a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  char v6; // si
  ULONG_PTR *p_Signature; // rbx
  __int64 ***v8; // rcx
  __int64 v9; // r9
  __int64 *result; // rax
  __int64 *v11; // rcx
  __int64 v12; // r8
  __int64 *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 **v14; // [rsp+28h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v18; // [rsp+98h] [rbp+48h] BYREF

  v16 = a2;
  v17 = 0LL;
  v14 = &v13;
  v13 = (__int64 *)&v13;
  WfpUpdateHash((unsigned __int8 *)&v16, 8u, &v17);
  v4 = (v17 << gAleNumHashEntryBits) | 5;
  WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v17);
  NextEntryHashTable = WfpHashtableFind(&gAleMasterHashTable, v4, &Context);
  while ( NextEntryHashTable )
  {
    v6 = 0;
    p_Signature = &NextEntryHashTable[-1].Signature;
    if ( NextEntryHashTable[-1].Signature == a2 )
    {
      v8 = (__int64 ***)v14;
      p_Signature[5] = (ULONG_PTR)v14;
      p_Signature[4] = (ULONG_PTR)&v13;
      if ( *v8 != &v13 )
        __fastfail(3u);
      *v8 = (__int64 **)(p_Signature + 4);
      v6 = 1;
      v14 = (__int64 **)(p_Signature + 4);
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
    if ( v6 )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(p_Signature + 1), 0LL);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v17);
  while ( 1 )
  {
    result = v13;
    if ( v13 == (__int64 *)&v13 )
      break;
    v11 = (__int64 *)*v13;
    v12 = 0LL;
    if ( (__int64 **)v13[1] != &v13 || (__int64 *)v11[1] != v13 )
      __fastfail(3u);
    v13 = (__int64 *)*v13;
    v11[1] = (__int64)&v13;
    v18 = result - 4;
    if ( a1 )
      v12 = (unsigned int)WfpReinjectTunnelPacket(result - 4);
    WfpDestroyNextHopCtxt(v12, &v18, v12, v9);
  }
  return result;
}
