/*
 * XREFs of ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 * Callers:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 * Callees:
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 */

__int64 __fastcall DUI_MapElementPoint(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  __int64 *v5; // rbx
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 Location; // rax

  v5 = a5;
  result = *a4;
  v8 = a1;
  *a5 = *a4;
  if ( a1 )
  {
    do
    {
      if ( v8 == a2 )
      {
        break;
      }
      Location = DUI_GetLocation(v8);
      *(_DWORD *)v5 += Location;
      *((_DWORD *)v5 + 1) += HIDWORD(Location);
      result = DirectUI::Element::GetParent(v8);
      v8 = result;
    }
    while ( result );
  }
  if ( a2 )
  {
    if ( v8 != a2 )
    {
      a5 = 0LL;
      DUI_MapElementPoint(a2, 0LL, 1LL, &a5, &a5);
      *(_DWORD *)v5 -= (_DWORD)a5;
      result = HIDWORD(a5);
      *((_DWORD *)v5 + 1) -= HIDWORD(a5);
    }
  }
  return result;
}
