/*
 * XREFs of PsSetSystemPagePriorityThread
 * Callers:
 *     MiRelocateMapImage
 *     MiValidateSectionMap
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall PsSetSystemPagePriorityThread(__int64 a1, int a2)
{
  unsigned int v3; // r8d
  int v4; // ecx
  int v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  bool v8; // zf

  --*(_WORD *)(a1 + 486);
  v3 = *(unsigned __int8 *)(a1 + 1449);
  v4 = *(_DWORD *)(a1 + 1448);
  v5 = a2 << 9;
  if ( (v3 & 1) != 0 )
  {
    v6 = (v3 >> 1) & 7;
    v7 = v4 & 0xFFFFF1FF;
  }
  else
  {
    v6 = -1;
    v7 = v4 | 0x100;
  }
  *(_DWORD *)(a1 + 1448) = v5 | v7;
  v8 = (*(_WORD *)(a1 + 486))++ == 0xFFFF;
  if ( v8 && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v6;
}
