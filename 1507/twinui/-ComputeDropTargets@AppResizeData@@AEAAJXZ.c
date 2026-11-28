/*
 * XREFs of ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x1804D8CA0
 * Callers:
 *     ??$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeData@@AEAPEAUIAppLayout@@@Z @ 0x1804D8960 (--$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVApp.c)
 *     ?RecomputeDropTargets@AppResizeData@@UEAAJXZ @ 0x1804D93E0 (-RecomputeDropTargets@AppResizeData@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddDropTarget@AppResizeData@@AEAAJW4ResizeDropLocation@@AEBUCRect@Geometry@@@Z @ 0x1804D8B54 (-AddDropTarget@AppResizeData@@AEAAJW4ResizeDropLocation@@AEBUCRect@Geometry@@@Z.c)
 *     ?ComputeLeftMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x1804D8F44 (-ComputeLeftMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 *     ?ComputeMiddleMagnetRect@AppResizeData@@AEAAXPEAUCRect@Geometry@@@Z @ 0x1804D90FC (-ComputeMiddleMagnetRect@AppResizeData@@AEAAXPEAUCRect@Geometry@@@Z.c)
 *     ?ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x1804D91B8 (-ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall AppResizeData::ComputeDropTargets(AppResizeData *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int128 v6; // xmm6
  int v7; // r12d
  int v8; // edi
  int v9; // ebx
  int v10; // r14d
  int v11; // eax
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // edi
  __int128 v15; // [rsp+28h] [rbp-39h] BYREF
  __int128 v16; // [rsp+38h] [rbp-29h] BYREF
  __int128 v17; // [rsp+48h] [rbp-19h] BYREF
  __int128 v18; // [rsp+58h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), &v18);
  v16 = v18;
  v17 = 0LL;
  v2 = AppResizeData::ComputeLeftMinWidthMagnetRect(this, (struct Geometry::CRect *)&v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v2 = AppResizeData::AddDropTarget(this, 1, &v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 123LL;
    goto LABEL_3;
  }
  v6 = v16;
  v15 = v16;
  DWORD2(v15) = v17;
  v2 = AppResizeData::AddDropTarget(this, 0, &v15);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 128LL;
    goto LABEL_3;
  }
  v16 = 0LL;
  v2 = AppResizeData::ComputeRightMinWidthMagnetRect(this, (struct Geometry::CRect *)&v16);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 132LL;
    goto LABEL_3;
  }
  v2 = AppResizeData::AddDropTarget(this, 5, &v16);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 133LL;
    goto LABEL_3;
  }
  v15 = v6;
  LODWORD(v15) = DWORD2(v16);
  v2 = AppResizeData::AddDropTarget(this, 6, &v15);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 138LL;
    goto LABEL_3;
  }
  v15 = 0LL;
  AppResizeData::ComputeMiddleMagnetRect(this, (struct Geometry::CRect *)&v15);
  v7 = v15;
  v8 = DWORD2(v17);
  v9 = v16;
  if ( (int)v15 < SDWORD2(v17) || (v10 = DWORD2(v15), SDWORD2(v15) > (int)v16) )
  {
    if ( (int)v16 > SDWORD2(v17) )
    {
      v15 = v6;
      LODWORD(v15) = DWORD2(v17);
      DWORD2(v15) = v16;
      v2 = AppResizeData::AddDropTarget(this, 2, &v15);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 178LL;
        goto LABEL_3;
      }
    }
  }
  else
  {
    v11 = AppResizeData::AddDropTarget(this, 3, &v15);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x95,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    if ( v7 > v8 )
    {
      v15 = v6;
      LODWORD(v15) = v8;
      DWORD2(v15) = v7;
      v13 = AppResizeData::AddDropTarget(this, 2, &v15);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x9E,
          (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
          (const char *)(unsigned int)v13);
        return v14;
      }
    }
    if ( v10 < v9 )
    {
      v15 = v6;
      LODWORD(v15) = v10;
      DWORD2(v15) = v9;
      v2 = AppResizeData::AddDropTarget(this, 4, &v15);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 168LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
