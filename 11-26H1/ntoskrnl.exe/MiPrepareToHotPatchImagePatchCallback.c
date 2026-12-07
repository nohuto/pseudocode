/*
 * XREFs of MiPrepareToHotPatchImagePatchCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlClearBits
 *     RtlDetermineHotPatchExtent
 *     RtlIsCodeInEcRanges
 */

char __fastcall MiPrepareToHotPatchImagePatchCallback(__int64 *a1, unsigned int *a2, int a3, unsigned __int8 a4)
{
  __int64 v5; // rbx
  unsigned int v6; // esi
  __int16 v7; // r8
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  ULONG StartingIndex; // [rsp+58h] [rbp+20h] BYREF

  StartingIndex = 0;
  v9 = 0;
  if ( *((_DWORD *)a1 + 2) != a4 )
  {
    if ( (a3 & 0xFC000) != 0x5C000 )
    {
      return 0;
    }
    ++a2;
  }
  v5 = *a1;
  v6 = *a2;
  if ( RtlIsCodeInEcRanges(*a2, *(unsigned int **)(v5 + 144), *(_DWORD *)(v5 + 152)) )
  {
    v7 = -21916;
  }
  else
  {
    v7 = *(_WORD *)(v5 + 136);
  }
  RtlDetermineHotPatchExtent(a3, v6, v7, &StartingIndex, &v9);
  RtlClearBits(*(PRTL_BITMAP *)(v5 + 48), StartingIndex, v9 - StartingIndex + 1);
  return 0;
}
