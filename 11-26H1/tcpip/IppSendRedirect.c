/*
 * XREFs of IppSendRedirect @ 0x140136040
 * Callers:
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppRouteToDestination @ 0x14005A620 (IppRouteToDestination.c)
 *     IppRateLimitIcmp @ 0x140113808 (IppRateLimitIcmp.c)
 *     IppGetNeighborFromPath @ 0x140116C74 (IppGetNeighborFromPath.c)
 *     McTemplateK0qqbr1_EtwWriteTransfer @ 0x14019518C (McTemplateK0qqbr1_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

void __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  __int64 v6; // r12
  _DWORD *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r15
  unsigned int ScopeId; // eax
  int v11; // ebx
  __int64 *v12; // rdi
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  unsigned int v17; // r9d
  __int64 NeighborFromPath; // rax
  __int64 v19; // rbp
  int v20; // edx
  unsigned int v21; // ebx
  int v22; // [rsp+20h] [rbp-78h]
  unsigned __int16 v23; // [rsp+A0h] [rbp+8h]
  __int64 *v24; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 264);
  v6 = *(_QWORD *)(a1 + 8);
  v24 = 0LL;
  v7 = *(_DWORD **)(v2 + 8);
  v8 = *(_QWORD *)v7;
  v9 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  v23 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  ScopeId = IppGetScopeId(v7, v4);
  v11 = IppRouteToDestination(v8, v4, ScopeId, (__int64)v7, 0LL, (__int64)&v24);
  if ( v11 < 0 )
  {
    v12 = 0LL;
    v13 = -536853956;
LABEL_10:
    v17 = 13;
LABEL_11:
    v20 = 5;
    if ( (int *)v9 != &Ipv4Global )
      v20 = 137;
    LogIcmpSendDrop(v9, v20, 0, v17, v11, **(_DWORD **)v7, 0LL, *(void **)(a1 + 264), v7, 0LL, 0, v13);
    goto LABEL_18;
  }
  v12 = v24;
  if ( (__int64 *)v9 == &Ipv6Global && IppRateLimitIcmp((__int64)v24) )
  {
    if ( (byte_14023682E & 8) != 0 )
      McTemplateK0qqbr1_EtwWriteTransfer(v15, v14, v16, v7[2], v22, *(_QWORD *)(a1 + 264));
    v13 = -536853955;
    v17 = 12;
    goto LABEL_11;
  }
  NeighborFromPath = IppGetNeighborFromPath(v12);
  v19 = NeighborFromPath;
  if ( !NeighborFromPath )
  {
    v13 = -536853954;
    goto LABEL_10;
  }
  if ( !memcmp((const void *)(NeighborFromPath + 168), *(const void **)(a1 + 264), v23)
    && *(_QWORD *)(v19 + 16) == *(_QWORD *)(a2 + 16) )
  {
    v21 = *(_DWORD *)(a1 + 48);
    NetioRetreatNetBufferList(v6, v21, 0LL);
    *(_DWORD *)(a1 + 48) = 0;
    (*(void (__fastcall **)(__int64, __int64))(v9 + 296))(a1, a2);
    NetioAdvanceNetBufferList(v6, v21);
    *(_DWORD *)(a1 + 48) = v21;
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v19);
LABEL_18:
  if ( v12 )
    IppDereferencePath((__int64)v12);
}
