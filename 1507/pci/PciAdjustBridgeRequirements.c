/*
 * XREFs of PciAdjustBridgeRequirements @ 0x1C00470C0
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciAdjustBridgeRequirements(__int64 a1)
{
  unsigned int v1; // r9d
  unsigned int v2; // r8d
  _QWORD *v3; // rdx
  __int64 v4; // r10
  __int64 result; // rax
  __int64 v6; // r9
  __int64 v7; // r9

  if ( *(_BYTE *)(a1 + 51) == 1 )
  {
    v1 = 4096;
    v2 = 0x100000;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 51) != 2 )
      return result;
    v1 = 4;
    v2 = 4096;
  }
  v3 = *(_QWORD **)(a1 + 72);
  v4 = v3[9];
  if ( v4 )
  {
    result = v1;
    v3[9] = ~(v1 - 1) & (v4 + v1 - 1);
    if ( v3[10] < (unsigned __int64)v1 )
      v3[10] = v1;
  }
  v6 = v3[1];
  if ( v6 )
  {
    result = v2;
    v3[1] = ~(v2 - 1) & (v6 + v2 - 1);
    if ( v3[2] < (unsigned __int64)v2 )
      v3[2] = v2;
  }
  v7 = v3[5];
  if ( v7 )
  {
    result = v2;
    v3[5] = ~(v2 - 1) & (v7 + v2 - 1);
    if ( v3[6] < (unsigned __int64)v2 )
      v3[6] = v2;
  }
  return result;
}
