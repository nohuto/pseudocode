/*
 * XREFs of ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180240EF0
 * Callers:
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180240B60 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 *     DSA_InsertItem @ 0x1801FEC50 (DSA_InsertItem.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180240E10 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 */

__int64 __fastcall CMultipleValues::InsertValue(HDSA *this, int a2, const struct tagPROPVARIANT *a3)
{
  int HasValue; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-48h] BYREF

  HasValue = 1;
  if ( a3->vt )
  {
    HasValue = CMultipleValues::HasValue(this, a3, 0LL);
    if ( HasValue == 1 )
    {
      HasValue = PropVariantCopy(&pvarDest, a3);
      if ( HasValue >= 0 )
      {
        if ( DSA_InsertItem(this[7], a2, &pvarDest) == -1 )
        {
          HasValue = -2147024882;
        }
        else
        {
          HasValue = 0;
          *((_BYTE *)this + 64) = 1;
          pvarDest.vt = 0;
        }
        PropVariantClear_0(&pvarDest);
      }
    }
  }
  return (unsigned int)HasValue;
}
