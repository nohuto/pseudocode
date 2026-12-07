/*
 * XREFs of KeIsEmptyGroupMask
 * Callers:
 *     KeInitializeProcess
 *     KiComputeNumaCosts
 *     KiConfigureProcessorBlock
 *     NtQueryInformationProcess
 *     PpmHeteroHgsCpuSupportedForContainment
 *     PspBuildCreateProcessContext
 *     PspReadIFEONodeOptions
 *     PspSelectNodeForProcessNoRestrictions
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeIsEmptyGroupMask(unsigned __int64 *a1)
{
  unsigned __int64 *v1; // r10
  __int64 v2; // rdx
  __int64 v3; // rbx
  int v4; // esi
  int v5; // eax
  __int64 v6; // r9
  int i; // edi
  char v8; // dl
  unsigned int v10; // ecx
  char v11; // cl

  v1 = a1;
  v2 = (unsigned __int8)a1 & 7;
  v3 = 0LL;
  if ( (unsigned __int64)(8 - v2) <= 4 )
  {
    v5 = 8 - v2;
    v4 = (4 - (8 - (_BYTE)v2)) & 7;
    v6 = 4LL - (unsigned int)(v4 + 8 - v2);
  }
  else
  {
    v4 = 0;
    v5 = 4;
    v6 = 0LL;
  }
  for ( i = 0; v5; --v5 )
  {
    v8 = *(_BYTE *)v1;
    v1 = (unsigned __int64 *)((char *)v1 + 1);
    ++i;
    v3 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v8);
  }
  for ( ; v6; v6 -= 8LL )
  {
    i += 8;
    v10 = __popcnt(*v1++);
    v3 += v10;
  }
  for ( ; v4; --v4 )
  {
    v11 = *(_BYTE *)v1;
    v1 = (unsigned __int64 *)((char *)v1 + 1);
    ++i;
    v3 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v11);
  }
  return v3 == 0;
}
