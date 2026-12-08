/*
 * XREFs of ?AffectsVisual@CSpotLight@@UEAA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@V?$basic_iterator@PEAVCVisual@@@detail@@PEAVCVisual@@@std@@YA?AV?$basic_iterator@PEAVCVisual@@@detail@@V12@V12@AEBQEAVCVisual@@@Z
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?erase@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCVisual@@@2@V?$basic_iterator@QEAVCVisual@@@2@@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?GetEffectiveOffset@CVisual@@QEBA_NPEAM00@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?insert@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCVisual@@@2@V?$basic_iterator@QEAVCVisual@@@2@AEBQEAVCVisual@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tanf_0
 */

char __fastcall CSpotLight::AffectsVisual(CSpotLight *this, const struct CVisualTree *a2, struct CVisual *a3)
{
  bool v3; // zf
  char v7; // si
  float v9; // xmm1_4
  __int64 v10; // rax
  float v11; // xmm8_4
  signed __int32 WorldTransform; // eax
  signed __int32 v13; // eax
  float v14; // xmm0_4
  FLOAT v15; // xmm6_4
  float *v16; // rax
  CVisual *v17; // rcx
  float v18; // xmm7_4
  signed __int32 v19; // eax
  __int64 *v20; // rdi
  struct CVisual **v21; // rax
  __int64 *v22; // rcx
  struct CVisual *v23; // rbx
  unsigned __int64 v24; // rax
  struct D2D_RECT_F v25; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_RECT_F v26; // [rsp+48h] [rbp-C0h] BYREF
  struct CVisual *v27; // [rsp+58h] [rbp-B0h] BYREF
  struct D2D_RECT_F v28; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v29[64]; // [rsp+78h] [rbp-90h] BYREF
  int v30; // [rsp+B8h] [rbp-50h]
  struct D2D_RECT_F v31; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *((_BYTE *)this + 80) == 0;
  v27 = a3;
  v7 = 1;
  if ( v3 )
  {
    return 0;
  }
  if ( *(float *)(*(__int64 (__fastcall **)(CSpotLight *))(*(_QWORD *)this + 240LL))(this) == 0.0
    && *(float *)((*(__int64 (__fastcall **)(CSpotLight *))(*(_QWORD *)this + 240LL))(this) + 4) == 0.0
    && *(float *)((*(__int64 (__fastcall **)(CSpotLight *))(*(_QWORD *)this + 240LL))(this) + 8) == -1.0 )
  {
    v9 = *((float *)this + 76);
    if ( *((float *)this + 64) <= v9 && v9 <= 1.5707952 )
    {
      v28.left = 0.0;
      CVisual::GetEffectiveOffset(a3, &v25.left, &v26.left, &v28.left);
      v10 = (*(__int64 (__fastcall **)(CSpotLight *))(*(_QWORD *)this + 232LL))(this);
      v30 = 0;
      v11 = *(float *)(v10 + 8) - v28.left;
      v26 = 0LL;
      v25 = 0LL;
      WorldTransform = CVisual::GetWorldTransform(a3, a2, (struct CMILMatrix *)v29, 0LL, 0LL);
      if ( WorldTransform < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, WorldTransform, 0x6Bu, 0LL);
      }
      else if ( CMILMatrix::Is2DAffine<1>((__int64)v29, 1) )
      {
        if ( v11 <= 0.0 || *((float *)this + 76) <= 0.0 )
        {
          goto LABEL_20;
        }
        v31 = 0LL;
        v13 = (*(__int64 (__fastcall **)(struct CVisual *, struct D2D_RECT_F *))(*(_QWORD *)a3 + 240LL))(a3, &v31);
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x7Bu, 0LL);
        }
        else
        {
          CMILMatrix::Transform2DBoundsHelper<1>((__int64)v29, &v31, &v25.left);
          v14 = tanf_0(*((float *)this + 76));
          v15 = *(float *)((*(__int64 (__fastcall **)(CSpotLight *))(*(_QWORD *)this + 232LL))(this) + 4)
              - (float)(v14 * v11);
          v16 = (float *)(*(__int64 (__fastcall **)(CSpotLight *))(*(_QWORD *)this + 232LL))(this);
          v17 = (CVisual *)*((_QWORD *)this + 29);
          v28.top = v15;
          v30 = 0;
          v18 = (float)(v14 * v11) + (float)(v14 * v11);
          v28.left = *v16 - (float)(v14 * v11);
          v28.bottom = v18 + v15;
          v28.right = v18 + v28.left;
          v19 = CVisual::GetWorldTransform(v17, a2, (struct CMILMatrix *)v29, 0LL, 0LL);
          if ( v19 >= 0 )
          {
            CMILMatrix::Transform2DBoundsHelper<1>((__int64)v29, &v28, &v26.left);
            if ( !IsEmpty(&v26)
              && !IsEmpty(&v25)
              && v26.right > v25.left
              && v25.right > v26.left
              && v26.bottom > v25.top
              && v25.bottom > v26.top )
            {
LABEL_21:
              v20 = (__int64 *)((char *)this + 336);
              *(_QWORD *)&v25.left = detail::pointer_buffer_impl<CVisual *,0>::last((__int64 *)this + 42);
              *(_QWORD *)&v26.left = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)this + 42);
              v21 = (struct CVisual **)std::find<detail::basic_iterator<CVisual *>,CVisual *>(&v28, &v26, &v25, &v27);
              v22 = (__int64 *)((char *)this + 336);
              v23 = *v21;
              v24 = detail::pointer_buffer_impl<CVisual *,0>::last(v22);
              if ( v7 )
              {
                if ( v23 != (struct CVisual *)v24 )
                {
                  v27 = v23;
                  detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::erase(
                    v20,
                    &v25,
                    (__int64 *)&v27);
                }
              }
              else if ( v23 == (struct CVisual *)v24 )
              {
                v7 = 1;
                *(_QWORD *)&v25.left = detail::pointer_buffer_impl<CVisual *,0>::last(v20);
                detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::insert(
                  v20,
                  &v26,
                  (__int64 *)&v25,
                  &v27);
              }
              return v7;
            }
LABEL_20:
            v7 = 0;
            goto LABEL_21;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x8Au, 0LL);
        }
      }
    }
  }
  return v7;
}
