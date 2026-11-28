/*
 * XREFs of ViewModeFromSVID @ 0x18020F950
 * Callers:
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x180063440 (-GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewModeFromSVID(_QWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8

  result = 0LL;
  v3 = *a1 - *(_QWORD *)&VID_LargeIcons.Data1;
  if ( *a1 == *(_QWORD *)&VID_LargeIcons.Data1 )
    v3 = a1[1] - *(_QWORD *)VID_LargeIcons.Data4;
  if ( v3 )
  {
    v4 = *a1 - *(_QWORD *)&VID_SmallIcons.Data1;
    if ( *a1 == *(_QWORD *)&VID_SmallIcons.Data1 )
      v4 = a1[1] - *(_QWORD *)VID_SmallIcons.Data4;
    if ( !v4 )
    {
      *a2 = 2;
      return result;
    }
    v5 = *a1 - *(_QWORD *)&VID_Thumbnails.Data1;
    if ( *a1 == *(_QWORD *)&VID_Thumbnails.Data1 )
      v5 = a1[1] - *(_QWORD *)VID_Thumbnails.Data4;
    if ( !v5 )
    {
      *a2 = 5;
      return result;
    }
    v6 = *a1 - *(_QWORD *)&VID_ThumbStrip.Data1;
    if ( *a1 == *(_QWORD *)&VID_ThumbStrip.Data1 )
      v6 = a1[1] - *(_QWORD *)VID_ThumbStrip.Data4;
    if ( !v6 )
    {
      *a2 = 7;
      return result;
    }
    v7 = *a1 - *(_QWORD *)&VID_List.Data1;
    if ( *a1 == *(_QWORD *)&VID_List.Data1 )
      v7 = a1[1] - *(_QWORD *)VID_List.Data4;
    if ( !v7 )
    {
      *a2 = 3;
      return result;
    }
    v8 = *a1 - *(_QWORD *)&VID_Tile.Data1;
    if ( *a1 == *(_QWORD *)&VID_Tile.Data1 )
      v8 = a1[1] - *(_QWORD *)VID_Tile.Data4;
    if ( !v8 )
    {
      *a2 = 6;
      return result;
    }
    v9 = *a1 - *(_QWORD *)&VID_Details.Data1;
    if ( *a1 == *(_QWORD *)&VID_Details.Data1 )
      v9 = a1[1] - *(_QWORD *)VID_Details.Data4;
    if ( !v9 )
    {
      *a2 = 4;
      return result;
    }
    v10 = *a1 - *(_QWORD *)&VID_Content.Data1;
    if ( *a1 == *(_QWORD *)&VID_Content.Data1 )
      v10 = a1[1] - *(_QWORD *)VID_Content.Data4;
    if ( !v10 )
    {
      *a2 = 8;
      return result;
    }
    result = 2147500037LL;
  }
  *a2 = 1;
  return result;
}
