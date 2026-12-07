/*
 * XREFs of ??$_Med3_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@00U?$less@X@0@@Z
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YA?AU?$pair@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAW4123456@@0@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0U?$less@X@0@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        int *a1,
        int *a2,
        int *a3)
{
  int v4; // r8d
  __int64 result; // rax

  v4 = *a2;
  if ( *a2 < *a1 )
  {
    *a2 = *a1;
    *a1 = v4;
  }
  result = (unsigned int)*a3;
  if ( (int)result < *a2 )
  {
    *a3 = *a2;
    *a2 = result;
    if ( (int)result < *a1 )
    {
      *a2 = *a1;
      *a1 = result;
    }
  }
  return result;
}
