/*
 * XREFs of xInsertMetricsPlusRFONTOBJ
 * Callers:
 *     ?bInsertMetricsPlus@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 * Callees:
 *     ?bCheckMetricsCache@RFONTOBJ@@QEAAHXZ
 *     ?bInsertMetrics@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?bInsertMetricsPlusPath@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?GetMaxGlyphSize@RFONTOBJ@@QEBA_KXZ
 *     ?pgbCheckGlyphCache@RFONTOBJ@@QEAAPEAX_K@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall xInsertMetricsPlusRFONTOBJ(RFONTOBJ *this, struct _GLYPHDATA **a2, unsigned __int16 a3)
{
  __int64 v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // rdi
  struct _GLYPHDATA *v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned __int64 MaxGlyphSize; // rax
  unsigned int v15; // ebx
  _DWORD *v16; // rax
  struct _GLYPHDATA *v17; // rcx
  _DWORD *v18; // r13
  unsigned int FontData; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // eax
  unsigned __int16 v23; // [rsp+40h] [rbp-59h] BYREF
  struct _GLYPHDATA *v24; // [rsp+48h] [rbp-51h] BYREF
  struct _GLYPHBITS *v25; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-41h] BYREF
  struct _GLYPHDATA v27; // [rsp+70h] [rbp-29h] BYREF

  v6 = *(_QWORD *)(*(_QWORD *)this + 480LL);
  if ( (*(_DWORD *)(*(_QWORD *)this + 84LL) & 2) != 0 )
  {
    v23 = a3;
    LODWORD(v24) = 0;
    RFONTOBJ::vXlatGlyphArray(this, &v23, 1, (unsigned int *)&v24, 0, 0);
    v7 = (unsigned int)v24;
  }
  else
  {
    v7 = a3;
  }
  v8 = *(_QWORD *)this;
  if ( v7 == *(_DWORD *)(*(_QWORD *)this + 456LL) )
  {
    v9 = *(struct _GLYPHDATA **)(v6 + 8);
    if ( v9 )
    {
      *a2 = v9;
      return 1LL;
    }
  }
  if ( !*(_DWORD *)(v8 + 88) )
  {
    return RFONTOBJ::bInsertMetrics(this, a2, a3);
  }
  if ( (unsigned int)RFONTOBJ::bCheckMetricsCache(this) )
  {
    if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 2 )
    {
      return RFONTOBJ::bInsertMetricsPlusPath(this, a2, a3);
    }
    v26[0] = *(_QWORD *)(*(_QWORD *)this + 128LL);
    v13 = *(_QWORD *)(v26[0] + 96LL);
    if ( v13 == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v12, v11) + 96) + 24136LL) )
    {
      *(_DWORD *)(v8 + 652) = 6;
      v21 = *(_QWORD *)this;
      v24 = 0LL;
      v22 = *(_DWORD *)(v8 + 640);
      v25 = 0LL;
      if ( (unsigned int)PFFOBJ::QueryGlyphMetricsPlusBits(
                           (PFFOBJ *)v26,
                           *(struct DHPDEV__ **)(v21 + 112),
                           (struct _FONTOBJ *)v21,
                           v7,
                           v22,
                           &v24,
                           &v25) != -1 )
      {
        v24->gdf.pgb = v25;
        *a2 = v24;
        return 1LL;
      }
    }
    else
    {
      memset_0(&v27, 0, sizeof(v27));
      MaxGlyphSize = RFONTOBJ::GetMaxGlyphSize(this);
      v15 = MaxGlyphSize;
      if ( MaxGlyphSize <= *(_QWORD *)(v8 + 592) - *(_QWORD *)(v8 + 584)
        || (v15 = PFFOBJ::QueryFontData(
                    (PFFOBJ *)v26,
                    *(struct DHPDEV__ **)(*(_QWORD *)this + 112LL),
                    *(struct _FONTOBJ **)this,
                    1u,
                    v7,
                    &v27,
                    0LL,
                    0),
            v15 != -1) )
      {
        v16 = (_DWORD *)RFONTOBJ::pgbCheckGlyphCache(this, v15);
        v17 = &v27;
        v18 = v16;
        if ( !*(_DWORD *)(*(_QWORD *)this + 648LL) )
        {
          v17 = *(struct _GLYPHDATA **)(v8 + 512);
        }
        FontData = PFFOBJ::QueryFontData(
                     (PFFOBJ *)v26,
                     *(struct DHPDEV__ **)(*(_QWORD *)this + 112LL),
                     *(struct _FONTOBJ **)this,
                     1u,
                     v7,
                     v17,
                     v16,
                     v15);
        if ( FontData != -1 )
        {
          if ( *(_DWORD *)(*(_QWORD *)this + 648LL) )
          {
            v20 = *(_QWORD *)(v8 + 512);
            *(_OWORD *)v20 = *(_OWORD *)&v27.gdf.pgb;
            *(_QWORD *)(v20 + 16) = *(_QWORD *)&v27.fxA;
          }
          *a2 = *(struct _GLYPHDATA **)(v8 + 512);
          *(_QWORD *)(v8 + 512) += (-(__int64)(*(_DWORD *)(*(_QWORD *)this + 648LL) != 0) & 0xFFFFFFFFFFFFFFD8uLL) + 64;
          if ( v18 )
          {
            *(_QWORD *)(v8 + 584) += FontData;
          }
          return 1LL;
        }
      }
    }
  }
  return 0LL;
}
