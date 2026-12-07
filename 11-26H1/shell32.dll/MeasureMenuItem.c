/*
 * XREFs of MeasureMenuItem
 * Callers:
 *     <none>
 * Callees:
 *     ?MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     ImageList_GetIconSize
 */

__int64 __fastcall MeasureMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rcx
  int v9; // ecx
  LONG v10; // eax
  __int64 v11; // rcx
  int v12; // ecx
  int v14; // [rsp+20h] [rbp-38h] BYREF
  int cy; // [rsp+24h] [rbp-34h] BYREF
  tagSIZE sz; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0LL;
  sz = 0LL;
  if ( (unsigned int)MeasureMenuItemText(a2, &sz) )
  {
    v14 = 0;
    if ( a4 )
    {
      cy = 0;
      if ( ImageList_GetIconSize(a4, &v14, &cy) )
      {
        v14 += 6;
      }
    }
    v9 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v8) + 60);
    v10 = sz.cy;
    v11 = (unsigned int)(v9 + 3);
    if ( (int)v11 > sz.cy )
    {
      v10 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 60) + 3;
    }
    *(_DWORD *)(a1 + 16) = v10;
    if ( a3 )
    {
      v12 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 56);
    }
    else
    {
      v12 = 0;
    }
    v5 = 1LL;
    *(_DWORD *)(a1 + 12) = v14 + 12 + sz.cx + v12;
  }
  return v5;
}
