/*
 * XREFs of ?EnumerateItems@CPagedFileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1805982B0
 * Callers:
 *     ?EnumerateItems@CPagedFileLayout@@W7EAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x180161CA0 (-EnumerateItems@CPagedFileLayout@@W7EAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ?EnumerateItems@CPagedFileLayout@@WBA@EAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x180161CB0 (-EnumerateItems@CPagedFileLayout@@WBA@EAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 * Callees:
 *     ?GetSize@CPagedFileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180598AE0 (-GetSize@CPagedFileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z.c)
 *     ?_EnumerateColumnItems@CPagedFileLayout@@AEAAXAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1805992A4 (-_EnumerateColumnItems@CPagedFileLayout@@AEAAXAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 */

__int64 __fastcall CPagedFileLayout::EnumerateItems(CPagedFileLayout *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  bool v8; // zf
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  HIDWORD(v13) = 0;
  CPagedFileLayout::GetSize(a1, (struct CTileLayoutSize1D *)&v13, 0LL);
  v8 = *((_DWORD *)a1 + 10) == 1;
  v12 = *a2;
  if ( v8 )
  {
    v9 = HIDWORD(v13) - *((_DWORD *)a2 + 1);
    HIDWORD(v12) = HIDWORD(v13) - *(_DWORD *)a2;
    LODWORD(v12) = v9;
  }
  v10 = v12;
  if ( (int)v12 <= 0 )
    v10 = 0;
  LODWORD(v12) = v10;
  if ( *((_DWORD *)a1 + 30) )
    CPagedFileLayout::_EnumerateColumnItems(a1, &v12, a3, a4);
  return 0LL;
}
