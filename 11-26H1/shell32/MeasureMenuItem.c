/*
 * XREFs of MeasureMenuItem @ 0x1802E66A0
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_GetIconSize @ 0x18016C6C8 (ImageList_GetIconSize.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z @ 0x18053835C (-MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall MeasureMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // ecx
  LONG v12; // eax
  __int64 v13; // rcx
  int v14; // ecx
  int v16; // [rsp+20h] [rbp-38h] BYREF
  int cy; // [rsp+24h] [rbp-34h] BYREF
  tagSIZE sz; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0LL;
  sz = 0LL;
  if ( (unsigned int)MeasureMenuItemText(a2, &sz) )
  {
    v16 = 0;
    if ( a4 )
    {
      cy = 0;
      if ( ImageList_GetIconSize(a4, &v16, &cy) )
        v16 += 6;
    }
    v11 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8) + 60);
    v12 = sz.cy;
    v13 = (unsigned int)(v11 + 3);
    if ( (int)v13 > sz.cy )
      v12 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v10) + 60) + 3;
    *(_DWORD *)(a1 + 16) = v12;
    if ( a3 )
      v14 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v10) + 56);
    else
      v14 = 0;
    v5 = 1LL;
    *(_DWORD *)(a1 + 12) = v16 + 12 + sz.cx + v14;
  }
  return v5;
}
