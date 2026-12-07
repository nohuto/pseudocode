/*
 * XREFs of ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddTransientInkDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 *     ?CalcLocalSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?DrawGenericInk@CDrawingContext@@QEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0ffff_EventWriteTransfer
 */

__int64 __fastcall CSuperWetInkScribbleBase::DrawFallback(__int64 *a1, CDrawingContext *a2, _EVENT_DATA_DESCRIPTOR *a3)
{
  double v3; // xmm2_8
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64 *, int *, __int64 *, __int64 *, int *); // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  const struct tagRECT *v18; // rax
  __int64 v19; // r8
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+30h] [rbp-99h] BYREF
  struct IDCompositionDirectInkWetStrokePartner *v21; // [rsp+40h] [rbp-89h] BYREF
  int v22; // [rsp+48h] [rbp-81h] BYREF
  int v23[2]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v24; // [rsp+58h] [rbp-71h] BYREF
  __int64 v25; // [rsp+60h] [rbp-69h] BYREF
  __int128 v26; // [rsp+68h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+78h] [rbp-51h] BYREF
  int *v28[10]; // [rsp+90h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+E0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_COMPUTESCRIBBLE_DRAWASWETINK_Start,
      (__int64)a3,
      1u,
      &v29);
  }
  *(_QWORD *)&a3->Size = 0LL;
  a3->Ptr = 0LL;
  v7 = *a1;
  v22 = 0;
  v25 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64 *, int *, __int64 *, __int64 *, int *))(v7 + 88);
  v24 = 0LL;
  *(_QWORD *)v23 = 0LL;
  v9 = v8(a1, &v22, &v25, &v24, v23);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      169LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\superwetinkscribble.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1[2] + 96LL))(a1[2]) > 1 )
  {
    v12 = (__int64 *)a1[2];
    v26 = 0LL;
    v13 = *v12;
    v21 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, struct IDCompositionDirectInkWetStrokePartner **))(v13 + 88))(
            v12,
            &v26,
            &v21);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 180LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\superwetinkscribble.cpp",
        (const char *)(unsigned int)v14);
LABEL_17:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
      return v10;
    }
    *(float *)&v20.Ptr = (float)(int)v26;
    *((float *)&v20.Ptr + 1) = (float)SDWORD1(v26);
    *(float *)&v20.Size = (float)SDWORD2(v26);
    *(float *)&v20.Reserved = (float)SHIDWORD(v26);
    v29 = v20;
    v14 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, (__m128 *)&v29, 1LL, 1);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 187LL;
      goto LABEL_11;
    }
    v16 = CDrawingContext::DrawGenericInk(a2, v21, 1);
    v10 = v16;
    if ( v16 < 0 )
    {
      v17 = 192LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\superwetinkscribble.cpp",
        (const char *)(unsigned int)v16);
      CDrawingContext::PopGpuClipRectInternal(a2, 0);
      goto LABEL_17;
    }
    v27 = 0LL;
    v16 = (*(__int64 (__fastcall **)(struct IDCompositionDirectInkWetStrokePartner *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v21 + 32LL))(
            v21,
            &v27);
    v10 = v16;
    if ( v16 < 0 )
    {
      v17 = 195LL;
      goto LABEL_16;
    }
    v20 = 0LL;
    v29 = v27;
    CDrawingContext::CalcLocalSpaceClippedBounds((__int64)a2, &v29, (__int64)&v20);
    v18 = (const struct tagRECT *)PixelAlign((int *)&v29, (unsigned int *)&v20, v3);
    FastRegion::CRegion::CRegion((FastRegion::CRegion *)v28, v18);
    CDrawingContext::AddTransientInkDirtyRegion((FastRegion::CRegion **)a2, v28);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
    {
      McTemplateU0ffff_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_COMPUTESCRIBBLE_DRAWASWETINK_Stop,
        v19,
        *((float *)&v20.Ptr + 1),
        v20.Size,
        v20.Type);
    }
    *a3 = v20;
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)v28);
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
    if ( v21 )
    {
      (*(void (__fastcall **)(struct IDCompositionDirectInkWetStrokePartner *))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  return 0LL;
}
