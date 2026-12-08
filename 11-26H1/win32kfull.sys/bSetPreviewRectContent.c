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

__int64 __fastcall bSetPreviewRectContent(struct _SPRITESTATE *a1, const struct _RECTL *a2)
{
  unsigned int updated; // r15d
  __int64 v5; // rdx
  __int64 UserSessionState; // rax
  __int64 CompatibleDC; // rsi
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  struct Gre::Base::SESSION_GLOBALS *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdi
  void *v16; // rbx
  HDEV HDEV; // rax
  __int64 v18; // r9
  struct _SURFOBJ *v20; // [rsp+20h] [rbp-E0h]
  struct _SURFOBJ *v21; // [rsp+20h] [rbp-E0h]
  struct _RECTL *v22; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v23; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v24; // [rsp+30h] [rbp-D0h]
  struct _RECTL *v25; // [rsp+30h] [rbp-D0h]
  struct tagPOINT *v26; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v27; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v28; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+40h] [rbp-C0h]
  struct _BLENDFUNCTION *v34; // [rsp+48h] [rbp-B8h]
  struct _BLENDFUNCTION *v35; // [rsp+48h] [rbp-B8h]
  struct _BLENDFUNCTION v36; // [rsp+80h] [rbp-80h] BYREF
  struct tagSIZE v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  char v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  struct PALETTE *v41; // [rsp+A0h] [rbp-60h] BYREF
  int v42; // [rsp+A8h] [rbp-58h]
  struct _RECTL v43; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-20h] BYREF
  char v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+ECh] [rbp-14h]
  struct tagPOINT v49[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct PALETTE *v50; // [rsp+100h] [rbp+0h] BYREF
  int v51; // [rsp+108h] [rbp+8h]
  _QWORD v52[14]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v53[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v54[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v55[112]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v56[112]; // [rsp+210h] [rbp+110h] BYREF
  struct _RECTL v57; // [rsp+280h] [rbp+180h] BYREF
  __m128i si128; // [rsp+290h] [rbp+190h] BYREF
  int v59; // [rsp+2A0h] [rbp+1A0h]
  __m128i v60; // [rsp+2A4h] [rbp+1A4h]

  updated = 0;
  v5 = (unsigned int)(a2->right - a2->left);
  v37.cy = a2->bottom - a2->top;
  v44 = 0LL;
  v37.cx = v5;
  v45 = 0LL;
  UserSessionState = W32GetUserSessionState((unsigned int)v37.cy, v5);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
  v9 = Gre::Base::Globals(v8);
  v10 = v9;
  if ( CompatibleDC )
  {
    LODWORD(v20) = 0;
    GrepSetDCOwnerEx((__int64)v9, CompatibleDC, 0LL, 0LL, (__int64)v20);
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v52, CompatibleDC, v10);
    if ( v52[0] )
    {
      v51 = 0;
      LODWORD(v30) = 1;
      LODWORD(v26) = 768;
      LODWORD(v24) = 255;
      LODWORD(v22) = 65280;
      LODWORD(v21) = 16711680;
      v50 = 0LL;
      if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                           (__int64)&v50,
                           8LL,
                           0LL,
                           0LL,
                           (__int64)v21,
                           (__int64)v22,
                           (__int64)v24,
                           (__int64)v26,
                           v30) )
      {
        LODWORD(v31) = 1;
        LODWORD(v27) = 512;
        LODWORD(v25) = 255;
        LODWORD(v23) = 65280;
        LODWORD(v21) = 16711680;
        v42 = 0;
        v41 = 0LL;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v41,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)v21,
                             (__int64)v23,
                             (__int64)v25,
                             (__int64)v27,
                             v31) )
        {
          LODWORD(v34) = 0;
          *(struct tagSIZE *)((char *)&v44 + 4) = v37;
          LODWORD(v32) = 1;
          LODWORD(v28) = 0;
          v42 = 1;
          LODWORD(v44) = 6;
          HIDWORD(v44) = 0;
          *(_QWORD *)&v45 = *(_QWORD *)v41;
          DWORD2(v45) = 1;
          v38 = 0LL;
          v39 = 0;
          v40 = 0;
          LODWORD(v21) = 0;
          if ( (unsigned int)SURFMEM::bCreateDIB(
                               (__int64)&v38,
                               (__int64)&v44,
                               0LL,
                               0LL,
                               (__int64)v21,
                               0LL,
                               0LL,
                               (__int64)v28,
                               v32,
                               (__int64)v34)
            && v38 )
          {
            SURFMEM::vSetPID((SURFMEM *)&v38, v11, v12);
            LODWORD(v35) = 0;
            LODWORD(v33) = 1;
            *((_QWORD *)&v44 + 1) = 0x2400000003LL;
            LODWORD(v29) = 0;
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            v59 = 1174412344;
            v60 = si128;
            *(_QWORD *)&v44 = 0x300000006LL;
            *(_QWORD *)&v45 = *(_QWORD *)v41;
            DWORD2(v45) = 1;
            v46 = 0LL;
            v47 = 0;
            v48 = 0;
            LODWORD(v21) = 0;
            if ( (unsigned int)SURFMEM::bCreateDIB(
                                 (__int64)&v46,
                                 (__int64)&v44,
                                 (__int64)&si128,
                                 0LL,
                                 (__int64)v21,
                                 0LL,
                                 0LL,
                                 (__int64)v29,
                                 v33,
                                 (__int64)v35) )
            {
              if ( v46 )
              {
                *(struct tagSIZE *)&v43.right = v37;
                *(_QWORD *)&v43.left = 0LL;
                v57 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
                *(__m128i *)&v49[0].x = _mm_load_si128((const __m128i *)&_xmm);
                updated = EngNineGridHelper(
                            (struct XDCOBJ *)v52,
                            v41,
                            v50,
                            (struct _SURFOBJ *)(v38 + 24),
                            (struct _SURFOBJ *)(v46 + 24),
                            &v43,
                            &v57,
                            (struct _MARGINS *)v49);
                if ( updated )
                {
                  LOBYTE(v13) = 4;
                  v14 = *(_QWORD *)(v38 + 32);
                  *(_DWORD *)(v38 + 112) |= 0x4000000u;
                  v15 = *(_QWORD *)GrepSelectBitmap((__int64)v53, (__int64)v52, v14, v13);
                  *(_DWORD *)(v38 + 112) &= ~0x4000000u;
                  v43.left = a2->left;
                  v43.top = a2->top;
                  v36 = (struct _BLENDFUNCTION)33488896;
                  v49[0] = 0LL;
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v56, 0LL);
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v55, (struct XDCOBJ *)v52);
                  v16 = (void *)*((_QWORD *)a1 + 146);
                  HDEV = (HDEV)UserGetHDEV();
                  updated = GrepUpdateSprite(
                              HDEV,
                              0LL,
                              v16,
                              (struct OPTAPIDCOBJ *)v56,
                              (struct tagPOINT *)&v43,
                              &v37,
                              (struct OPTAPIDCOBJ *)v55,
                              v49,
                              0,
                              &v36,
                              2u,
                              0LL,
                              0LL,
                              1,
                              0,
                              0);
                  LOBYTE(v18) = 4;
                  *(_DWORD *)(v38 + 112) |= 0x4000000u;
                  GrepSelectBitmap((__int64)v54, (__int64)v52, v15, v18);
                  *(_DWORD *)(v38 + 112) &= ~0x4000000u;
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v55);
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v56);
                }
              }
            }
            SURFMEM::~SURFMEM((__int64)&v46);
          }
          XEPALOBJ::vUnrefPalette((__int64)&v41);
          SURFMEM::~SURFMEM((__int64)&v38);
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v41);
      }
      PALMEMOBJ::~PALMEMOBJ((__int64)&v50);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v52);
    LODWORD(v21) = 0;
    GrepSetDCOwnerEx((__int64)v10, CompatibleDC, 2147483650LL, 0LL, (__int64)v21);
    GreDeleteDC(CompatibleDC);
  }
  return updated;
}
