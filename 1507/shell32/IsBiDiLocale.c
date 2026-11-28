/*
 * XREFs of IsBiDiLocale @ 0x1800B8B58
 * Callers:
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802672BC (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z @ 0x1802B41B0 (-OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?IsCurrentThreadRTL@@YA_NXZ @ 0x18033271C (-IsCurrentThreadRTL@@YA_NXZ.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18041F794 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z @ 0x1804CBCA0 (-OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsBiDiLocale(LCID a1)
{
  unsigned int v1; // ebx
  int LCData; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( GetLocaleInfoW(a1, 0x20000070u, (LPWSTR)&LCData, 2) > 0 )
    LOBYTE(v1) = LCData == 1;
  return v1;
}
