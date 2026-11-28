/*
 * XREFs of PciBus_QueryStop @ 0x1C0047AF0
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition @ 0x1C002FD68 (PciBeginStateTransition.c)
 *     PciBridgeCheckLocationCompatibility @ 0x1C0045F6C (PciBridgeCheckLocationCompatibility.c)
 *     PciBridgeComputeRequirements @ 0x1C0045FBC (PciBridgeComputeRequirements.c)
 */

__int64 __fastcall PciBus_QueryStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  char v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // rsi
  _BYTE *v11; // rdi
  unsigned int v12; // ebx
  ULONGLONG Start; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a3 + 96);
  if ( !v3 )
    return 3221225473LL;
  v6 = *(_BYTE *)(v3 + 48);
  v7 = v3 + 208;
  result = PciBridgeComputeRequirements(v3, (_OWORD *)(v3 + 112), (_OWORD *)(v3 + 208), (_OWORD *)(v3 + 304));
  if ( (int)result >= 0 )
  {
    v10 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v3 + 520);
    if ( (*(_DWORD *)(v3 + 660) & 4) == 0
      && (*(_QWORD *)(v3 + 280) > (unsigned __int64)*(unsigned int *)(v3 + 572)
       || *(_QWORD *)(v3 + 564) % *(_QWORD *)(v3 + 288))
      || *(_QWORD *)(v3 + 216) > (unsigned __int64)*(unsigned int *)(v3 + 532)
      || *(_QWORD *)(v3 + 524) % *(_QWORD *)(v3 + 224) )
    {
      goto LABEL_16;
    }
    v11 = (_BYTE *)(v3 + 540);
    if ( v10[1].Type )
    {
      if ( *(_QWORD *)(v7 + 40) > RtlCmDecodeMemIoResource(v10 + 1, &Start) || Start % *(_QWORD *)(v7 + 48) )
        goto LABEL_16;
      if ( *v11 )
      {
LABEL_15:
        v12 = !PciBridgeCheckLocationCompatibility(v8, (__int64)v10, (_QWORD *)v7) ? 0x119 : 0;
LABEL_17:
        PciBeginStateTransition(a3, 3LL, v9);
        return v12;
      }
    }
    if ( *(_BYTE *)(v7 + 32) || !v6 )
      goto LABEL_15;
LABEL_16:
    v12 = 281;
    goto LABEL_17;
  }
  return result;
}
