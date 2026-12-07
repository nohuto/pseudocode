/*
 * XREFs of PpmHeteroRegisterWpsUpdatesAmd
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 */

__int64 __fastcall PpmHeteroRegisterWpsUpdatesAmd(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 v5; // r12
  ULONG MaximumProcessorCount; // r14d
  __int64 i; // rdi
  unsigned int v8; // esi
  __int64 Prcb; // rax

  if ( !a2 )
  {
    return 0LL;
  }
  if ( PpmHeteroHgsEnabled
    && PpmHeteroHgsVendor == 1
    && *(_QWORD *)(a2 + 64)
    && *(_QWORD *)(a2 + 8)
    && *(_QWORD *)(a2 + 72)
    && *(_QWORD *)(a2 + 80) )
  {
    if ( PpmHeteroHgsTableEntry
      || PpmHeteroCheckWpsTableUpdated
      || PpmHeteroAcknowledgeWpsUpdate != PpmHeteroHgsTableEntry )
    {
      return 3221225680LL;
    }
    v4 = *(_DWORD *)(a2 + 16);
    v5 = *(_QWORD *)(a2 + 64);
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( v4 <= MaximumProcessorCount )
    {
      for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
      {
        v8 = 0;
        if ( MaximumProcessorCount )
        {
          while ( *(_DWORD *)(v5 + 4 * i) != *(_DWORD *)(KeGetPrcb(v8) + 212) )
          {
            if ( ++v8 >= MaximumProcessorCount )
            {
              goto LABEL_23;
            }
          }
          Prcb = KeGetPrcb(v8);
          if ( Prcb )
          {
            *(_WORD *)(Prcb + 35558) = i;
            *(_WORD *)(Prcb + 35554) = i * *(_WORD *)(a2 + 20);
            if ( *(_QWORD *)(a2 + 32) )
            {
              *(_WORD *)(Prcb + 35586) = i * *(_WORD *)(a2 + 44);
            }
            if ( *(_QWORD *)(a2 + 48) )
            {
              *(_DWORD *)(Prcb + 35600) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + (unsigned int)(*(_DWORD *)(a2 + 56) * i));
            }
          }
        }
LABEL_23:
        ;
      }
      if ( *(_QWORD *)(a2 + 32) )
      {
        PpmHeteroHgsParkingHintEnabled = 1;
        PpmHeteroWpsParkingUpdateReasonEnabled = 1;
      }
      PpmHeteroWpsParkingTableEntry = *(_QWORD *)(a2 + 32);
      PpmHeteroHgsTableEntry = *(_QWORD *)(a2 + 8);
      PpmHeteroWpsUpdateInterfaceHandle = *(_QWORD *)a2;
      PpmHeteroCheckWpsTableUpdated = *(_QWORD *)(a2 + 72);
      PpmHeteroAcknowledgeWpsUpdate = *(_QWORD *)(a2 + 80);
      PpmHeteroHgsCapabilityBits = *(_DWORD *)(a2 + 24);
      PpmHeteroHgsDynamicUpdateEnabled = *(_BYTE *)(a2 + 88);
      if ( *(_QWORD *)(a2 + 48) )
      {
        PpmHeteroWpsDetectContainmentFromMask = (__int64)PpmHeteroWpsDetectContainmentFromMaskAmd;
      }
      return 0LL;
    }
  }
  return 3221225485LL;
}
