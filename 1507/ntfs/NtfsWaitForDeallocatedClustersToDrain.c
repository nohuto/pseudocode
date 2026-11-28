/*
 * XREFs of NtfsWaitForDeallocatedClustersToDrain @ 0x1C0171D3C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C000FFF8 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0033E78 (WPP_SF_qD.c)
 */

void __fastcall NtfsWaitForDeallocatedClustersToDrain(__int64 a1, unsigned __int8 a2)
{
  PDEVICE_OBJECT v4; // rcx
  char IsAnyFrozenDeallocatedClusters; // al
  __int64 v6; // rcx
  struct _ERESOURCE *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x27u,
      (__int64)&WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
      a1,
      a2);
  }
  NtfsAcquireResourceExclusive((__int64)v4, *(_QWORD *)(a1 + 72), 1u);
  IsAnyFrozenDeallocatedClusters = NtfsIsAnyFrozenDeallocatedClusters(a1);
  if ( !a2 )
  {
    if ( IsAnyFrozenDeallocatedClusters )
    {
      if ( !*(_DWORD *)(a1 + 1524) )
      {
        *(_DWORD *)(a1 + 1524) = *(_DWORD *)(a1 + 1520);
        KeClearEvent((PRKEVENT)(a1 + 1848));
      }
      v11 = *(_QWORD *)(a1 + 72);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x29u,
          (__int64)&WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
          a1);
      }
      v8 = (void *)(a1 + 1848);
      goto LABEL_28;
    }
LABEL_15:
    v9 = *(_QWORD *)(a1 + 72);
    if ( *(_WORD *)v9 == 1794 )
      v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
    else
      v10 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v10);
    goto LABEL_31;
  }
  if ( !IsAnyFrozenDeallocatedClusters )
    goto LABEL_15;
  KeClearEvent((PRKEVENT)(a1 + 1824));
  v6 = *(_QWORD *)(a1 + 72);
  if ( *(_WORD *)v6 == 1794 )
    v7 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
  else
    v7 = *(struct _ERESOURCE **)(v6 + 8);
  ExReleaseResourceLite(v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x28u, (__int64)&WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, a1);
  }
  v8 = (void *)(a1 + 1824);
LABEL_28:
  KeWaitForSingleObject(v8, Executive, 0, 0, 0LL);
LABEL_31:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, (__int64)&WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, a1);
  }
}
