/*
 * XREFs of MeasureMenuItem @ 0x18021B350
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z @ 0x1804EC04C (-MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z.c)
 *     ImageList_GetIconSize @ 0x18055A6BC (ImageList_GetIconSize.c)
 */

__int64 __fastcall MeasureMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  LONG v14; // eax
  __int64 v15; // rcx
  int v16; // ecx
  int v18; // [rsp+20h] [rbp-38h] BYREF
  tagSIZE sz; // [rsp+28h] [rbp-30h] BYREF
  int cy; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  if ( (unsigned int)MeasureMenuItemText(a2, &sz) )
  {
    v18 = 0;
    if ( a4 && ImageList_GetIconSize(a4, &v18, &cy) )
      v18 += 6;
    v12 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8, v10) + 52);
    v14 = sz.cy;
    v15 = (unsigned int)(v12 + 3);
    if ( (int)v15 > sz.cy )
      v14 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v11, v13) + 52) + 3;
    *(_DWORD *)(a1 + 16) = v14;
    if ( a3 )
      LODWORD(v7) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v11, v13) + 48);
    v16 = v7 + sz.cx;
    v7 = 1LL;
    *(_DWORD *)(a1 + 12) = v18 + 12 + v16;
  }
  return v7;
}
