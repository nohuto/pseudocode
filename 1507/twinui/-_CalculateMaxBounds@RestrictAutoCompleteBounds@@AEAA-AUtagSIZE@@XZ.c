/*
 * XREFs of ?_CalculateMaxBounds@RestrictAutoCompleteBounds@@AEAA?AUtagSIZE@@XZ @ 0x1804432E0
 * Callers:
 *     ?OnListenedPropertyChanged@RestrictAutoCompleteBounds@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180442F20 (-OnListenedPropertyChanged@RestrictAutoCompleteBounds@@UEAAXPEAVElement@DirectUI@@PEBUPropertyIn.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546D38 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

struct tagSIZE __fastcall RestrictAutoCompleteBounds::_CalculateMaxBounds(RestrictAutoCompleteBounds *this, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  struct DirectUI::Element *Root; // rax
  struct tagSIZE ElementExtent; // rax
  LONG v8; // ebx
  __int64 v9; // r8
  LONG v10; // eax
  int v11; // r8d
  int v12; // eax
  struct tagSIZE v14; // [rsp+20h] [rbp-48h]
  _DWORD v15[4]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v16[4]; // [rsp+38h] [rbp-30h] BYREF
  int v17; // [rsp+3Ch] [rbp-2Ch]
  _BYTE v18[4]; // [rsp+48h] [rbp-20h] BYREF
  int v19; // [rsp+4Ch] [rbp-1Ch]

  *(_QWORD *)a2 = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    if ( *((_QWORD *)this + 10) )
    {
      v4 = *((_QWORD *)this + 14);
      if ( v4 )
      {
        if ( (int)DUI_GetRootRelativeBounds(v4, a2, v16) >= 0
          && (int)DUI_GetRootRelativeBounds(*((_QWORD *)this + 6), v5, v15) >= 0 )
        {
          Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 14));
          ElementExtent = DUI_GetElementExtent(Root);
          v8 = ElementExtent.cy - v17;
          v14 = DUI_GetElementExtent(*((struct DirectUI::Element **)this + 10));
          DUI_GetElementRelativeRect(*((_QWORD *)this + 6), *((_QWORD *)this + 10), v9, v18);
          v10 = v8 + v19 - v14.cy;
          v11 = v15[1] - v17;
          *(_DWORD *)a2 = v15[2] - v15[0];
          v12 = v10 / 2;
          if ( v11 < v12 )
            v12 = v11;
          *(_DWORD *)(a2 + 4) = v12;
        }
      }
    }
  }
  return (struct tagSIZE)a2;
}
