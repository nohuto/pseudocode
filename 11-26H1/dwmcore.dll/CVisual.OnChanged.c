/*
 * XREFs of ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?OnChanged@CLayerVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?GetTransform3DEffectNoRef@CVisual@@QEBAPEAVCTransform3D@@XZ
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnInnerTransformChanged@CVisual@@AEAAXXZ
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?UpdateBackdropVisualImageForWindowBackgroundTreatment@CVisual@@AEAAXXZ
 *     ?UpdateContentFlags@CVisual@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::OnChanged(__int64 a1, unsigned int a2, volatile signed __int32 *a3)
{
  unsigned int v6; // r14d
  char v7; // bl
  bool v8; // dl
  int v9; // eax
  int (__fastcall **v10)(volatile signed __int32 *, GUID *, volatile signed __int32 **); // rax
  int v11; // xmm0_4
  int v12; // xmm1_4
  const char *v13; // r9
  float *v14; // rbx
  float *v15; // rdi
  volatile signed __int32 *v16; // rcx
  int v17; // eax
  volatile signed __int32 *v18; // rcx
  volatile signed __int32 *Transform3DEffectNoRef; // rbx
  int v20; // eax
  volatile signed __int32 *v21; // rcx
  struct TransformParentData *TransformParentDataInternal; // rax
  volatile signed __int32 *v24; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v25[2]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v26[2]; // [rsp+30h] [rbp-29h] BYREF
  float *v27; // [rsp+40h] [rbp-19h]
  float *v28; // [rsp+48h] [rbp-11h]
  __int64 *v29; // [rsp+50h] [rbp-9h]
  _BYTE v30[16]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v31; // [rsp+68h] [rbp+Fh] BYREF

  switch ( a2 )
  {
    case 1u:
      goto LABEL_4;
    case 3u:
      v6 = 1;
      goto LABEL_20;
    case 4u:
      CVisual::OnClipChanged((CVisual *)a1);
      goto LABEL_19;
    case 5u:
      CVisual::ClearContentTreeDataCaches((CVisual *)a1);
      return 0LL;
    case 6u:
      CVisual::ClearContentTreeDataCaches((CVisual *)a1);
LABEL_4:
      v6 = 4;
      goto LABEL_9;
    case 0xBu:
      v6 = 2;
LABEL_9:
      if ( (*(_BYTE *)(a1 + 96) & 0x10) == 0 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1) )
      {
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1);
        v8 = v7 && !CVisual::HasSingleD2DBitmapOrPrimitiveGroup((CVisual *)a1);
        if ( (BYTE1(*(_DWORD *)(a1 + 96)) & 1) != v7 || (((unsigned __int16)(*(int *)(a1 + 96) >> 8) >> 8) & 1) != v8 )
        {
          v6 |= 0x10u;
        }
      }
      goto LABEL_20;
    case 0xFu:
      CVisual::UpdateBackdropVisualImageForWindowBackgroundTreatment((CVisual *)a1);
      return 0LL;
    case 0x10u:
      CVisual::ClearContentTreeDataCaches((CVisual *)a1);
      goto LABEL_19;
    default:
LABEL_19:
      v6 = 5;
LABEL_20:
      if ( *(_QWORD *)(a1 + 248) )
      {
        CVisual::UpdateContentFlags((CVisual *)a1);
        if ( *(volatile signed __int32 **)(a1 + 248) == a3 && a2 <= 0x10 )
        {
          v9 = 65602;
          if ( _bittest(&v9, a2) )
          {
            v10 = *(int (__fastcall ***)(volatile signed __int32 *, GUID *, volatile signed __int32 **))a3;
            v24 = 0LL;
            if ( (*v10)(a3, &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27, &v24) >= 0 )
            {
              v11 = *(_DWORD *)(a1 + 140);
              v12 = *(_DWORD *)(a1 + 144);
              v26[0] = &CRectanglesShape::`vftable';
              v27 = (float *)v30;
              v28 = (float *)v30;
              v29 = &v31;
              v25[0] = v11;
              v25[1] = v12;
              v26[1] = 0LL;
              v31 = 0LL;
              if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *, _DWORD *, _QWORD *))(*(_QWORD *)v24 + 24LL))(
                     v24,
                     v25,
                     v26) )
              {
                v14 = v27;
                v15 = v28;
                while ( v14 != v15 )
                {
                  CVisual::AddAdditionalDirtyRect(a1, v14, 1, v13);
                  v14 += 4;
                }
                v6 &= ~4u;
              }
              CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v26);
            }
            if ( v24 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            }
          }
        }
      }
      if ( v6 )
      {
        CVisual::PropagateFlags(a1, v6);
      }
      if ( a2 == 2 )
      {
        v16 = *(volatile signed __int32 **)(a1 + 232);
        if ( v16 )
        {
          v24 = 0LL;
          v17 = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                  v16,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v24);
          v18 = v24;
          if ( v17 >= 0 && a3 == v24 )
          {
            CVisual::OnOuterTransformChanged((CVisual *)a1);
            v18 = v24;
          }
          if ( v18 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        if ( CVisual::GetTransform3DEffectNoRef((CVisual *)a1) )
        {
          v24 = 0LL;
          Transform3DEffectNoRef = (volatile signed __int32 *)CVisual::GetTransform3DEffectNoRef((CVisual *)a1);
          if ( v24 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
          }
          v20 = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                  Transform3DEffectNoRef,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v24);
          v21 = v24;
          if ( v20 >= 0 && a3 == v24 )
          {
            CVisual::OnInnerTransformChanged((CVisual *)a1);
            v21 = v24;
          }
          if ( v21 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          }
        }
      }
      else if ( a3 )
      {
        TransformParentDataInternal = CVisual::GetTransformParentDataInternal((CVisual *)a1);
        if ( TransformParentDataInternal )
        {
          if ( a3 == *(volatile signed __int32 **)TransformParentDataInternal )
          {
            CVisual::OnOuterTransformChanged((CVisual *)a1);
          }
        }
      }
      return 0LL;
  }
}
