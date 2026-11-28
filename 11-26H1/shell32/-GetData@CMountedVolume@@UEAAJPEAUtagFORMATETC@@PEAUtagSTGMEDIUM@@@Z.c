/*
 * XREFs of ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18040F8D0
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180081828 (IDLData_InitializeClipboardFormats.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMountedVolume::GetData(CMountedVolume *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v6; // edi
  HBITMAP v7; // rax

  v6 = -2147467259;
  IDLData_InitializeClipboardFormats();
  if ( *((_WORD *)this + 6) )
  {
    a3->hBitmap = 0LL;
    a3->pUnkForRelease = 0LL;
    a3->tymed = 1;
    if ( g_cfMountedVolume == a2->cfFormat && (a2->tymed & 1) != 0 )
    {
      v7 = (HBITMAP)GlobalAlloc(0x40u, 0x21EuLL);
      a3->hBitmap = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = 20;
        *((_DWORD *)v7 + 4) = 1;
        return (unsigned int)StringCchCopyW((unsigned __int16 *)v7 + 10, 0x104uLL, (unsigned __int16 *)this + 6);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v6;
}
