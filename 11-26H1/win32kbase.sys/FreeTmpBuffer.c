/*
 * XREFs of FreeTmpBuffer
 * Callers:
 *     NtGdiExtCreateRegion
 *     NtGdiGetRegionData
 *     NtGdiOpenDCW
 *     NtGdiPolyPolyDraw
 * Callees:
 *     FreeThreadBufferWithTag
 */

void __fastcall FreeTmpBuffer(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( a1 == *(_QWORD *)(v2 + 2296) )
  {
    **(_QWORD **)(v2 + 2288) = a1;
  }
  else
  {
    FreeThreadBufferWithTag(a1, v3, v4);
  }
}
