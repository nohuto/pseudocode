/*
 * XREFs of IppSendRedirect
 * Callers:
 *     IppForwardPackets
 * Callees:
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     IppDereferenceNeighbor
 *     IppGetNeighborFromPath
 *     IppGetScopeId
 *     IppRateLimitIcmp
 *     IppRouteToDestination
 *     LogIcmpSendDrop
 *     McTemplateK0qqbr1_EtwWriteTransfer
 *     memcmp
 */

void __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  void *v4; // rbx
  __int64 v6; // r12
  _LIST_ENTRY *v7; // r14
  __int64 Flink; // rdi
  __int64 Blink; // r15
  unsigned int ScopeId; // eax
  int v11; // eax
  char v12; // bl
  __int64 *v13; // rdi
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r9d
  __int64 NeighborFromPath; // rax
  __int64 v20; // rbp
  char v21; // dl
  unsigned int v22; // ebx
  int v23; // [rsp+20h] [rbp-78h]
  unsigned __int16 v24; // [rsp+A0h] [rbp+8h]
  __int64 *v25; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(void **)(a1 + 264);
  v6 = *(_QWORD *)(a1 + 8);
  v25 = 0LL;
  v7 = *(_LIST_ENTRY **)(v2 + 8);
  Flink = (__int64)v7->Flink;
  Blink = (__int64)v7->Flink[2].Blink;
  v24 = *(_WORD *)(*(_QWORD *)(Blink + 16) + 6LL);
  ScopeId = IppGetScopeId(v7, (__int64)v4);
  v11 = IppRouteToDestination(Flink, v4, ScopeId, v7, 0LL, &v25);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 0LL;
    v14 = -536853956;
LABEL_10:
    v18 = 13;
LABEL_11:
    v21 = 5;
    if ( (int *)Blink != &Ipv4Global )
    {
      v21 = -119;
    }
    LogIcmpSendDrop(Blink, v21, 0, v18, v12, (char)v7->Flink->Flink, 0LL, *(void **)(a1 + 264), v7, 0LL, 0, v14);
    goto LABEL_18;
  }
  v13 = v25;
  if ( (__int64 *)Blink == &Ipv6Global && IppRateLimitIcmp((__int64)v25) )
  {
    if ( (unk_14023682E & 8) != 0 )
    {
      McTemplateK0qqbr1_EtwWriteTransfer(v16, v15, v17, (int)v7->Blink, v23, *(_QWORD *)(a1 + 264));
    }
    v14 = -536853955;
    v18 = 12;
    goto LABEL_11;
  }
  NeighborFromPath = IppGetNeighborFromPath(v13);
  v20 = NeighborFromPath;
  if ( !NeighborFromPath )
  {
    v14 = -536853954;
    goto LABEL_10;
  }
  if ( !memcmp((const void *)(NeighborFromPath + 168), *(const void **)(a1 + 264), v24)
    && *(_QWORD *)(v20 + 16) == *(_QWORD *)(a2 + 16) )
  {
    v22 = *(_DWORD *)(a1 + 48);
    NetioRetreatNetBufferList(v6, v22, 0LL);
    *(_DWORD *)(a1 + 48) = 0;
    (*(void (__fastcall **)(__int64, __int64))(Blink + 296))(a1, a2);
    NetioAdvanceNetBufferList(v6, v22);
    *(_DWORD *)(a1 + 48) = v22;
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v20);
LABEL_18:
  if ( v13 )
  {
    IppDereferencePath((__int64)v13);
  }
}
