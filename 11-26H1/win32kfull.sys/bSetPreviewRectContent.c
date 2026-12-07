/*
 * XREFs of ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 * Callers:
 *     bMoveDevPreviewRect
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?EngNineGridHelper@@YAHAEAVXDCOBJ@@PEAVPALETTE@@1PEAU_SURFOBJ@@2PEAU_RECTL@@3PEAU_MARGINS@@@Z
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?vSetPID@SURFMEM@@QEAAXK@Z
 *     __security_check_cookie
 */

__int64 __fastcall bSetPreviewRectContent(struct _SPRITESTATE *a1, const struct _RECTL *a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // r15d
  __int64 v7; // rdx
  __int64 UserSessionState; // rax
  __int64 CompatibleDC; // rsi
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  struct Gre::Base::SESSION_GLOBALS *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdi
  void *v18; // rbx
  HDEV HDEV; // rax
  __int64 v20; // r9
  struct _SURFOBJ *v22; // [rsp+20h] [rbp-E0h]
  struct _SURFOBJ *v23; // [rsp+20h] [rbp-E0h]
  struct _RECTL *v24; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v25; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v26; // [rsp+30h] [rbp-D0h]
  struct _RECTL *v27; // [rsp+30h] [rbp-D0h]
  struct tagPOINT *v28; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v29; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v30; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v31; // [rsp+38h] [rbp-C8h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+40h] [rbp-C0h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  struct _BLENDFUNCTION *v36; // [rsp+48h] [rbp-B8h]
  struct _BLENDFUNCTION *v37; // [rsp+48h] [rbp-B8h]
  struct _BLENDFUNCTION v38; // [rsp+80h] [rbp-80h] BYREF
  struct tagSIZE v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  char v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  struct PALETTE *v43; // [rsp+A0h] [rbp-60h] BYREF
  int v44; // [rsp+A8h] [rbp-58h]
  struct _RECTL v45; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+E0h] [rbp-20h] BYREF
  char v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  struct tagPOINT v51[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct PALETTE *v52; // [rsp+100h] [rbp+0h] BYREF
  int v53; // [rsp+108h] [rbp+8h]
  _QWORD v54[14]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v55[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v56[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v57[112]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v58[112]; // [rsp+210h] [rbp+110h] BYREF
  struct _RECTL v59; // [rsp+280h] [rbp+180h] BYREF
  __m128i si128; // [rsp+290h] [rbp+190h] BYREF
  int v61; // [rsp+2A0h] [rbp+1A0h]
  __m128i v62; // [rsp+2A4h] [rbp+1A4h]

  updated = 0;
  v7 = (unsigned int)(a2->right - a2->left);
  v39.cy = a2->bottom - a2->top;
  v46 = 0LL;
  v39.cx = v7;
  v47 = 0LL;
  UserSessionState = W32GetUserSessionState((unsigned int)v39.cy, v7, a3, a4);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
  v11 = Gre::Base::Globals(v10);
  v12 = v11;
  if ( CompatibleDC )
  {
    LODWORD(v22) = 0;
    GrepSetDCOwnerEx((__int64)v11, CompatibleDC, 0LL, 0LL, (__int64)v22);
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v54, CompatibleDC, v12);
    if ( v54[0] )
    {
      v53 = 0;
      LODWORD(v32) = 1;
      LODWORD(v28) = 768;
      LODWORD(v26) = 255;
      LODWORD(v24) = 65280;
      LODWORD(v23) = 16711680;
      v52 = 0LL;
      if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                           (__int64)&v52,
                           8LL,
                           0LL,
                           0LL,
                           (__int64)v23,
                           (__int64)v24,
                           (__int64)v26,
                           (__int64)v28,
                           v32) )
      {
        LODWORD(v33) = 1;
        LODWORD(v29) = 512;
        LODWORD(v27) = 255;
        LODWORD(v25) = 65280;
        LODWORD(v23) = 16711680;
        v44 = 0;
        v43 = 0LL;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v43,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)v23,
                             (__int64)v25,
                             (__int64)v27,
                             (__int64)v29,
                             v33) )
        {
          LODWORD(v36) = 0;
          *(struct tagSIZE *)((char *)&v46 + 4) = v39;
          LODWORD(v34) = 1;
          LODWORD(v30) = 0;
          v44 = 1;
          LODWORD(v46) = 6;
          HIDWORD(v46) = 0;
          *(_QWORD *)&v47 = *(_QWORD *)v43;
          DWORD2(v47) = 1;
          v40 = 0LL;
          v41 = 0;
          v42 = 0;
          LODWORD(v23) = 0;
          if ( (unsigned int)SURFMEM::bCreateDIB(
                               (__int64)&v40,
                               (__int64)&v46,
                               0LL,
                               0LL,
                               (__int64)v23,
                               0LL,
                               0LL,
                               (__int64)v30,
                               v34,
                               (__int64)v36)
            && v40 )
          {
            SURFMEM::vSetPID((SURFMEM *)&v40, v13, v14);
            LODWORD(v37) = 0;
            LODWORD(v35) = 1;
            *((_QWORD *)&v46 + 1) = 0x2400000003LL;
            LODWORD(v31) = 0;
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            v61 = 1174412344;
            v62 = si128;
            *(_QWORD *)&v46 = 0x300000006LL;
            *(_QWORD *)&v47 = *(_QWORD *)v43;
            DWORD2(v47) = 1;
            v48 = 0LL;
            v49 = 0;
            v50 = 0;
            LODWORD(v23) = 0;
            if ( (unsigned int)SURFMEM::bCreateDIB(
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&si128,
                                 0LL,
                                 (__int64)v23,
                                 0LL,
                                 0LL,
                                 (__int64)v31,
                                 v35,
                                 (__int64)v37) )
            {
              if ( v48 )
              {
                *(struct tagSIZE *)&v45.right = v39;
                *(_QWORD *)&v45.left = 0LL;
                v59 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
                *(__m128i *)&v51[0].x = _mm_load_si128((const __m128i *)&_xmm);
                updated = EngNineGridHelper(
                            (struct XDCOBJ *)v54,
                            v43,
                            v52,
                            (struct _SURFOBJ *)(v40 + 24),
                            (struct _SURFOBJ *)(v48 + 24),
                            &v45,
                            &v59,
                            (struct _MARGINS *)v51);
                if ( updated )
                {
                  LOBYTE(v15) = 4;
                  v16 = *(_QWORD *)(v40 + 32);
                  *(_DWORD *)(v40 + 112) |= 0x4000000u;
                  v17 = *(_QWORD *)GrepSelectBitmap((__int64)v55, (__int64)v54, v16, v15);
                  *(_DWORD *)(v40 + 112) &= ~0x4000000u;
                  v45.left = a2->left;
                  v45.top = a2->top;
                  v38 = (struct _BLENDFUNCTION)33488896;
                  v51[0] = 0LL;
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v58, 0LL);
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v57, (struct XDCOBJ *)v54);
                  v18 = (void *)*((_QWORD *)a1 + 146);
                  HDEV = (HDEV)UserGetHDEV();
                  updated = GrepUpdateSprite(
                              HDEV,
                              0LL,
                              v18,
                              (struct OPTAPIDCOBJ *)v58,
                              (struct tagPOINT *)&v45,
                              &v39,
                              (struct OPTAPIDCOBJ *)v57,
                              v51,
                              0,
                              &v38,
                              2u,
                              0LL,
                              0LL,
                              1,
                              0,
                              0);
                  LOBYTE(v20) = 4;
                  *(_DWORD *)(v40 + 112) |= 0x4000000u;
                  GrepSelectBitmap((__int64)v56, (__int64)v54, v17, v20);
                  *(_DWORD *)(v40 + 112) &= ~0x4000000u;
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v57);
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v58);
                }
              }
            }
            SURFMEM::~SURFMEM((__int64)&v48);
          }
          XEPALOBJ::vUnrefPalette((__int64)&v43);
          SURFMEM::~SURFMEM((__int64)&v40);
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v43);
      }
      PALMEMOBJ::~PALMEMOBJ((__int64)&v52);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v54);
    LODWORD(v23) = 0;
    GrepSetDCOwnerEx((__int64)v12, CompatibleDC, 2147483650LL, 0LL, (__int64)v23);
    GreDeleteDC(CompatibleDC);
  }
  return updated;
}
