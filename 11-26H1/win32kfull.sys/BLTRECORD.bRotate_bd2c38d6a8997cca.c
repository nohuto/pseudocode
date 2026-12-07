/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@AEAVSURFMEM@@1KK@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 * Callees:
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vMirror@BLTRECORD@@QEAAXPEAU_POINTFIX@@@Z
 *     __security_check_cookie
 *     EngPlgBlt
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTRECORD::bRotate(
        BLTRECORD *this,
        struct BLTRECORD::PROXYDCOBJ *a2,
        struct SURFMEM *a3,
        struct SURFMEM *a4,
        unsigned int a5,
        ULONG iMode)
{
  __int64 v9; // rcx
  LONG x; // edi
  LONG y; // r15d
  int v12; // edi
  int v13; // r15d
  int IsEnabledDeviceUsageNoInline; // eax
  ERECTL *v15; // rcx
  const struct _POINTL *v16; // rdx
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-99h]
  POINTFIX *pptfx; // [rsp+38h] [rbp-81h]
  RECTL *prcl; // [rsp+40h] [rbp-79h]
  POINTL *pptl; // [rsp+48h] [rbp-71h]
  POINTL pptlBrushOrg; // [rsp+60h] [rbp-59h] BYREF
  int v25; // [rsp+68h] [rbp-51h]
  int v26; // [rsp+6Ch] [rbp-4Dh]
  int v27; // [rsp+70h] [rbp-49h] BYREF
  int v28; // [rsp+74h] [rbp-45h]
  int v29; // [rsp+78h] [rbp-41h]
  int v30; // [rsp+7Ch] [rbp-3Dh]
  __int64 v31; // [rsp+80h] [rbp-39h]
  int v32; // [rsp+88h] [rbp-31h]
  int v33; // [rsp+8Ch] [rbp-2Dh]
  POINTFIX v34; // [rsp+90h] [rbp-29h] BYREF
  int v35; // [rsp+98h] [rbp-21h]
  int v36; // [rsp+9Ch] [rbp-1Dh]
  int v37; // [rsp+A0h] [rbp-19h]
  int v38; // [rsp+A4h] [rbp-15h]
  int v39; // [rsp+A8h] [rbp-11h]
  int v40; // [rsp+ACh] [rbp-Dh]

  if ( (a5 & 0x10000) != 0 && !(unsigned int)BLTRECORD::bRotate(this, a4, iMode) )
  {
    return 0LL;
  }
  BLTRECORD::vBound(this, (struct ERECTL *)&pptlBrushOrg);
  v9 = *((_QWORD *)this + 7);
  x = pptlBrushOrg.x;
  y = pptlBrushOrg.y;
  v28 = v25 - pptlBrushOrg.x;
  LODWORD(pptl) = 0;
  v29 = v26 - pptlBrushOrg.y;
  LODWORD(prcl) = 1;
  v30 = 0;
  v33 = 0;
  v31 = 0LL;
  v27 = *(_DWORD *)(v9 + 96);
  LODWORD(pptfx) = 0;
  v32 = *(_DWORD *)(v9 + 112) & 0x40000;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)a3,
    (__int64)&v27,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)pptfx,
    (__int64)prcl,
    (__int64)pptl);
  if ( !*(_QWORD *)a3 )
  {
    return 0LL;
  }
  v12 = 16 * x;
  v13 = 16 * y;
  v34.x = *((_DWORD *)this + 24) - v12;
  v34.y = *((_DWORD *)this + 25) - v13;
  v35 = *((_DWORD *)this + 26) - v12;
  v36 = *((_DWORD *)this + 27) - v13;
  v37 = *((_DWORD *)this + 28) - v12;
  v38 = *((_DWORD *)this + 29) - v13;
  v39 = *((_DWORD *)this + 30) - v12;
  v40 = *((_DWORD *)this + 31) - v13;
  BLTRECORD::vMirror(this, &v34);
  IsEnabledDeviceUsageNoInline = Feature_2165813562__private_IsEnabledDeviceUsageNoInline();
  v15 = (BLTRECORD *)((char *)this + 152);
  v16 = (const struct _POINTL *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1016);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(unsigned int)ERECTL::bOffsetAdd(v15, v16, 1) )
    {
      return 0LL;
    }
  }
  else
  {
    ERECTL::bOffsetAdd(v15, v16, 0);
  }
  v18 = *((_QWORD *)this + 7);
  v19 = *(_QWORD *)a3;
  pptlBrushOrg = 0LL;
  if ( !EngPlgBlt(
          (SURFOBJ *)((v19 + 24) & -(__int64)(v19 != 0)),
          (SURFOBJ *)((v18 + 24) & -(__int64)(v18 != 0)),
          0LL,
          0LL,
          0LL,
          0LL,
          &pptlBrushOrg,
          &v34,
          (RECTL *)((char *)this + 152),
          0LL,
          iMode) )
  {
    return 0LL;
  }
  *((_QWORD *)this + 7) = *(_QWORD *)a3;
  *((_DWORD *)this + 38) = -*(_DWORD *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1016);
  result = 1LL;
  *((_DWORD *)this + 39) = -*(_DWORD *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1020);
  *((_DWORD *)this + 40) = v28 - *(_DWORD *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1016);
  *((_DWORD *)this + 41) = v29 - *(_DWORD *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1020);
  return result;
}
