/*
 * XREFs of ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 * Callers:
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?GrepPolyBezier@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@K@Z
 *     ?GrepPolyPolygon@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@PEAHHI@Z
 *     ?GrepPolyPolyline@@YAHAEAVXDCOBJ@@PEBUtagPOINT@@PEBKKI@Z
 *     ?GrepRectangle@@YAHAEAVXDCOBJ@@HHHH@Z
 *     GreEllipse
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     NtGdiArcInternal
 *     NtGdiFillPath
 *     NtGdiRoundRect
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bComputeWidenedBounds@pathwide@@YA_NAEAVEPATHOBJ@@AEBV2@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?EPATHOBJ_bSimpleStrokeAndFill@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@5PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_vUpdateCosmeticStyleState@@YAXAEBVEPATHOBJ@@PEAVSURFACE@@PEAU_LINEATTRS@@@Z
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EPATHOBJ_bStrokeAndOrFill(
        struct _PATHOBJ *a1,
        POINTL **this,
        LINEATTRS *a3,
        XFORMOBJ *a4,
        unsigned int a5)
{
  __int64 v6; // r9
  unsigned int v10; // r13d
  POINTL *v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // r12d
  int *v15; // rcx
  int v16; // edi
  int v17; // esi
  int v18; // eax
  unsigned int v19; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  const struct _POINTL *v21; // rdx
  __int64 v22; // r11
  __int64 v23; // rdx
  struct REGION *v24; // rax
  POINTL *v25; // r9
  __int64 v26; // r11
  CLIPOBJ *v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rdi
  LONG x; // ecx
  int v31; // r10d
  POINTL *v32; // rcx
  POINTL v33; // r8
  POINTL v34; // rcx
  BRUSHOBJ *v35; // r10
  int v36; // eax
  POINTL v37; // r8
  unsigned int v38; // eax
  POINTL v39; // rdx
  EBRUSHOBJ *v40; // rdi
  struct ECLIPOBJ *v41; // rdx
  BRUSHOBJ *v42; // rsi
  BRUSHOBJ *v43; // r9
  struct _PATHOBJ *v44; // rdi
  unsigned int v45; // eax
  unsigned int v46; // r12d
  unsigned int v47; // r12d
  signed __int64 v48; // rsi
  unsigned int v49; // r12d
  CLIPOBJ *pco; // [rsp+20h] [rbp-E0h]
  BRUSHOBJ *v51; // [rsp+30h] [rbp-D0h]
  BRUSHOBJ *v52; // [rsp+30h] [rbp-D0h]
  BRUSHOBJ *v53; // [rsp+30h] [rbp-D0h]
  BRUSHOBJ *v54; // [rsp+60h] [rbp-A0h]
  struct SURFACE *v55; // [rsp+68h] [rbp-98h]
  int v56; // [rsp+70h] [rbp-90h]
  FLOAT_LONG v57; // [rsp+74h] [rbp-8Ch]
  int v58; // [rsp+78h] [rbp-88h] BYREF
  BRUSHOBJ *v59; // [rsp+80h] [rbp-80h]
  struct _BRUSHOBJ *v60; // [rsp+88h] [rbp-78h] BYREF
  __int64 v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+98h] [rbp-68h]
  XFORMOBJ *pxo; // [rsp+A0h] [rbp-60h]
  __m128i rclBounds; // [rsp+A8h] [rbp-58h] BYREF
  struct _PATHOBJ *v65; // [rsp+B8h] [rbp-48h]
  __int128 v66; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+E0h] [rbp-20h]
  _BYTE v69[160]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v70; // [rsp+190h] [rbp+90h] BYREF
  CLIPOBJ v71; // [rsp+1A0h] [rbp+A0h] BYREF

  pxo = a4;
  v6 = (__int64)this[2];
  rclBounds.m128i_i64[0] = v6;
  v10 = 0;
  v65 = a1;
  v56 = 0;
  v57.l = 0;
  if ( !a1->cCurves )
  {
    return 1LL;
  }
  v11 = *this;
  v12 = a5 & 0xFFFFFFFE;
  if ( *(_QWORD *)&v11[18] != *(_QWORD *)(v6 + 176) )
  {
    v12 = a5;
  }
  v13 = v12 & 0xFFFFFFFD;
  if ( *(_QWORD *)&v11[17] != *(_QWORD *)(v6 + 160) )
  {
    v13 = v12;
  }
  v62 = v13 & 1;
  if ( (v13 & 1) != 0 && (a3->fl & 1) != 0 )
  {
    if ( !pathwide::bComputeWidenedBounds(
            (pathwide *)a1,
            (struct EPATHOBJ *)a1,
            (const struct _RECTFX *)a4,
            (const struct EXFORMOBJ *)a3) )
    {
      EngSetLastError(0x216u);
      return 0LL;
    }
    if ( a3->pstyle )
    {
      a3->elStyleState.l = 0;
    }
  }
  v15 = (int *)a1[1];
  v16 = v15[12] >> 4;
  v17 = v15[13] >> 4;
  v18 = ((v15[15] + 15) >> 4) + 1;
  v60 = (struct _BRUSHOBJ *)__PAIR64__(v17, v16);
  HIDWORD(v61) = v18;
  LODWORD(v61) = ((v15[14] + 15) >> 4) + 1;
  if ( ((*this)[4].y & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)this, (struct ERECTL *)&v60);
  }
  if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)this) )
  {
    return 1LL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v69);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v69, (__int64)this, 0LL) )
  {
    v19 = XDCOBJ::bFullScreen((XDCOBJ *)this);
LABEL_19:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69);
    return v19;
  }
  if ( !(unsigned int)DestSurfaceAccessCheck(*(struct SURFACE **)&(*this)[62]) )
  {
    EngSetLastError(5u);
    v19 = 0;
    goto LABEL_19;
  }
  *((_QWORD *)&v70 + 1) = v61;
  *(_QWORD *)&v70 = __PAIR64__(v17, v16);
  IsEnabledDeviceUsageNoInline = Feature_2165813562__private_IsEnabledDeviceUsageNoInline();
  v21 = &(*this)[((*this)[5].x & 1LL) + 127];
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v70, v21, 1) )
    {
      v70 = 0LL;
    }
  }
  else
  {
    ERECTL::bOffsetAdd((ERECTL *)&v70, v21, 0);
  }
  v23 = v22 + 1024;
  if ( (*(_DWORD *)(v22 + 40) & 1) == 0 )
  {
    v23 = v22 + 1016;
  }
  EPATHOBJ::vOffset((__int64)a1, v23);
  v24 = XDCOBJ::prgnEffRao((DC **)this);
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&v71, v24, (struct ERECTL *)&v70, 0LL);
  v25 = *this;
  if ( (*this)[4].x != 2 && !ERECTL::bEmpty((ERECTL *)&v71.rclBounds) )
  {
    v26 = (__int64)v25[62];
    v27 = (CLIPOBJ *)v25[6];
    v28 = (__int64)v25[11];
    v55 = (struct SURFACE *)v26;
    v29 = *(_QWORD *)(v26 + 128);
    v60 = (struct _BRUSHOBJ *)&v25[167];
    v54 = (BRUSHOBJ *)&v25[150];
    v59 = (BRUSHOBJ *)&v25[167];
    if ( !v62 )
    {
      goto LABEL_50;
    }
    x = v25[167].x;
    if ( (a3->fl & 1) != 0 )
    {
      v31 = 1;
      if ( x == -1 || (v25[182].x & 0x10000) == 0 && (v27[75].rclBounds.top & 0x800000) == 0 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      v31 = 0;
      if ( x != -1 )
      {
LABEL_36:
        v32 = *this;
        v33 = (*this)[122];
        if ( ((LOBYTE((*this)[39].y) | *(_BYTE *)(*(_QWORD *)&v33 + 152LL)) & 2) != 0 )
        {
          LODWORD(v51) = v31;
          *(_DWORD *)(*(_QWORD *)&v33 + 152LL) &= ~2u;
          (*this)[39].y &= ~2u;
          EBRUSHOBJ::vInitBrush((__int64)v60, (__int64)*this, *(_QWORD *)&(*this)[18], v28, v29, v26, (__int64)v51);
          v32 = *this;
          v26 = (__int64)v55;
        }
        if ( a3->pstyle
          && (v60[5].iSolidColor & 0x800) != 0
          && *(_BYTE *)(*(_QWORD *)&v32[122] + 213LL) == 2
          && (a3->fl & 1) == 0 )
        {
          v56 = 1;
          a3->fl ^= 4u;
          LODWORD(v57.e) = a3->elStyleState;
          v34 = (*this)[122];
          v35 = (BRUSHOBJ *)&(*this)[201];
          v59 = v35;
          v36 = *(_DWORD *)(*(_QWORD *)&v34 + 152LL);
          if ( (v36 & 8) == 0 && v35->iSolidColor == -1 )
          {
            *(_DWORD *)(*(_QWORD *)&v34 + 152LL) = v36 | 8;
          }
          v37 = (*this)[122];
          if ( ((LOBYTE((*this)[39].y) | *(_BYTE *)(*(_QWORD *)&v37 + 152LL)) & 8) != 0 )
          {
            if ( ((*this)[9].x & 0x8000) == 0 )
            {
              *(_DWORD *)(*(_QWORD *)&v37 + 152LL) &= ~8u;
              (*this)[39].y &= ~8u;
            }
            LODWORD(v51) = 0;
            EBRUSHOBJ::vInitBrush(
              (__int64)v35,
              (__int64)*this,
              *(_QWORD *)(rclBounds.m128i_i64[0] + 168),
              v28,
              v29,
              v26,
              (__int64)v51);
          }
        }
        v38 = EBRUSHOBJ::mixBest(
                (EBRUSHOBJ *)v60,
                *(_BYTE *)(*(_QWORD *)&(*this)[122] + 212LL),
                *(_BYTE *)(*(_QWORD *)&(*this)[122] + 213LL));
        v26 = (__int64)v55;
        v10 = v38;
LABEL_50:
        if ( (v13 & 2) != 0 )
        {
          v39 = v25[122];
          if ( ((LOBYTE(v25[39].y) | *(_BYTE *)(*(_QWORD *)&v39 + 152LL)) & 1) != 0 )
          {
            LODWORD(v51) = 1;
            *(_DWORD *)(*(_QWORD *)&v39 + 152LL) &= ~1u;
            pco = (CLIPOBJ *)v29;
            v40 = (EBRUSHOBJ *)v54;
            (*this)[39].y &= ~1u;
            EBRUSHOBJ::vInitBrush(
              (__int64)v54,
              (__int64)*this,
              *(_QWORD *)&(*this)[17],
              v28,
              (__int64)pco,
              v26,
              (__int64)v51);
            v25 = *this;
          }
          else
          {
            v40 = (EBRUSHOBJ *)v54;
          }
          if ( (v13 & 1) == 0 || v10 >> 8 == (unsigned __int8)v10 )
          {
            v10 = EBRUSHOBJ::mixBest(
                    v40,
                    *(_BYTE *)(*(_QWORD *)&v25[122] + 212LL),
                    *(_BYTE *)(*(_QWORD *)&v25[122] + 213LL));
          }
        }
        if ( (v25[4].y & 0xE0) != 0 )
        {
          v42 = v59;
          if ( !ERECTL::bEmpty((ERECTL *)&v71.rclBounds) )
          {
            if ( (v13 & 1) == 0 || _bittest((const signed __int32 *)&v59[5], 8u) )
            {
              v43 = v54;
              if ( (v13 & 2) == 0 || _bittest((const signed __int32 *)&v54[5], 8u) )
              {
LABEL_66:
                v44 = v65;
                *(_QWORD *)(*(_QWORD *)&v65[1] + 80LL) = 0LL;
                v45 = 0;
                v68 = 0LL;
                v66 = 0LL;
                v67 = 0LL;
                if ( v13
                  || v27[88].rclBounds.right != 1
                  && (v13 = a5,
                      v10 = 2827,
                      a3 = (LINEATTRS *)&v66,
                      v66 = glaSimpleStroke,
                      v68 = 0LL,
                      v67 = xmmword_14036AEE8,
                      a5) )
                {
                  v46 = v13 - 1;
                  if ( !v46 )
                  {
                    v53 = v42;
                    v48 = (signed __int64)v55;
                    v45 = EPATHOBJ_bSimpleStroke(
                            v44,
                            (*this)[9].x,
                            v27,
                            (signed __int64)v55,
                            &v71,
                            (struct EXFORMOBJ *)pxo,
                            v53,
                            *this + 149,
                            a3,
                            v10);
LABEL_77:
                    v49 = v45;
                    goto LABEL_78;
                  }
                  v47 = v46 - 1;
                  if ( v47 )
                  {
                    if ( v47 == 1 )
                    {
                      v52 = v42;
                      v48 = (signed __int64)v55;
                      v45 = EPATHOBJ_bSimpleStrokeAndFill(
                              v44,
                              (*this)[9].x,
                              (HDEV)v27,
                              v55,
                              &v71,
                              pxo,
                              v52,
                              a3,
                              v43,
                              *this + 149,
                              v10,
                              *(unsigned __int8 *)(*(_QWORD *)&(*this)[122] + 214LL));
                    }
                    else
                    {
                      v48 = (signed __int64)v55;
                    }
                    goto LABEL_77;
                  }
                  v48 = (signed __int64)v55;
                  v49 = *EPATHOBJ_bSimpleFill(
                           &v58,
                           (__int64)v44,
                           (*this)[9].x,
                           (__int64)v27,
                           v55,
                           &v71,
                           v43,
                           *this + 149,
                           v10,
                           *(unsigned __int8 *)(*(_QWORD *)&(*this)[122] + 214LL));
                }
                else
                {
                  v48 = (signed __int64)v55;
                  v49 = 1;
                }
LABEL_78:
                if ( v56 )
                {
                  a3->fl ^= 4u;
                  a3->elStyleState = v57;
                  *(_QWORD *)(*(_QWORD *)&v44[1] + 80LL) = 0LL;
                  v49 &= EPATHOBJ_bSimpleStroke(
                           v44,
                           (*this)[9].x,
                           v27,
                           v48,
                           &v71,
                           (struct EXFORMOBJ *)pxo,
                           v60,
                           *this + 149,
                           a3,
                           v10);
                }
                DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69);
                return v49;
              }
            }
            rclBounds = (__m128i)v71.rclBounds;
            XDCOBJ::vAccumulateTight((XDCOBJ *)this, v41, &rclBounds);
          }
        }
        else
        {
          v42 = v59;
        }
        v43 = v54;
        goto LABEL_66;
      }
    }
    *(_DWORD *)(*(_QWORD *)&v25[122] + 152LL) |= 2u;
    goto LABEL_36;
  }
  if ( (v13 & 1) != 0 && (a3->pstyle && (a3->fl & 1) == 0 || (a3->fl & 2) != 0) )
  {
    EPATHOBJ_vUpdateCosmeticStyleState((const struct EPATHOBJ *)a1, *(struct SURFACE **)&v25[62], a3);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69);
  return 1LL;
}
