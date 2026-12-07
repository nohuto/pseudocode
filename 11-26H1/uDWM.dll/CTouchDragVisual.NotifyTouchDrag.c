/*
 * XREFs of ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??$emplace_front@AEBUTOUCH_DRAG_POINT@@AEAM@?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAAAEAUTrailPoint@CTouchDragVisual@@AEBUTOUCH_DRAG_POINT@@AEAM@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConnectSprite@CTouchDragVisual@@AEAAJPEAUTrailPoint@1@@Z
 *     ?Distance@CTouchDragVisual@@CAMAEBUTrailPoint@1@AEBUTOUCH_DRAG_POINT@@@Z
 *     ?DotProduct@CTouchDragVisualHelper@@SAMPEBUD2D_VECTOR_2F@@0@Z
 *     ?InsertAt@?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@QEAAJAEBUTOUCH_DRAG_POINT@@I@Z
 *     ?Length@CTouchDragVisualHelper@@SAMPEBUD2D_VECTOR_2F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Normalize@CTouchDragVisualHelper@@SAXPEAUD2D_VECTOR_2F@@@Z
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?ScaleForMonitorDPI@CTouchDragVisual@@CAMAEBUD2D_POINT_2F@@M@Z
 *     ?SmoothTouchDragPath@CTouchDragVisualHelper@@SAXPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEAV2@@Z
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 *     ?Subtract@CTouchDragVisualHelper@@SA?AUD2D_VECTOR_2F@@PEBUD2D_POINT_2F@@0@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CTouchDragVisual::NotifyTouchDrag(CTouchDragVisual *this, const struct tagPOINT *a2)
{
  FLOAT v4; // r15d
  char *v5; // r14
  __int64 v6; // r8
  __int64 v7; // r9
  DWORD TickCount; // r13d
  unsigned int v9; // esi
  bool v10; // r12
  DWORD v11; // ecx
  float v12; // xmm2_4
  float v13; // xmm3_4
  unsigned int v14; // ecx
  CContactManager *v15; // rcx
  signed __int32 v16; // eax
  bool v17; // zf
  __m128i v18; // xmm1
  FLOAT x; // xmm0_4
  __int64 v20; // rax
  float v21; // ecx
  __int64 v22; // rdi
  __int128 v23; // xmm0
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  float v27; // xmm6_4
  __int128 v28; // xmm1
  FLOAT v29; // eax
  unsigned int v30; // r14d
  __int64 v31; // r12
  float *v32; // rdi
  float v33; // xmm0_4
  float v34; // xmm0_4
  _QWORD *v35; // r14
  int v36; // eax
  FLOAT v37; // xmm0_4
  unsigned int v38; // eax
  int v39; // eax
  int v40; // esi
  __int64 v41; // rdx
  FLOAT v42; // ecx
  float v43; // xmm6_4
  unsigned int v44; // esi
  DWORD v45; // r15d
  __int64 v46; // rdi
  __int64 v47; // r13
  float v48; // xmm0_4
  int v49; // eax
  __int64 v50; // rcx
  float v51; // xmm7_4
  int v52; // eax
  struct D2D_VECTOR_2F v54; // [rsp+38h] [rbp-59h] BYREF
  float v55; // [rsp+40h] [rbp-51h] BYREF
  __int128 v56; // [rsp+48h] [rbp-49h] BYREF
  int v57; // [rsp+58h] [rbp-39h]
  struct D2D_VECTOR_2F v58[2]; // [rsp+60h] [rbp-31h] BYREF
  float v59; // [rsp+70h] [rbp-21h]
  D2D_VECTOR_2F v60[2]; // [rsp+78h] [rbp-19h] BYREF
  int v61; // [rsp+88h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = 0.0;
  v5 = (char *)this + 248;
  TickCount = GetTickCount();
  v9 = *((_DWORD *)this + 68);
  v10 = !v9 || *(float *)(*(_QWORD *)v5 + 4LL) != (float)a2->x || *(float *)(*(_QWORD *)v5 + 8LL) != (float)a2->y;
  if ( v9 )
  {
    v11 = TickCount - **(_DWORD **)v5;
    v12 = *(float *)(*(_QWORD *)v5 + 4LL) - (float)a2->x;
    v13 = *(float *)(*(_QWORD *)v5 + 8LL) - (float)a2->y;
    if ( (float)((float)((float)(v13 * v13) + (float)(v12 * v12)) / (float)(int)(v11 * v11)) >= 0.000029999999 )
    {
      *((_DWORD *)this + 104) = 0;
    }
    else
    {
      v14 = *((_DWORD *)this + 104) + v11;
      *((_DWORD *)this + 104) = v14;
      if ( v14 > 0x5DC )
      {
        v15 = (CContactManager *)*((_QWORD *)this + 49);
        if ( v15 )
        {
          v16 = CContactManager::NotifyTouchDragVisualComplete(v15, this);
          v4 = *(float *)&v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x47u, 0LL);
LABEL_50:
            CTouchDragVisual::Stop(this);
            return LODWORD(v4);
          }
        }
        *((_DWORD *)this + 104) = 0;
      }
    }
  }
  else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmTouchDragVisual_BeginDraw_Info,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v60);
  }
  if ( v10 )
  {
    v17 = *((_BYTE *)this + 420) == 0;
    v18 = _mm_cvtsi32_si128(a2->y);
    x = (float)a2->x;
    v59 = 0.0;
    LODWORD(v58[0].x) = TickCount;
    v58[0].y = x;
    v58[1] = (struct D2D_VECTOR_2F)_mm_cvtepi32_ps(v18).m128_u32[0];
    if ( v17 || !v9 )
    {
      DynArray<TOUCH_DRAG_POINT,0>::InsertAt((__int64)this + 248, (unsigned __int64)v58, v6, v7);
      ++v9;
    }
    else
    {
      v20 = *(_QWORD *)v5;
      v21 = v59;
      *(_OWORD *)v20 = *(_OWORD *)&v58[0].x;
      *(float *)(v20 + 16) = v21;
    }
    *((_BYTE *)this + 420) = 0;
    if ( v9 > 1 )
    {
      v22 = *((_QWORD *)this + 31);
      v23 = *(_OWORD *)(v22 + 20);
      v61 = *(_DWORD *)(v22 + 36);
      *(_OWORD *)&v60[0].x = v23;
      v54 = CTouchDragVisualHelper::Subtract(
              (const struct D2D_POINT_2F *)&v58[0].y,
              (const struct D2D_POINT_2F *)&v60[0].y);
      v27 = CTouchDragVisualHelper::Length(&v54);
      if ( v9 <= 2 )
      {
        if ( v27 < 10.0 )
        {
LABEL_26:
          *((_BYTE *)this + 420) = 1;
        }
      }
      else
      {
        v28 = *(_OWORD *)(v22 + 40);
        v57 = *(_DWORD *)(v22 + 56);
        v56 = v28;
        v60[0] = CTouchDragVisualHelper::Subtract(
                   (const struct D2D_POINT_2F *)&v60[0].y,
                   (const struct D2D_POINT_2F *)((char *)&v56 + 4));
        CTouchDragVisualHelper::Normalize(v60);
        if ( (float)((float)(CTouchDragVisualHelper::DotProduct(&v54, v60) / v27) / v27) > 0.059999999 )
        {
          goto LABEL_26;
        }
      }
      LODWORD(v29) = CTouchVisual::RegisterGlobalTimer(this, v24, v25, v26);
      v60[0].x = v29;
      v4 = v29;
      if ( v29 < 0.0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, LODWORD(v29), 0x80u, 0LL);
        goto LABEL_50;
      }
      v30 = 0;
      v31 = 0LL;
      do
      {
        v32 = (float *)*((_QWORD *)this + 31);
        if ( v30 )
        {
          v34 = v32[5 * v30 - 3];
          if ( v30 == v9 - 1 )
          {
            LODWORD(v58[1].y) = COERCE_UNSIGNED_INT(v34 - v32[v31 + 2]) ^ _xmm;
            v33 = v32[5 * v30 - 4] - v32[v31 + 1];
          }
          else
          {
            LODWORD(v58[1].y) = COERCE_UNSIGNED_INT(v34 - v32[5 * v30 + 7]) ^ _xmm;
            v33 = v32[5 * v30 - 4] - v32[5 * v30 + 6];
          }
        }
        else
        {
          LODWORD(v58[1].y) = COERCE_UNSIGNED_INT(v32[2] - v32[7]) ^ _xmm;
          v33 = v32[1] - v32[6];
        }
        v59 = v33;
        CTouchDragVisualHelper::Normalize((struct D2D_VECTOR_2F *)&v58[1].y);
        ++v30;
        v32[v31 + 3] = v58[1].y;
        v32[v31 + 4] = v59;
        v31 += 5LL;
      }
      while ( v30 < 2 );
      v35 = (_QWORD *)((char *)this + 280);
      CTouchDragVisualHelper::SmoothTouchDragPath((__int64 *)this + 31, (__int64)this + 280);
      v36 = *((_DWORD *)this + 76);
      if ( v36 )
      {
        if ( !*((_QWORD *)this + 43) )
        {
          v37 = CTouchDragVisual::ScaleForMonitorDPI(
                  (const struct D2D_POINT_2F *)(*v35 + 4 * ((unsigned int)(v36 - 1) + 4LL * (unsigned int)(v36 - 1) + 1)),
                  20.0);
          v38 = *((_DWORD *)this + 76) - 1;
          v54.x = v37;
          std::deque<CTouchDragVisual::TrailPoint>::emplace_front<TOUCH_DRAG_POINT const &,float &>(
            (_QWORD *)this + 39,
            (unsigned int *)(*v35 + 20LL * v38),
            (int *)&v54);
          v39 = CTouchDragVisual::ConnectSprite(
                  this,
                  *(struct CTouchDragVisual::TrailPoint **)(*((_QWORD *)this + 40)
                                                          + 8
                                                          * (*((_QWORD *)this + 42) & (*((_QWORD *)this + 41) - 1LL))));
          if ( v39 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              167LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
              (const char *)(unsigned int)v39);
          }
        }
        v40 = *((_DWORD *)this + 76);
        v41 = *(_QWORD *)(*((_QWORD *)this + 40) + 8 * (*((_QWORD *)this + 42) & (*((_QWORD *)this + 41) - 1LL)));
        v54.x = *(FLOAT *)(v41 + 28);
        v42 = v54.x;
        v43 = (float)(1.0 - fmaxf(0.0, fminf(1.0, (float)(int)(TickCount - LODWORD(v54.x)) / 200.0)))
            * (float)(*(float *)(v41 + 24) * 0.5);
        v44 = v40 - 1;
        if ( v44 )
        {
          v45 = TickCount;
          v46 = 20LL * v44;
          do
          {
            v47 = v46 + *v35;
            if ( *(_DWORD *)v47 >= LODWORD(v42) )
            {
              v48 = CTouchDragVisual::ScaleForMonitorDPI((const struct D2D_POINT_2F *)(v47 + 4), 20.0);
              v49 = v45 - *(_DWORD *)v47;
              v50 = *((_QWORD *)this + 40);
              v55 = v48;
              v51 = (float)(1.0 - fmaxf(0.0, fminf(1.0, (float)v49 / 200.0))) * (float)(v48 * 0.5);
              if ( CTouchDragVisual::Distance(
                     *(const struct CTouchDragVisual::TrailPoint **)(v50
                                                                   + 8
                                                                   * (*((_QWORD *)this + 42) & (*((_QWORD *)this + 41)
                                                                                              - 1LL))),
                     (const struct TOUCH_DRAG_POINT *)v47) < (float)(v51 + v43) )
              {
                v42 = v54.x;
              }
              else
              {
                std::deque<CTouchDragVisual::TrailPoint>::emplace_front<TOUCH_DRAG_POINT const &,float &>(
                  (_QWORD *)this + 39,
                  (unsigned int *)v47,
                  (int *)&v55);
                v52 = CTouchDragVisual::ConnectSprite(
                        this,
                        *(struct CTouchDragVisual::TrailPoint **)(*((_QWORD *)this + 40)
                                                                + 8
                                                                * (*((_QWORD *)this + 42) & (*((_QWORD *)this + 41) - 1LL))));
                if ( v52 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    191LL,
                    (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
                    (const char *)(unsigned int)v52);
                }
                v43 = v51;
                v42 = *(float *)(*(_QWORD *)(*((_QWORD *)this + 40)
                                           + 8 * (*((_QWORD *)this + 42) & (*((_QWORD *)this + 41) - 1LL)))
                               + 28LL);
                v54.x = v42;
              }
            }
            v46 -= 20LL;
            --v44;
          }
          while ( v44 );
          v4 = v60[0].x;
        }
      }
    }
  }
  return LODWORD(v4);
}
