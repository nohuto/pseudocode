/*
 * XREFs of PciSetAllocationAttributes @ 0x140094B78
 * Callers:
 *     PciIoArbiter_PreprocessEntry @ 0x1400949A0 (PciIoArbiter_PreprocessEntry.c)
 *     PciIoArbiter_GetNextAllocationRange @ 0x140094C00 (PciIoArbiter_GetNextAllocationRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetAllocationAttributes(__int64 a1)
{
  __int64 v1; // r10
  char v3; // r8
  char v4; // r9
  char v5; // r8
  __int64 result; // rax
  int v7; // ecx

  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 )
    v1 = *(_QWORD *)(a1 + 56);
  v3 = *(_BYTE *)(a1 + 66) & 0xDF;
  v4 = *(_BYTE *)(a1 + 67) & 0xEF;
  *(_BYTE *)(a1 + 66) = v3;
  *(_BYTE *)(a1 + 67) = v4;
  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 4LL) & 0x20) != 0 )
  {
    v4 |= 0x10u;
    *(_BYTE *)(a1 + 67) = v4;
    v3 |= 0x20u;
  }
  v5 = v3 & 0xFB;
  *(_BYTE *)(a1 + 66) = v5;
  if ( (*(_DWORD *)(v1 + 36) & 2) != 0 )
    *(_BYTE *)(a1 + 66) = v5 | 4;
  result = *(_QWORD *)(a1 + 32);
  v7 = *(_DWORD *)(result + 40);
  if ( !v7 || v7 == 2 || (result = *(unsigned int *)(result + 44), (result & 1) != 0) )
    *(_BYTE *)(a1 + 67) = v4 | 1;
  return result;
}
