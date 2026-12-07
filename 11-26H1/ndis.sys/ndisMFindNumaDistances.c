/*
 * XREFs of ?ndisMFindNumaDistances@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ?ndisMFindNumaNode@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMFindNumaDistances(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned __int16 *Pool2; // rax
  USHORT HighestNodeNumber; // ax
  ULONG SystemInformationLength; // ebp
  _WORD *v5; // rax
  _WORD *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rdx

  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * ndisMaxNumberOfProcessors, '  DN');
  a1->NumaDistances = Pool2;
  if ( Pool2 )
  {
    a1->NumaNodeId = -1;
    if ( ndisMFindNumaNode(a1) >= 0 )
    {
      HighestNodeNumber = KeQueryHighestNodeNumber();
      SystemInformationLength = 4 * HighestNodeNumber + 4;
      v5 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 4LL * HighestNodeNumber + 4, '  DN');
      v6 = v5;
      if ( v5 )
      {
        v7 = 0;
        if ( NtQuerySystemInformationEx(
               SystemNodeDistanceInformation,
               &a1->NumaNodeId,
               2u,
               v5,
               SystemInformationLength,
               0LL) >= 0
          && ndisMaxNumberOfProcessors )
        {
          do
          {
            v8 = v7++;
            a1->NumaDistances[v8] = v6[2 * ndisCpuInfo[v8].NodeId];
          }
          while ( v7 < ndisMaxNumberOfProcessors );
        }
        ExFreePoolWithTag(v6, 0);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0x78u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1);
  }
}
