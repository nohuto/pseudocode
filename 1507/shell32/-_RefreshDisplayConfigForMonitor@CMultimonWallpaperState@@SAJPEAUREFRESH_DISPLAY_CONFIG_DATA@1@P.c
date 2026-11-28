/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180038EDC
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003925C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1804BC5D0 (-s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagR.c)
 * Callees:
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x180038DA8 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18012CD80 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18014D1B4 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x18014D1DC (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
        struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *a1,
        HMONITOR a2,
        struct tagRECT *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int inserted; // ebp
  HRGN RectRgnIndirect; // rax
  HRGN v11; // rcx
  HRGN v12; // rsi
  struct tagRECT *v13; // rsi
  char v14; // si
  int v15; // edi
  char *Ptr; // r14
  const unsigned __int16 *v17; // rcx
  int v18; // r8d
  int v19; // edx
  int v21; // esi
  _BYTE *i; // rcx
  CTranscodedImage *v23; // rax
  CTranscodedImage *v24; // rdi
  unsigned int v25; // edx

  inserted = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v11 = (HRGN)*((_QWORD *)a1 + 2);
  v12 = RectRgnIndirect;
  if ( v11 )
  {
    CombineRgn(v11, *((HRGN *)a1 + 2), RectRgnIndirect, 2);
    DeleteObject(v12);
  }
  else
  {
    *((_QWORD *)a1 + 2) = RectRgnIndirect;
  }
  if ( a3->right - a3->left < a3->bottom - a3->top )
    ++*((_DWORD *)a1 + 12);
  else
    ++*((_DWORD *)a1 + 11);
  if ( *((_BYTE *)a1 + 24) )
  {
    v13 = (struct tagRECT *)((char *)a1 + 28);
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *v13 = *a3;
    }
    else if ( *((_DWORD *)a1 + 9) - v13->left != a3->right - a3->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != a3->bottom - a3->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
  }
  v14 = 0;
  v15 = 0;
  do
  {
    if ( v15 >= *((_DWORD *)a1 + 2) )
      break;
    Ptr = (char *)g_pfn_DPA_GetPtr(**(HDPA **)a1, v15);
    v17 = a4;
    do
    {
      v18 = *(const unsigned __int16 *)((char *)v17 + Ptr + 1212 - (char *)a4);
      v19 = *v17 - v18;
      if ( v19 )
        break;
      ++v17;
    }
    while ( v18 );
    if ( !v19 )
    {
      v14 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        (CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr,
        a2);
      *((_DWORD *)Ptr + 374) = a5;
    }
    ++v15;
  }
  while ( !v14 );
  if ( !v14 )
  {
    v21 = 0;
    for ( i = (_BYTE *)(*(_QWORD *)a1 + 48LL); *i; ++i )
    {
      if ( (unsigned __int64)++v21 >= 0x100 )
        return (unsigned int)inserted;
    }
    if ( v21 >= 0 )
    {
      v23 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v24 = v23;
      if ( v23 )
      {
        CTranscodedImage::CTranscodedImage(v23, v21);
        *((_DWORD *)v24 + 374) = -1;
        *((_QWORD *)v24 + 186) = 0LL;
        CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(v24, a2);
        StringCchCopyW((unsigned __int16 *)v24 + 606, 0x80uLL, a4);
      }
      else
      {
        v24 = 0LL;
      }
      if ( v24 )
      {
        inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                     *(_QWORD *)a1,
                     *((unsigned int *)a1 + 3),
                     v24);
        if ( inserted < 0 )
        {
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v24, v25);
        }
        else
        {
          *((_DWORD *)v24 + 374) = a5;
          *(_BYTE *)(v21 + *(_QWORD *)a1 + 48LL) = 1;
          ++*((_DWORD *)a1 + 3);
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)inserted;
}
