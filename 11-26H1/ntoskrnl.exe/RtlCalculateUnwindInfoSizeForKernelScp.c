/*
 * XREFs of RtlCalculateUnwindInfoSizeForKernelScp
 * Callers:
 *     RtlCopyKernelScpUnwindInfo
 *     RtlCreateKernelScpFunctionTable
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlCalculateUnwindInfoSizeForKernelScp(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // r9
  int v4; // r11d
  int v5; // r10d
  unsigned int v6; // edx
  int v7; // ecx

  v3 = *(unsigned int *)(a2 + 8);
  v4 = *(unsigned __int8 *)(v3 + a1 + 2);
  v5 = *(_BYTE *)(v3 + a1 + 2) & 1;
  v6 = ((2 * v5) | 4) + 2 * v4;
  if ( (*(_BYTE *)(v3 + a1) & 0x18) != 0 )
  {
    v7 = ((2 * v5) | 4) + 2 * v4;
    v6 = 2 * (v4 + v5) + 12;
  }
  else
  {
    v7 = 0;
  }
  if ( a3 )
  {
    *a3 = v7;
  }
  return v6;
}
