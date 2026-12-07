/*
 * XREFs of ?_Sort@CStackComposer@@AEAAHXZ
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 *     ?GetSortedItemBitmap@CStackComposer@@UEAAJKPEAPEAUHBITMAP__@@@Z
 * Callees:
 *     qsort
 */

__int64 __fastcall CStackComposer::_Sort(CStackComposer *this)
{
  int i; // ebx

  for ( i = 2; i >= 0; --i )
  {
    if ( *((_QWORD *)this + 3 * (unsigned int)i + 1) )
    {
      break;
    }
  }
  if ( !*((_DWORD *)this + 27) && i >= 0 )
  {
    qsort((char *)this + 8, i + 1, 0x18uLL, s_CompareBitmapData);
    *((_DWORD *)this + 27) = 1;
  }
  return (unsigned int)i;
}
