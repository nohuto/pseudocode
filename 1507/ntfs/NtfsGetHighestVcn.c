/*
 * XREFs of NtfsGetHighestVcn @ 0x1C00B49B0
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C00FD838 (NtfsRestartChangeMapping.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetHighestVcn(__int64 a1, __int64 a2, unsigned __int64 a3, char *a4, __int64 a5, __int64 a6)
{
  char *v6; // rbx
  __int64 v10; // rbp
  char v11; // al
  __int64 v12; // r9
  unsigned int v13; // r8d
  char *v14; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // edi
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v6 = a4;
  if ( (unsigned __int64)a4 < a3 )
  {
    LODWORD(v10) = 0;
    do
    {
      v11 = *v6;
      if ( !*v6 )
        break;
      v19 = 0LL;
      v12 = v11 & 0xF;
      v13 = (v11 >> 4) & 0xF;
      v14 = v6 + 1;
      v6 += v13 + (unsigned int)v12 + 1;
      if ( (unsigned __int64)v6 > a3 || (unsigned int)v12 > 8 || v13 > 8 || v14[v12 - 1] < 0 )
      {
        v16 = a6;
        if ( a6 )
          v17 = *(_QWORD *)(a6 + 168);
        else
          v17 = 0LL;
        v18 = a5;
        NtfsAttachCorruption_BadFRS(a1, 2, 70665, v12, a5, v17);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF500011409LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 70665);
        if ( v16 )
          v10 = *(_QWORD *)(v16 + 168);
        NtfsRaiseStatusInternal(a1, -1073741566, v18, v10, 70665LL);
      }
      memmove(&v19, v14, v11 & 0xF);
      a2 += v19;
    }
    while ( (unsigned __int64)v6 < a3 );
  }
  return a2 - 1;
}
