/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C013B200
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C013C400 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IpNlpReferenceNextHop @ 0x1C00679B0 (IpNlpReferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  unsigned __int8 *v4; // r15
  __int64 v6; // r9
  int v8; // r12d
  unsigned int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v10; // rax
  _DWORD *v11; // rbx
  unsigned int *v12; // rcx
  char *v13; // r14
  int v14; // eax
  char *v15; // rbx
  unsigned int v16; // eax
  unsigned int v17; // eax
  PVOID Context; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+38h] [rbp-8h] BYREF
  struct _LOCK_STATE_EX v21; // [rsp+88h] [rbp+48h] BYREF
  int v22; // [rsp+90h] [rbp+50h]
  void *v23; // [rsp+98h] [rbp+58h] BYREF

  v22 = a3;
  v4 = (unsigned __int8 *)(a4 + 24);
  v6 = *(_QWORD *)(a4 + 24);
  Context = 0LL;
  v23 = 0LL;
  v8 = a2 != 2 ? 0x29 : 0;
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         *(_QWORD *)(a4 + 32),
                                         *(_QWORD *)a4,
                                         0,
                                         v6,
                                         (__int64)&Context,
                                         0LL);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
  {
    v10 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + *(unsigned int *)(a4 + 96), 0x636E7454u, &v23);
    if ( !v10 )
    {
      v11 = v23;
      memset(v23, 0, *(unsigned int *)(a4 + 96) + 192LL + *(unsigned int *)(a4 + 80));
      v12 = *(unsigned int **)v4;
      v13 = (char *)(v11 + 48);
      *(_QWORD *)v11 = *(_QWORD *)v4;
      IpNlpReferenceNextHop(v12);
      v11[12] = v8;
      memmove(v11 + 13, *(const void **)(a4 + 8), v8 != 0 ? 16LL : 4LL);
      *((_QWORD *)v11 + 9) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48));
      v11[20] = ***(_DWORD ***)(a4 + 32);
      v14 = v22;
      v11[21] = 1;
      v11[24] = v14;
      v20 = a1 + 104;
      *((_QWORD *)v11 + 11) = a1;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v15 = (char *)v23;
      *((_DWORD *)v23 + 25) = *(_DWORD *)(a4 + 64);
      v16 = *(_DWORD *)(a4 + 80);
      if ( v16 )
      {
        memmove(v13, *(const void **)(a4 + 72), v16);
        *((_QWORD *)v15 + 13) = v13;
        *((_DWORD *)v15 + 28) = *(_DWORD *)(a4 + 80);
        v13 += *(unsigned int *)(a4 + 80);
      }
      v17 = *(_DWORD *)(a4 + 96);
      if ( v17 )
      {
        memmove(v13, *(const void **)(a4 + 88), v17);
        *((_QWORD *)v15 + 15) = v13;
        *((_DWORD *)v15 + 32) = *(_DWORD *)(a4 + 96);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 )
      {
        v20 = 0LL;
        WfpUpdateHash(v4, 8u, &v20);
        *((_QWORD *)v15 + 3) = (v20 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v21);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v15 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v21);
        IppResolveNeighbor(*(_QWORD *)v4, 0LL, 1);
        return 259;
      }
      LODWORD(v10) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       *(_QWORD *)(a4 + 32),
                       *(_QWORD *)a4,
                       0,
                       *(_QWORD *)v4,
                       (__int64)&Context,
                       (__int64)v15);
    }
    return (unsigned int)v10;
  }
  return OutgoingPhysicalInterfaceForTunnel;
}
