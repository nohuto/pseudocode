/*
 * XREFs of ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??0SamplerMode@@QEAA@W4D2D1_INTERPOLATION_MODE@@W4Enum@ExtendMode@@1@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CVisualBitmap::GenerateDrawList(
        CVisualBitmap *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  int v7; // ecx
  int v8; // eax
  signed __int32 v9; // ebx
  signed __int32 DrawList; // eax
  __int16 v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+32h] [rbp-CEh]
  __int16 v14; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+42h] [rbp-BEh]
  __int64 (__fastcall ***v16)(_QWORD, __int64); // [rsp+50h] [rbp-B0h] BYREF
  CSurfaceDrawListBrush *v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  float v19; // [rsp+68h] [rbp-98h]
  float v20; // [rsp+6Ch] [rbp-94h]
  CSurfaceDrawListBrush **v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  char v23; // [rsp+80h] [rbp-80h]
  __int64 v24[3]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v25; // [rsp+A0h] [rbp-60h] BYREF
  int v26; // [rsp+B0h] [rbp-50h]
  int v27; // [rsp+FCh] [rbp-4h]
  char v28; // [rsp+100h] [rbp+0h]
  CDrawingContext *v29[6]; // [rsp+110h] [rbp+10h] BYREF
  int v30; // [rsp+144h] [rbp+44h]
  _BYTE v31[4496]; // [rsp+160h] [rbp+60h] BYREF

  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v31);
  v7 = *((_DWORD *)a2 + 58);
  v17 = 0LL;
  v18 = 0LL;
  v8 = D2DInterpolationModeFromMilInterpolationMode(v7);
  SamplerMode::SamplerMode((char *)&v12, v8, 1, 1);
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v29, a2);
  v26 = 0;
  v27 = 257;
  v25 = 0LL;
  v28 = 0;
  CDrawListBitmap::CDrawListBitmap(
    (CDrawListBitmap *)v24,
    (struct IBitmapResource *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
  CDrawListBitmap::GetSize((CDrawListBitmap *)v24, &v16);
  v19 = (float)(int)v16;
  CDrawListBitmap::GetSize((CDrawListBitmap *)v24, &v16);
  v22 = 0LL;
  v23 = 1;
  v21 = &v17;
  v14 = v12;
  v15 = v13;
  v20 = (float)SHIDWORD(v16);
  v9 = CSurfaceDrawListBrush::CreateWithContentRect(v24, (__int64)&v14, (float *)&v18, (__int64)&v22);
  wil::details::out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>::~out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>((__int64)&v21);
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xACu, 0LL);
  }
  else
  {
    v16 = (__int64 (__fastcall ***)(_QWORD, __int64))v17;
    v17 = 0LL;
    CBrushDrawListGenerator::AttachInput((__int64)v29, 0, (__int64 *)&v16);
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v16);
    v30 = 128;
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 v29,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v25,
                 (struct CDrawListEntryBuilder *)v31);
    v9 = DrawList;
    if ( DrawList < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0xB0u, 0LL);
    }
    else
    {
      CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v31);
      v9 = 0;
    }
  }
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v24);
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v29);
  std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v17);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v31);
  return (unsigned int)v9;
}
