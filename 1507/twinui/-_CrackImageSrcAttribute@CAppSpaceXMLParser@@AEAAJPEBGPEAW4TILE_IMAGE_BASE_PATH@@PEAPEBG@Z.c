/*
 * XREFs of ?_CrackImageSrcAttribute@CAppSpaceXMLParser@@AEAAJPEBGPEAW4TILE_IMAGE_BASE_PATH@@PEAPEBG@Z @ 0x180311630
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x180028BB0 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 *     ?GetFileUriPrefix@TileUtils@@YAPEBGPEAH@Z @ 0x180323DEC (-GetFileUriPrefix@TileUtils@@YAPEBGPEAH@Z.c)
 *     ?GetMSAppDataPrefix@TileUtils@@YAPEBGPEAH@Z @ 0x180323E08 (-GetMSAppDataPrefix@TileUtils@@YAPEBGPEAH@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_CrackImageSrcAttribute(
        CAppSpaceXMLParser *this,
        unsigned __int16 *a2,
        enum TILE_IMAGE_BASE_PATH *a3,
        const unsigned __int16 **a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v9; // esi
  const WCHAR *FileUriPrefix; // rax
  const WCHAR *v11; // rdx
  __int64 v12; // r12
  int v13; // r9d
  int *v14; // rdx
  __int64 v15; // rcx
  const WCHAR *MSAppDataPrefix; // rax
  int v17; // r9d
  int v18; // r9d
  const unsigned __int16 *v19; // rdx
  const unsigned __int16 *NonMRTImageSubstring; // rax
  int v22; // [rsp+70h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 5;
  *a4 = 0LL;
  v4 = -1LL;
  v9 = -2147221503;
  do
    ++v4;
  while ( a2[v4] );
  FileUriPrefix = (const WCHAR *)TileUtils::GetFileUriPrefix((TileUtils *)&v22, (int *)a2);
  v12 = v22;
  v13 = v4;
  if ( v22 < (int)v4 )
    v13 = v22;
  if ( CompareStringOrdinal(FileUriPrefix, v22, v11, v13, 1) == 2 )
  {
    if ( (*((_DWORD *)this + 8) & 0x2000) != 0 )
    {
      *(_DWORD *)a3 = 4;
LABEL_8:
      *a4 = &a2[v12];
      return 0;
    }
  }
  else
  {
    MSAppDataPrefix = (const WCHAR *)TileUtils::GetMSAppDataPrefix((TileUtils *)&v22, v14);
    v12 = v22;
    v17 = v4;
    if ( v22 < (int)v4 )
      v17 = v22;
    if ( CompareStringOrdinal(MSAppDataPrefix, v22, (LPCWCH)a2, v17, 1) == 2 )
    {
      if ( (*((_DWORD *)this + 8) & 0x800) != 0 )
      {
        *(_DWORD *)a3 = 2;
        goto LABEL_8;
      }
    }
    else
    {
      v18 = v4;
      if ( v4 > 7 )
        v18 = 7;
      if ( CompareStringOrdinal(L"http://", 7, (LPCWCH)a2, v18, 1) == 2 )
        goto LABEL_24;
      if ( v4 > 8 )
        LODWORD(v4) = 8;
      if ( CompareStringOrdinal(L"https://", 8, (LPCWCH)a2, v4, 1) == 2 )
      {
LABEL_24:
        if ( (*((_DWORD *)this + 8) & 0x1000) != 0 )
        {
          *(_DWORD *)a3 = 0;
          *a4 = a2;
          return 0;
        }
      }
      else
      {
        *a4 = a2;
        NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring((LPCWCH)a2, v19);
        if ( NonMRTImageSubstring == a2 )
        {
          *(_DWORD *)a3 = 1;
          return 0;
        }
        if ( (*((_DWORD *)this + 8) & 0x400) != 0 )
        {
          *(_DWORD *)a3 = 1;
          *a4 = NonMRTImageSubstring;
          return 0;
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000000) != 0 )
    Template_zq(v15, &Tile_ImageLoad_BadProtocol, *((const wchar_t **)this + 13), *((_DWORD *)this + 56));
  return v9;
}
