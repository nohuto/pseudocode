/*
 * XREFs of ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 *     ?RestoreBitmap@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAX1HH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall UMPDDrvTextOut(
        struct _SURFOBJ *a1,
        struct _STROBJ *a2,
        struct _FONTOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        struct _BRUSHOBJ *a7,
        struct _BRUSHOBJ *a8,
        struct _POINTL *a9,
        unsigned int a10)
{
  unsigned int v10; // edi
  int v11; // r13d
  int v12; // r15d
  UMPDOBJ *v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // rcx
  struct _SURFOBJ *v17; // rcx
  struct _FONTOBJ *v18; // r12
  int v19; // eax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  __int64 cGlyphs; // rax
  unsigned int v24; // edx
  unsigned __int64 v25; // rax
  unsigned int v26; // ecx
  int v27; // edx
  unsigned int v28; // eax
  int v29; // esi
  struct _RECTL *i; // rcx
  int Size; // [rsp+20h] [rbp-E0h]
  size_t Sizea; // [rsp+20h] [rbp-E0h]
  unsigned int v34; // [rsp+48h] [rbp-B8h] BYREF
  int v35[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+58h] [rbp-A8h] BYREF
  void *v37; // [rsp+60h] [rbp-A0h] BYREF
  void *v38; // [rsp+68h] [rbp-98h] BYREF
  UMPDOBJ *v39; // [rsp+70h] [rbp-90h] BYREF
  struct _FONTOBJ *v40; // [rsp+78h] [rbp-88h]
  struct _CLIPOBJ *v41; // [rsp+80h] [rbp-80h]
  struct _RECTL *v42; // [rsp+88h] [rbp-78h]
  struct _BRUSHOBJ *v43; // [rsp+90h] [rbp-70h]
  struct _BRUSHOBJ *v44; // [rsp+98h] [rbp-68h]
  struct _POINTL *v45; // [rsp+A0h] [rbp-60h]
  _DWORD v46[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-48h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  struct _SURFOBJ *v49; // [rsp+C8h] [rbp-38h] BYREF
  struct _STROBJ *v50; // [rsp+D0h] [rbp-30h] BYREF
  struct _FONTOBJ *v51; // [rsp+D8h] [rbp-28h] BYREF
  void *v52; // [rsp+E0h] [rbp-20h] BYREF
  void *v53; // [rsp+E8h] [rbp-18h] BYREF
  void *v54; // [rsp+F0h] [rbp-10h] BYREF
  void *v55; // [rsp+F8h] [rbp-8h] BYREF
  void *v56; // [rsp+100h] [rbp+0h] BYREF
  void *v57; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v58; // [rsp+110h] [rbp+10h]
  int v59; // [rsp+114h] [rbp+14h]

  v10 = 1;
  v11 = 0;
  v42 = a6;
  v12 = 0;
  v43 = a7;
  v44 = a8;
  v45 = a9;
  v41 = a4;
  v40 = a3;
  v34 = 1;
  v36 = 0;
  v35[0] = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v39);
  v14 = v39;
  *(_WORD *)((char *)v46 + 1) = 0;
  v38 = 0LL;
  v37 = 0LL;
  HIBYTE(v46[0]) = 0;
  v47 = 0LL;
  v59 = 0;
  if ( !v39 )
  {
    goto LABEL_21;
  }
  if ( a5 )
  {
    v29 = 1;
    for ( i = a5; i->left != i->right; ++v29 )
    {
      ++i;
    }
    v15 = 16 * v29;
  }
  else
  {
    v15 = 0;
  }
  if ( !*((_BYTE *)v39 + 440) )
  {
    goto LABEL_5;
  }
  v21 = 272;
  if ( a2 )
  {
    cGlyphs = a2->cGlyphs;
    v24 = 2 * cGlyphs;
    if ( (unsigned __int64)(2 * cGlyphs) > 0xFFFFFFFF )
    {
      goto LABEL_21;
    }
    v25 = 24 * cGlyphs;
    if ( v25 > 0xFFFFFFFF )
    {
      goto LABEL_21;
    }
    if ( v24 + 7 < v24 )
    {
      goto LABEL_21;
    }
    v26 = (v24 + 7) & 0xFFFFFFF8;
    if ( (int)v25 + 7 < (unsigned int)v25 )
    {
      goto LABEL_21;
    }
    v27 = (v25 + 7) & 0xFFFFFFF8;
    v28 = v26 + 320;
    if ( v26 >= 0xFFFFFEC0 )
    {
      goto LABEL_21;
    }
    v21 = v28 + v27;
    if ( v28 + v27 < v28 )
    {
      goto LABEL_21;
    }
  }
  if ( v15 + 7 < v15 || ((v15 + 7) & 0xFFFFFFF8) + v21 < v21 )
  {
LABEL_21:
    v10 = 0;
    goto LABEL_22;
  }
  v34 = ((v15 + 7) & 0xFFFFFFF8) + v21;
  v22 = UMPDOBJ::bThunkLargeBitmap(v39, a1, &v38, &v37, &v36, v35, &v34);
  v11 = v36;
  v10 = v22;
  v12 = v35[0];
  v34 = v22;
LABEL_5:
  v46[1] = 23;
  LOBYTE(v46[0]) = 0;
  v16 = *(_QWORD *)v14;
  v52 = v41;
  v54 = v42;
  v55 = v43;
  v56 = v44;
  v53 = a5;
  v48 = v16;
  v17 = a1;
  v50 = a2;
  v18 = v40;
  v57 = v45;
  v58 = a10;
  v49 = a1;
  v51 = v40;
  if ( v10 )
  {
    if ( (unsigned int)UMPDOBJ::pso(v14, (UMPDOBJ *)((char *)v14 + 64), &v49, v12)
      && (unsigned int)UMPDOBJ::pstro(v14, &v50)
      && (unsigned int)UMPDOBJ::pfo(v14, (__m128i **)&v51)
      && (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 112), &v52, 0x18u, 0LL)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, &v53, v15)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, &v54, 0x10u)
      && (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 144), &v55, 0x18u, 0LL)
      && (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 160), &v56, 0x18u, 0LL)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, &v57, 8u) )
    {
      *(_QWORD *)v35 = v18;
      UMPDReleaseRFONTSem((struct RFONTOBJ *)v35, v14, 0LL, 0LL, 0LL);
      LODWORD(Sizea) = 4;
      v19 = UMPDOBJ::Thunk(v14, v46, 0x68u, &v34, Sizea);
      v10 = v34;
      if ( v19 == -1 )
      {
        v10 = 0;
      }
      UMPDAcquireRFONTSem((struct RFONTOBJ *)v35, v14, 0, 0, 0LL);
      *(_QWORD *)v35 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v35);
    }
    v17 = a1;
  }
  if ( v11 )
  {
    UMPDOBJ::RestoreBitmap(v14, v17, v38, v37, Size, v12);
  }
LABEL_22:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v39);
  return v10;
}
