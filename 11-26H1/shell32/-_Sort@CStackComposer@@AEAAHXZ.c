/*
 * XREFs of ?_Sort@CStackComposer@@AEAAHXZ @ 0x18053C780
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18053BAB0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetSortedItemBitmap@CStackComposer@@UEAAJKPEAPEAUHBITMAP__@@@Z @ 0x18053BE50 (-GetSortedItemBitmap@CStackComposer@@UEAAJKPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     qsort @ 0x1802ABAF0 (qsort.c)
 */

__int64 __fastcall CStackComposer::_Sort(CStackComposer *this)
{
  int i; // ebx

  for ( i = 2; i >= 0; --i )
  {
    if ( *((_QWORD *)this + 3 * (unsigned int)i + 1) )
      break;
  }
  if ( !*((_DWORD *)this + 27) && i >= 0 )
  {
    qsort((char *)this + 8, i + 1, 0x18uLL, s_CompareBitmapData);
    *((_DWORD *)this + 27) = 1;
  }
  return (unsigned int)i;
}
