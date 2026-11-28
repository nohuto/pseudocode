/*
 * XREFs of ?_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z @ 0x1802D5560
 * Callers:
 *     ?GetFirstTile@CTileView@@UEAAJPEAUGET_TILE_INFO@@@Z @ 0x1802CE230 (-GetFirstTile@CTileView@@UEAAJPEAUGET_TILE_INFO@@@Z.c)
 *     ?GetNextTile@CTileView@@UEAAJPEBGPEAUGET_TILE_INFO@@@Z @ 0x1802CE710 (-GetNextTile@CTileView@@UEAAJPEBGPEAUGET_TILE_INFO@@@Z.c)
 *     ?GetSelection@CTileView@@UEAAJPEAV?$CCoSimpleArray@PEAUGET_TILE_INFO@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUGET_TILE_INFO@@@@@@@Z @ 0x1802CE820 (-GetSelection@CTileView@@UEAAJPEAV-$CCoSimpleArray@PEAUGET_TILE_INFO@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?GetTileByAppID@CTileView@@UEAAJPEBGPEAUGET_TILE_INFO@@@Z @ 0x1802CEAC0 (-GetTileByAppID@CTileView@@UEAAJPEBGPEAUGET_TILE_INFO@@@Z.c)
 *     ?GetTileByCell@CTileView@@UEAAJ_KAEBUtagPOINT@@PEAUGET_TILE_INFO@@@Z @ 0x1802CEB30 (-GetTileByCell@CTileView@@UEAAJ_KAEBUtagPOINT@@PEAUGET_TILE_INFO@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TransformBoundsFromElementToScreen@DuiExtensions@@YAJPEAVElement@DirectUI@@PEAUCRect@Geometry@@@Z @ 0x1802F4084 (-TransformBoundsFromElementToScreen@DuiExtensions@@YAJPEAVElement@DirectUI@@PEAUCRect@Geometry@@.c)
 */

__int64 __fastcall CTileView::_GetTile(CTileView *this, unsigned int a2, LPVOID *a3)
{
  int v3; // ebx
  __int64 v7; // rsi
  struct CGridContent *CurrentContent; // rax
  void *v9; // rax
  DuiExtensions *v10; // rax
  struct Geometry::CRect *v11; // r8
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  void *v14; // [rsp+88h] [rbp+20h] BYREF

  v13 = a2;
  v3 = 0;
  if ( a2 == -1 )
  {
    *(_DWORD *)a3 = 0;
  }
  else if ( CTileView::_GetCurrentContent(this) )
  {
    v7 = *((_QWORD *)this + 34);
    CoTaskMemFree(a3[1]);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 32LL))(v7, a2, (char *)a3 + 8);
    if ( v3 >= 0 )
    {
      CurrentContent = CTileView::_GetCurrentContent(this);
      if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)CurrentContent + 216,
                  (__int64)&v13,
                  &v14) >= 0
        && (v9 = v14) != 0LL )
      {
        *(_DWORD *)a3 = 1;
        a3[2] = v9;
      }
      else
      {
        *(_DWORD *)a3 = 2;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, char *, char *, char *, _QWORD))(**((_QWORD **)this + 30) + 128LL))(
               *((_QWORD *)this + 30),
               a2,
               (char *)a3 + 24,
               (char *)a3 + 32,
               (char *)a3 + 48,
               0LL) < 0 )
        {
          *(_DWORD *)a3 = 0;
          return 0;
        }
        else
        {
          v10 = CTileView::_GetCurrentContent(this);
          return (unsigned int)DuiExtensions::TransformBoundsFromElementToScreen(
                                 v10,
                                 (struct DirectUI::Element *)(a3 + 6),
                                 v11);
        }
      }
    }
  }
  return (unsigned int)v3;
}
