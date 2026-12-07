/*
 * XREFs of MiProcessHotPatchUndoTable
 * Callers:
 *     MiPrepareToHotPatchImage
 * Callees:
 *     RtlClearBits
 *     RtlDetermineHotPatchUndoExtent
 */

void __fastcall MiProcessHotPatchUndoTable(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  ULONG StartingIndex; // [rsp+48h] [rbp+10h] BYREF
  unsigned int i; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  StartingIndex = 0;
  for ( i = 0; v2 < *(_DWORD *)(a2 + 16); ++v2 )
  {
    if ( RtlDetermineHotPatchUndoExtent(*(_QWORD *)(a2 + 24), 0, v2, (int *)&StartingIndex, &i) )
    {
      RtlClearBits(*(PRTL_BITMAP *)(a1 + 48), StartingIndex, i - StartingIndex + 1);
    }
  }
}
