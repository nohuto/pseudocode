/*
 * XREFs of ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802FC360
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802FD9D8 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ImageList_GetIconSize @ 0x18055A6BC (ImageList_GetIconSize.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::GetSize(__int64 a1, __int64 a2, HDC a3, __int64 a4, SIZE *psz)
{
  void *v6; // rcx

  v6 = *(void **)(a1 + 24);
  if ( v6 )
  {
    GetThemePartSize(v6, a3, 6, 0, 0LL, TS_TRUE, psz);
  }
  else if ( (unsigned int)CBooleanCheckMarkControl::_EnsureImageList((CBooleanCheckMarkControl *)a1) )
  {
    ImageList_GetIconSize(*(HIMAGELIST *)(a1 + 32), (int *)psz, &psz->cy);
  }
  else
  {
    psz->cy = 0;
    psz->cx = 0;
  }
  return 0LL;
}
