/*
 * XREFs of ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 * Callers:
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1CRegionShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::GetSpriteClipShape(CWindowNode *this, struct CShapePtr *a2)
{
  __int64 v2; // rax
  DWORD v5; // ebx
  int v6; // eax
  CShape **v7; // rcx
  signed __int32 ShapeData; // eax
  __int64 v9; // rcx
  CShape *v11; // r15
  __int64 v12; // rdx
  signed __int32 v13; // esi
  struct CShape *v14; // r14
  unsigned int v15; // eax
  unsigned int v16; // [rsp+20h] [rbp-79h]
  CShape *v17; // [rsp+30h] [rbp-69h] BYREF
  char v18; // [rsp+38h] [rbp-61h]
  struct CShape *v19[2]; // [rsp+40h] [rbp-59h] BYREF
  void **v20; // [rsp+50h] [rbp-49h] BYREF
  __int64 v21; // [rsp+58h] [rbp-41h]
  FastRegion::CRegion *v22; // [rsp+60h] [rbp-39h] BYREF
  int v23; // [rsp+68h] [rbp-31h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v2 = *((_QWORD *)this + 101);
  v5 = 0;
  if ( v2 && *(_BYTE *)(v2 + 160) )
  {
    CShapePtr::~CShapePtr(a2);
    *((_BYTE *)a2 + 8) = 0;
    *(_QWORD *)a2 = &CRectanglesShape::sc_emptyShape;
    return v5;
  }
  v21 = 0LL;
  v20 = &CRegionShape::`vftable';
  v23 = 0;
  v22 = (FastRegion::CRegion *)&v23;
  v24 = 0LL;
  v6 = CRegion::TryAddRectangles(&v22, (const struct tagRECT *)this + 44, 1u);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      465LL,
      (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
      (const char *)(unsigned int)v6,
      v16);
  }
  v7 = (CShape **)*((_QWORD *)this + 101);
  v17 = 0LL;
  v18 = 0;
  ShapeData = CGeometry::GetShapeData(v7, (const struct D2D_SIZE_F *)((char *)this + 140), &v17);
  v5 = ShapeData;
  if ( ShapeData >= 0 )
  {
    v11 = v17;
    v19[0] = 0LL;
    v13 = CShape::TryOptimizedCombinePaths(v17, 0LL, (char *)&v20, 0LL, 1, v19);
    v5 = v13;
    if ( v13 < 0 )
    {
      v15 = 456;
    }
    else
    {
      v14 = v19[0];
      if ( v19[0] )
      {
        goto LABEL_13;
      }
      v13 = CShape::D2DCombine((__int64)v11, v12, (__int64)&v20, 0LL, 1, v19);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v14 = v19[0];
LABEL_13:
        v5 = v13;
        CShapePtr::~CShapePtr(a2);
        *(_QWORD *)a2 = v14;
        *((_BYTE *)a2 + 8) = 1;
        if ( v18 && v17 )
        {
          (**(void (__fastcall ***)(CShape *, __int64))v17)(v17, 1LL);
        }
        v17 = 0LL;
        v18 = 0;
        goto LABEL_15;
      }
      v15 = 467;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, v15, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x62Au, 0LL);
    CShapePtr::~CShapePtr((CShapePtr *)&v17);
LABEL_15:
    CRegionShape::~CRegionShape((CRegionShape *)&v20);
    return v5;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x624u, 0LL);
  if ( v18 && v17 )
  {
    (**(void (__fastcall ***)(CShape *, __int64))v17)(v17, 1LL);
  }
  v17 = 0LL;
  v18 = 0;
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  FastRegion::CRegion::FreeMemory(&v22);
  v9 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v5;
}
