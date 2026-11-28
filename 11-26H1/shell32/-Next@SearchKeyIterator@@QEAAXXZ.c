/*
 * XREFs of ?Next@SearchKeyIterator@@QEAAXXZ @ 0x18052F3F8
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x18052F300 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x18058554C (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SearchKeyIterator::Next(SearchKeyIterator *this)
{
  char v1; // r8
  int v2; // eax

  *(_DWORD *)this += *((_DWORD *)this + 1);
  if ( *(_DWORD *)this < *((_DWORD *)this + 4) )
  {
    v1 = *(_BYTE *)(*(unsigned int *)this + *((_QWORD *)this + 1));
    if ( v1 )
    {
      if ( (unsigned __int8)(v1 + 87) <= 6u
        || (v2 = 2, (*((_BYTE *)this + 20) & 2) != 0) && (unsigned __int8)(v1 + 64) <= 0x39u
        || (*((_BYTE *)this + 20) & 4) != 0 )
      {
        v2 = 3;
      }
    }
    else
    {
      v2 = 0;
    }
    *((_DWORD *)this + 1) = v2;
  }
}
