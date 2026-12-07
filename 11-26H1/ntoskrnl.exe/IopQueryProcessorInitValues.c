/*
 * XREFs of IopQueryProcessorInitValues
 * Callers:
 *     IoInitializeProcessor
 *     IoInitSystemPreDrivers
 *     PspInitializeQuotaBlock
 * Callees:
 *     MmIsThisAnNtAsSystem
 */

__int64 __fastcall IopQueryProcessorInitValues(__int64 a1)
{
  __int16 v2; // ax
  __int16 v3; // r8
  __int16 v4; // dx
  int v5; // ecx
  __int64 result; // rax

  if ( MmIsThisAnNtAsSystem() )
  {
    v2 = 128;
    v3 = 256;
    v4 = 96;
    v5 = 32;
  }
  else
  {
    v2 = 64;
    v5 = 0;
    v4 = 32;
    v3 = 128;
  }
  *(_WORD *)(a1 + 6) = v4;
  *(_WORD *)a1 = v4;
  *(_WORD *)(a1 + 4) = v2;
  *(_WORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 28) = v5;
  *(_WORD *)(a1 + 2) = v2;
  *(_DWORD *)(a1 + 12) = 280;
  *(_DWORD *)(a1 + 16) = 72 * IopMediumIrpStackLocations + 208;
  result = (unsigned int)IopLargeIrpStackLocations;
  *(_DWORD *)(a1 + 24) = 184;
  *(_DWORD *)(a1 + 20) = 72 * result + 208;
  return result;
}
