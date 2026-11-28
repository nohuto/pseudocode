/*
 * XREFs of ?_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z @ 0x180116A40
 * Callers:
 *     ?_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z @ 0x1801158A8 (-_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z.c)
 * Callees:
 *     ?GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISIBLE_FLAGS@@@Z @ 0x180115C50 (-GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISI.c)
 *     ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0 (-EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ?GetVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5F0 (-GetVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ?Single@?$CSet@I@@QEBAJPEAI@Z @ 0x1802C8A20 (-Single@-$CSet@I@@QEBAJPEAI@Z.c)
 */

__int64 __fastcall CTileController::_GetScrollPosition(CTileController *this, unsigned int *a2, char a3)
{
  unsigned int v6; // edi
  unsigned int FirstVisibleTile; // eax
  void (__fastcall *v8)(_QWORD, int *); // rdi
  __int64 (__fastcall *v9)(_QWORD, int *, _DWORD **, __int64); // rdi
  int v10; // eax
  void *v11; // rbx
  _DWORD *v13; // rax
  unsigned int v14; // eax
  _DWORD *v15; // [rsp+50h] [rbp+30h] BYREF
  int v16; // [rsp+58h] [rbp+38h] BYREF
  char v17; // [rsp+68h] [rbp+48h] BYREF

  v6 = 0;
  FirstVisibleTile = CTileController::GetFirstVisibleTile((__int64)this + 24, 0, a3 != 0);
  *a2 = FirstVisibleTile;
  if ( FirstVisibleTile == -1 )
  {
    v8 = *(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 144LL);
    if ( (char *)v8 == (char *)CTileView::GetVisibleSegment )
      CTileView::GetVisibleSegment(*((_QWORD *)this + 10), &v16);
    else
      v8(*((_QWORD *)this + 10), &v16);
    if ( a3 && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 320LL))(*((_QWORD *)this + 18)) == 1 )
    {
      v13 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 10) + 112LL))(
                        *((_QWORD *)this + 10),
                        &v17);
      v16 += *v13 - *((_DWORD *)this + 58);
    }
    v15 = 0LL;
    v9 = *(__int64 (__fastcall **)(_QWORD, int *, _DWORD **, __int64))(**((_QWORD **)this + 18) + 144LL);
    if ( (char *)v9 == (char *)CTileLayout::EnumerateItems )
      v10 = CTileLayout::EnumerateItems(*((_QWORD *)this + 18), &v16, &v15, 1LL);
    else
      v10 = v9(*((_QWORD *)this + 18), &v16, &v15, 1LL);
    v11 = v15;
    v6 = v10;
    if ( v10 >= 0 )
    {
      if ( v15 && *v15 )
      {
        v14 = CSet<unsigned int>::Single(&v15, a2);
        v11 = v15;
        v6 = v14;
      }
      else
      {
        v6 = -2147023728;
      }
    }
    if ( v11 )
    {
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v11);
      operator delete(v11);
    }
  }
  return v6;
}
