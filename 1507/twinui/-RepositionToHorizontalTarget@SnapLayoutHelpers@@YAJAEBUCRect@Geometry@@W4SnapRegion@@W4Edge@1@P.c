/*
 * XREFs of ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1804A2960
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1804A1D28 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::RepositionToHorizontalTarget(RECT *a1, int a2, int a3, __int64 a4, tagRECT *lprc)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  LONG v11; // eax
  LONG v12; // eax
  LONG v13; // [rsp+20h] [rbp-48h] BYREF
  LONG v14; // [rsp+28h] [rbp-40h]
  RECT rcSrc; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)(a3 - 2) > 1 )
  {
    v8 = -2147024809;
    v9 = 1087LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)v8);
    return v8;
  }
  rcSrc = *a1;
  SetRectEmpty(lprc);
  (*(void (__fastcall **)(__int64, LONG *))(*(_QWORD *)a4 + 48LL))(a4, &v13);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v13) )
  {
    v8 = -2147418113;
    v9 = 1092LL;
    goto LABEL_3;
  }
  if ( a2 == 1 )
    goto LABEL_11;
  if ( a2 > 2 )
  {
    if ( a2 <= 5 )
    {
      v12 = v14;
      if ( a3 == 2 )
        v12 = v13;
      rcSrc.left = v12;
      goto LABEL_14;
    }
    if ( a2 > 6 && a2 <= 8 )
    {
LABEL_11:
      v11 = v14;
      if ( a3 == 2 )
        v11 = v13;
      rcSrc.right = v11;
    }
  }
LABEL_14:
  CopyRect(lprc, &rcSrc);
  return 0LL;
}
