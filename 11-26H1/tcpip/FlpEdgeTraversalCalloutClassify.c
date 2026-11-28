/*
 * XREFs of FlpEdgeTraversalCalloutClassify @ 0x1400B4690
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1400B3160 (Ipv6UnicastAddressScope.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1400B4960 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x1400B4B78 (FlpEtAddEndpoint.c)
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer @ 0x140137920 (McTemplateK0xqbr1qqqp_EtwWriteTransfer.c)
 */

void __fastcall FlpEdgeTraversalCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        _DWORD *a7)
{
  KIRQL v9; // r12
  __int64 v10; // rcx
  __int64 FilterRecordUnderLock; // r9
  int v12; // r14d
  __int16 v13; // dx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  int v18; // esi
  int v19; // ebp
  int v20; // r8d
  __int64 v21; // r10
  _QWORD v22[11]; // [rsp+50h] [rbp-58h] BYREF

  v22[0] = 0LL;
  v9 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v10, *a5);
  if ( FilterRecordUnderLock && *a7 != 4097 )
  {
    *a7 = 4098;
    v12 = 8;
    v13 = *a1;
    if ( *a1 == 36 || v13 == 38 )
    {
      v14 = 200LL;
      v15 = 192LL;
    }
    else if ( v13 == 40 || v13 == 42 )
    {
      v15 = 160LL;
      v14 = 168LL;
    }
    else
    {
      v15 = 0LL;
      v14 = 8LL;
    }
    v16 = *((_QWORD *)a1 + 1);
    if ( (*(_DWORD *)(v15 + v16) != 3 || (*(_DWORD *)(v14 + v16) & 4) == 0) && ((v13 - 38) & 0xFFFB) == 0 )
    {
      v17 = *(_DWORD *)(v16 + 32);
      LOBYTE(v18) = 2;
      if ( v17 == 11 )
      {
        v18 = Ipv6UnicastAddressScope(*(__int128 **)(v16 + 40));
        if ( v18 != 14 )
          goto LABEL_12;
      }
      else if ( v17 )
      {
        goto LABEL_12;
      }
      v19 = FlpEtAddEndpoint(a2, FilterRecordUnderLock, v22);
      if ( (byte_140236829 & 0x40) != 0 )
      {
        v20 = *(_DWORD *)(v16 + 32);
        if ( v20 == 11 )
          v21 = *(_QWORD *)(v16 + 40);
        else
          v21 = 0LL;
        if ( v20 != 11 )
          v12 = 0;
        McTemplateK0xqbr1qqqp_EtwWriteTransfer(
          *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 72LL),
          (unsigned int)&TCPIP_TEREDO_OPEN,
          v20,
          *(_QWORD *)(a2 + 64),
          v12,
          v21,
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL),
          v20 != 0 ? v18 : 0,
          *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL),
          v22[0]);
      }
      if ( v19 < 0 )
        *a7 = 4097;
    }
  }
LABEL_12:
  KeReleaseSpinLock(TeredoFilterSet, v9);
}
