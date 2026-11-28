/*
 * XREFs of ?_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802EF0B8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED2CC (--$s_EnumAdaptor@V_lambda_b9b3f80f1d2c4cb8f1e6e7765f24b2ea_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ?AppendElements@CSummaryGridRoot@@QEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802ED758 (-AppendElements@CSummaryGridRoot@@QEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 *     ?SetBoundsCells@CSummaryGridTileElement@@QEAAXAEBUtagRECT@@@Z @ 0x1802DDA84 (-SetBoundsCells@CSummaryGridTileElement@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CSummaryGridRoot::_UpdateTilePosition(
        CSummaryGridRoot *this,
        unsigned int a2,
        struct DirectUI::Element *a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  __int64 v7; // rdi
  const struct Geometry::CRect *v8; // r8
  CSummaryGridTileElement *v9; // rax
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  struct tagRECT v13; // [rsp+50h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 25);
  *(_QWORD *)&v13.left = 0LL;
  *(_QWORD *)&v13.right = 0LL;
  v11 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2, 1LL);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 25);
    v12 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 216LL))(
           v7,
           0LL,
           0LL,
           0LL,
           &v12);
    if ( v6 >= 0 )
    {
      LODWORD(v11) = v12 + v11;
      DWORD2(v11) += v12;
      HIDWORD(v11) += DWORD1(v12);
      DWORD1(v11) += DWORD1(v12);
      v6 = DuiExtensions::SetElementBounds(a3, (struct DirectUI::Element *)&v11, v8);
      if ( v6 >= 0 )
      {
        v9 = (CSummaryGridTileElement *)element_cast<CSummaryGridTileElement>((__int64)a3);
        CSummaryGridTileElement::SetBoundsCells(v9, &v13);
      }
    }
  }
  return (unsigned int)v6;
}
