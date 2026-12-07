/*
 * XREFs of RaspGetUnscaledGlyphData
 * Callers:
 *     RaspRasterize
 * Callees:
 *     RaspConvertDeltas
 *     RaspFreeMemory
 *     RaspLoadBearings
 *     RaspLoadGlyphData
 *     RaspMapCharacterCodeToGlyphIndex
 *     RaspMapGlyphIndexToLocation
 */

__int64 __fastcall RaspGetUnscaledGlyphData(__int64 a1, unsigned __int16 a2, __int64 *a3, int *a4, __int64 *a5)
{
  unsigned int *v7; // rcx
  __int64 v8; // rbx
  unsigned __int16 v10; // si
  int v11; // eax
  __int64 *v12; // r15
  int Bearings; // edi
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+90h] [rbp+50h] BYREF

  v17 = 0;
  v7 = *(unsigned int **)(a1 + 24);
  v8 = 0LL;
  v18 = 0;
  v16 = 0LL;
  if ( (int)RaspMapCharacterCodeToGlyphIndex(v7, a2, &v17) >= 0 )
  {
    v10 = v17;
  }
  else
  {
    v10 = 0;
  }
  v11 = RaspMapGlyphIndexToLocation(a1, v10, &v18);
  v12 = a5;
  if ( v11 >= 0 || (v10 = 0, Bearings = RaspMapGlyphIndexToLocation(a1, 0, &v18), Bearings >= 0) )
  {
    v17 = v10;
    v14 = RaspLoadGlyphData(a1, v18, &v17, &v16, v12);
    v8 = v16;
    Bearings = v14;
    if ( v14 >= 0 )
    {
      Bearings = RaspConvertDeltas(v16);
      if ( Bearings >= 0 )
      {
        Bearings = RaspLoadBearings(a1, v17, v8, a4);
      }
    }
  }
  if ( a3 )
  {
    *a3 = v8;
    v8 = 0LL;
  }
  if ( v8 )
  {
    RaspFreeMemory(v8, v12);
  }
  return (unsigned int)Bearings;
}
