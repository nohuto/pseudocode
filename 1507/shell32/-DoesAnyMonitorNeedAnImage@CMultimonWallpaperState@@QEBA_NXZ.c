/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804B7EEC
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7BA4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180156948 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(HDPA *this)
{
  char v1; // bl
  int i; // edi
  _QWORD *Ptr; // rax

  v1 = 0;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this); ++i )
  {
    Ptr = g_pfn_DPA_GetPtr(*this, i);
    if ( Ptr[185] && (!*((_WORD *)Ptr + 20) || *((_BYTE *)Ptr + 584)) )
      return 1;
  }
  return v1;
}
