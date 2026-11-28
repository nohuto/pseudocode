/*
 * XREFs of ?AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x1800BC12C
 * Callers:
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x1800BC028 (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall AreWorkAreasEqual(const struct tagLVWORKAREAWITHDPI *a1, const struct tagLVWORKAREAWITHDPI *a2, int a3)
{
  int i; // ebx

  for ( i = 0; i < a3; ++i )
  {
    if ( !EqualRect((const RECT *)((char *)a1 + 20 * i), (const RECT *)((char *)a2 + 20 * i))
      || *((_DWORD *)a1 + 5 * i + 4) != *((_DWORD *)a2 + 5 * i + 4) )
    {
      return 0;
    }
  }
  return 1;
}
