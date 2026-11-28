/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1801300F4
 * Callers:
 *     ?ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z @ 0x180102BC8 (-ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18002F6B0 (-Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        struct IExtractIconW *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned __int16 a6)
{
  struct IExtractIconWVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetIconLocation)(IExtractIconW *, UINT, PWSTR, UINT, int *, UINT *); // rbp
  int v9; // eax
  unsigned int v10; // ebx
  HICON hIcon[5]; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  hIcon[0] = 0LL;
  GetIconLocation = lpVtbl[2].GetIconLocation;
  if ( (char *)GetIconLocation == (char *)CAppsFolderThumbnailProvider::Extract )
    v9 = CAppsFolderThumbnailProvider::Extract((CAppsFolderThumbnailProvider *)a1, a2, a3, a4, hIcon, a6 | 0x100000);
  else
    v9 = ((__int64 (__fastcall *)(struct IExtractIconW *, const unsigned __int16 *, _QWORD, HICON *, HICON *, unsigned int))GetIconLocation)(
           a1,
           a2,
           a3,
           a4,
           hIcon,
           a6 | 0x100000u);
  v10 = v9;
  if ( !v9 )
  {
    DestroyIcon(hIcon[0]);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v10;
}
