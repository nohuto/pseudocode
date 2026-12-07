/*
 * XREFs of ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$GetFirstNonNull@VCLegacyNonClientBackground@@VCSpriteVisual@@VCAccent@@VCSystemBackdropVisual@@@CTopLevelWindow@@AEAAPEAVCVisual@@PEAVCLegacyNonClientBackground@@PEAVCSpriteVisual@@PEAVCAccent@@PEAVCSystemBackdropVisual@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?CreateCombinedGeometry@ResourceHelper@@SAJPEBVCBaseGeometryProxy@@0W4Enum@MilCombineMode@@PEAPEAVCCombinedGeometryProxy@@@Z
 *     ?CreateGeometryFromHRGN@ResourceHelper@@SAJPEAUHRGN__@@PEAPEAVCRgnGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateClip@CRectangleVisual@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateClientBlur(CTopLevelWindow *this)
{
  __int64 v1; // r8
  unsigned __int32 v3; // ebx
  CBaseObject *v4; // r15
  struct CBaseGeometryProxy *v5; // r12
  CContainerVisual **v6; // rcx
  CBaseObject **v8; // r13
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // eax
  signed __int32 v13; // eax
  CBaseObject ****v14; // r14
  signed __int32 v15; // eax
  __int64 v16; // rcx
  CBaseObject ***FirstNon; // rax
  signed __int32 inserted; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  CBaseObject *v21; // rsi
  HRGN v22; // rcx
  __int64 v23; // r8
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  __int64 v26; // r8
  signed __int32 v27; // eax
  signed __int32 updated; // eax
  signed __int32 v29; // eax
  __int64 v30; // rax
  CBaseObject ***v31; // rcx
  LONG v32; // xmm1_4
  LONG v33; // xmm2_4
  signed __int32 v34; // eax
  int v35; // eax
  struct tagRECT v36; // [rsp+30h] [rbp-30h] BYREF
  CBaseObject *v37; // [rsp+40h] [rbp-20h] BYREF
  HRGN hrgn; // [rsp+48h] [rbp-18h] BYREF
  struct CBaseGeometryProxy *v39; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v1 = *((_QWORD *)this + 87);
  v37 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  if ( (*(_BYTE *)(v1 + 737) & 4) != 0 )
  {
    v8 = (CBaseObject **)((char *)this + 544);
    v9 = *(_DWORD *)(v1 + 228) - *(_DWORD *)(v1 + 220);
    v10 = *(_DWORD *)(v1 + 232) - *(_DWORD *)(v1 + 224);
    v36.left = *(_DWORD *)(v1 + 284);
    v11 = 0;
    if ( v9 >= 0 )
    {
      v11 = v9;
    }
    v36.right = v11 - *(_DWORD *)(v1 + 288) - *(_DWORD *)(v1 + 272) - *(_DWORD *)(v1 + 268);
    v36.top = *(_DWORD *)(v1 + 292);
    v12 = 0;
    if ( v10 >= 0 )
    {
      v12 = v10;
    }
    v36.bottom = v12 - *(_DWORD *)(v1 + 296) - *(_DWORD *)(v1 + 280) - *(_DWORD *)(v1 + 276);
    if ( *(_QWORD *)(v1 + 424) )
    {
      if ( *v8 )
      {
        CBaseObject::Release(*v8);
        *v8 = 0LL;
      }
    }
    else
    {
      v13 = ResourceHelper::CreateRectangleGeometry(&v36, (struct CRectangleGeometryProxy **)this + 68);
      v3 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xE90u, 0LL);
        return v3;
      }
    }
    v14 = (CBaseObject ****)((char *)this + 280);
    if ( !*((_QWORD *)this + 35) )
    {
      v15 = CSolidRectangleVisual::Create((struct CSolidRectangleVisual **)this + 35);
      v3 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0xE9Bu, 0LL);
        return v3;
      }
      FirstNon = (CBaseObject ***)CTopLevelWindow::GetFirstNonNull<CLegacyNonClientBackground,CSpriteVisual,CAccent,CSystemBackdropVisual>(
                                    v16,
                                    *((_QWORD *)this + 32),
                                    *((_QWORD *)this + 34),
                                    *((_QWORD *)this + 30),
                                    *((_QWORD *)this + 33));
      inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 29), *v14, FirstNon);
      v3 = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0xE9Eu, 0LL);
        return v3;
      }
      v19 = *((_QWORD *)this + 67);
      if ( v19 )
      {
        CVisual::SetInsetFromParent((CVisual *)*v14, (const struct _MARGINS *)(v19 + 72));
      }
      CTopLevelWindow::UpdateWindowScale(this);
    }
    v20 = *((_QWORD *)this + 87);
    v21 = *(CBaseObject **)(v20 + 424);
    if ( !v21 )
    {
      v21 = *v8;
    }
    v22 = 0LL;
    hrgn = 0LL;
    v23 = *(_QWORD *)(v20 + 24);
    if ( v23 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, HRGN *))(*(_QWORD *)v23 + 312LL))(v23, &hrgn);
      v3 = v24;
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0xEABu, 0LL);
        return v3;
      }
      v22 = hrgn;
    }
    if ( v22 )
    {
      v39 = 0LL;
      v25 = ResourceHelper::CreateGeometryFromHRGN(v22, &v37);
      v3 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0xEB2u, 0LL);
        v4 = v37;
        goto LABEL_46;
      }
      v4 = v37;
      v27 = ResourceHelper::CreateCombinedGeometry((__int64)v37, (__int64)v21, v26, &v39);
      v3 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0xEBBu, 0LL);
        goto LABEL_46;
      }
      v5 = v39;
    }
    else
    {
      v5 = v21;
      if ( v21 )
      {
        CBaseObject::AddRef(v21);
      }
    }
    CRectangleVisual::SetRect((CRectangleVisual *)*v14, &v36);
    updated = CRectangleVisual::UpdateClip((CRectangleVisual *)*v14, v5);
    v3 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xEC6u, 0LL);
    }
    else
    {
      v29 = CTopLevelWindow::UpdateColorizationColor(this);
      v3 = v29;
      if ( v29 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v29, 0xEC9u, 0LL);
      }
      else
      {
        v30 = *((_QWORD *)this + 69);
        v31 = *v14;
        *(float *)&v32 = *(float *)(v30 + 32) * *(float *)(v30 + 20);
        *(float *)&v33 = *(float *)(v30 + 32) * *(float *)(v30 + 24);
        *(float *)&v36.left = *(float *)(v30 + 32) * *(float *)(v30 + 16);
        v36.bottom = *(_DWORD *)(v30 + 28);
        v36.top = v32;
        v36.right = v33;
        v34 = CSolidRectangleVisual::UpdateColor((CSolidRectangleVisual *)v31, (const struct _D3DCOLORVALUE *)&v36);
        v3 = v34;
        if ( v34 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0xECBu, 0LL);
        }
      }
    }
    goto LABEL_46;
  }
  v6 = (CContainerVisual **)*((_QWORD *)this + 35);
  if ( !v6 )
  {
    return v3;
  }
  v35 = CVisual::RemoveSelfFromParent(v6);
  if ( v35 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3793LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v35);
  }
  *((_QWORD *)this + 35) = 0LL;
LABEL_46:
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v3;
}
