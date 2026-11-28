/*
 * XREFs of PciBus_QueryStop @ 0x140074B50
 * Callers:
 *     <none>
 * Callees:
 *     PciFpbIsMemoryRequirementSatisfied @ 0x140033A38 (PciFpbIsMemoryRequirementSatisfied.c)
 *     PciBeginStateTransition @ 0x140093828 (PciBeginStateTransition.c)
 *     PciBridgeComputeRequirements @ 0x1400A08D0 (PciBridgeComputeRequirements.c)
 */

__int64 __fastcall PciBus_QueryStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 result; // rax
  char v7; // r15
  int v8; // eax
  char v9; // al
  bool v10; // zf
  ULONGLONG Start; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a3 + 176);
  v4 = 0;
  Start = 0LL;
  if ( !v3 )
    return 3221225473LL;
  v7 = *(_BYTE *)(v3 + 48);
  result = PciBridgeComputeRequirements(v3, v3 + 176, v3 + 336, v3 + 496);
  if ( (int)result >= 0 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)v3 + 1592LL);
    if ( ((v8 & 1) == 0
       || (v8 & 2) != 0
       || PciFpbIsMemoryRequirementSatisfied(*(_QWORD *)v3 + 1400LL, (_BYTE *)(v3 + 336)))
      && ((*(_DWORD *)(v3 + 916) & 4) != 0
       || *(_QWORD *)(v3 + 408) <= (unsigned __int64)*(unsigned int *)(v3 + 828)
       && !(*(_QWORD *)(v3 + 820) % *(_QWORD *)(v3 + 416)))
      && *(_QWORD *)(v3 + 344) <= (unsigned __int64)*(unsigned int *)(v3 + 788)
      && !(*(_QWORD *)(v3 + 780) % *(_QWORD *)(v3 + 352)) )
    {
      v9 = *(_BYTE *)(v3 + 796);
      if ( !*(_QWORD *)(v3 + 376) )
      {
        v10 = v9 == 0;
        goto LABEL_17;
      }
      if ( v9 && *(_QWORD *)(v3 + 376) <= RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v3 + 796), &Start) )
      {
        v10 = Start % *(_QWORD *)(v3 + 384) == 0;
LABEL_17:
        if ( v10
          && (*(_BYTE *)(v3 + 796) || *(_BYTE *)(v3 + 368) || !v7)
          && (!*(_DWORD *)(v3 + 828) || (*(_QWORD *)(v3 + 820) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 424))
          && (!*(_DWORD *)(v3 + 788) || (*(_QWORD *)(v3 + 780) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 360))
          && (!*(_DWORD *)(v3 + 808) || (*(_QWORD *)(v3 + 800) & 0xFFFFFFFF00000000uLL) == 0 || !*(_QWORD *)(v3 + 392)) )
        {
          goto LABEL_31;
        }
      }
    }
    v4 = 281;
LABEL_31:
    PciBeginStateTransition(a3, 3LL);
    return v4;
  }
  return result;
}
