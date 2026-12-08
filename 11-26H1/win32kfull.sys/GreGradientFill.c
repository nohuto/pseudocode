/*
 * XREFs of GreGradientFill
 * Callers:
 *     ?FillGradient@@YAXPEAUHDC__@@PEBUtagRECT@@KK@Z
 *     NtGdiGradientFill
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bCalcMeshExtent@@YAHPEAU_TRIVERTEX@@KPEAXKKPEAU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCNOZ
 */

__int64 __fastcall GreGradientFill(
        Gre::Base *a1,
        struct _TRIVERTEX *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  unsigned int v6; // edi
  struct _TRIVERTEX *v7; // r14
  _DWORD *v8; // r15
  __int64 v9; // r12
  struct _TRIVERTEX *v10; // rsi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct ECLIPOBJ *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  struct _TRIVERTEX *v19; // rbx
  __int64 v20; // r13
  int x; // edx
  LONG y; // r8d
  int v23; // esi
  struct REGION *v24; // rax
  int v25; // r11d
  __int64 v26; // rcx
  int v27; // eax
  int v28; // r10d
  int v29; // r8d
  int v30; // eax
  int v31; // r9d
  int v32; // ecx
  _DWORD *v33; // rax
  __int64 v34; // r15
  __int64 v35; // rbx
  Gre::Base *v36; // r8
  char *v37; // rax
  __int64 v38; // rax
  BOOL (__stdcall *v39)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG); // rax
  unsigned __int64 v41; // rax
  ULONG v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  unsigned __int64 v46; // rcx
  unsigned int v47; // eax
  unsigned __int64 v48; // rbx
  unsigned int v49; // eax
  struct _TRIVERTEX *v50; // rax
  unsigned int v51; // r8d
  unsigned int i; // r9d
  __int64 v53; // r11
  __int64 v54; // r10
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  int inited; // eax
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  COLOR16 *p_Blue; // r15
  COLOR16 Green; // ax
  COLOR16 v64; // ax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  unsigned int v68; // r11d
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r15
  __int64 v72; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v73; // [rsp+68h] [rbp-98h]
  unsigned int v74; // [rsp+6Ch] [rbp-94h]
  COLOR16 *p_Alpha; // [rsp+70h] [rbp-90h] BYREF
  struct _TRIVERTEX *p_Green; // [rsp+78h] [rbp-88h]
  __int64 v77; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v78; // [rsp+88h] [rbp-78h]
  __m128i v79; // [rsp+90h] [rbp-70h]
  struct ECLIPOBJ *v80; // [rsp+A0h] [rbp-60h] BYREF
  int v81; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+B8h] [rbp-48h]
  __int128 v84; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v85; // [rsp+E0h] [rbp-20h] BYREF
  char v86; // [rsp+100h] [rbp+0h]
  _DWORD *v87; // [rsp+110h] [rbp+10h]
  __m128i v88; // [rsp+120h] [rbp+20h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v89; // [rsp+130h] [rbp+30h]
  _BYTE v90[352]; // [rsp+140h] [rbp+40h] BYREF
  struct _RECTL si128; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v92[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v93[52]; // [rsp+2B4h] [rbp+1B4h] BYREF
  __int64 v94; // [rsp+2E8h] [rbp+1E8h]
  __int64 v95; // [rsp+300h] [rbp+200h]
  int v96; // [rsp+308h] [rbp+208h]
  int v97; // [rsp+330h] [rbp+230h]
  __int64 v98; // [rsp+340h] [rbp+240h]

  v6 = 0;
  v7 = 0LL;
  v73 = a6;
  v8 = a4;
  v78 = a4;
  v9 = a3;
  v10 = a2;
  p_Green = a2;
  v87 = a4;
  v83 = 0LL;
  v89 = Gre::Base::Globals(a1);
  v82 = v89;
  v80 = 0LL;
  v81 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v84);
  DCOBJ::vLock((DCOBJ *)&v80, (__int64)a1, v12);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v85);
  v86 = 1;
  if ( !v80 )
  {
    goto LABEL_57;
  }
  if ( *((_WORD *)v80 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v13);
  }
  if ( *((_WORD *)v80 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v80);
  }
  if ( !v80 || (*((_DWORD *)v80 + 9) & 0x10000) != 0 )
  {
LABEL_57:
    v23 = 0;
    goto LABEL_55;
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v90);
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v90, (__int64 **)&v80) )
  {
    if ( !*((_QWORD *)v80 + 62) || (v23 = 0, DC::bInFullScreen(v80)) )
    {
      v23 = 1;
    }
    goto LABEL_53;
  }
  DC::QuickInitXform((__int64)v80, (__int64)&v77, 516LL);
  v18 = v77;
  if ( (*(_BYTE *)(v77 + 32) & 1) == 0 && a6 <= 1u )
  {
    v41 = 2LL * a5;
    if ( v41 > 0xFFFFFFFF
      || (v46 = 12LL * (unsigned int)v41, v46 > 0xFFFFFFFF)
      || (v47 = v9 + 2 * a5, v74 = 2 * a5, v47 < 2 * a5)
      || (v48 = 16LL * v47, v48 > 0xFFFFFFFF)
      || (v49 = v48 + v46, (int)v48 + (int)v46 < (unsigned int)v46) )
    {
      v42 = 534;
    }
    else
    {
      if ( v49 <= 0x2710000 )
      {
        v50 = (struct _TRIVERTEX *)PALLOCNOZ(v49, 1886221383LL);
        v7 = v50;
        if ( v50 )
        {
          v51 = 0;
          v8 = (LONG *)((char *)&v50->x + (unsigned int)v48);
          v78 = v8;
          if ( (_DWORD)v9 )
          {
            v69 = v9;
            v51 = v9;
            do
            {
              *v50 = *(struct _TRIVERTEX *)((char *)v50 + (char *)v10 - (char *)v7);
              ++v50;
              --v69;
            }
            while ( v69 );
          }
          for ( i = 0; i < a5; ++i )
          {
            v53 = (unsigned int)v87[2 * i];
            v54 = (unsigned int)v87[2 * i + 1];
            if ( (unsigned int)v53 >= (unsigned int)v9 || (unsigned int)v54 >= (unsigned int)v9 )
            {
              EngSetLastError(0x57u);
              Win32FreePool(v7);
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v90, v55, v56, v57);
              goto LABEL_56;
            }
            v59 = v54;
            v60 = v51 + 1;
            v61 = v51;
            v7[v61].x = v10[v54].x;
            v72 = 16 * v53;
            v7[v61].y = v10[v53].y;
            v7[v60].x = *(LONG *)((char *)&v10->x + v72);
            v7[v60].y = v10[v54].y;
            p_Green = (struct _TRIVERTEX *)&v7[v60].Green;
            v88.m128i_i64[0] = (__int64)&v10->Blue + v72;
            v79.m128i_i64[0] = (__int64)&v10->Alpha + v72;
            p_Alpha = &v10[v54].Alpha;
            p_Blue = &v10[v54].Blue;
            if ( v73 == 1 )
            {
              v7[v51].Red = *(COLOR16 *)((char *)&v10->Red + v72);
              v7[v51].Green = *(COLOR16 *)((char *)&v10->Green + v72);
              v7[v51].Blue = *(_WORD *)v88.m128i_i64[0];
              v7[v51].Alpha = *(_WORD *)v79.m128i_i64[0];
              v7[v60].Red = v10[v59].Red;
              Green = v10[v59].Green;
            }
            else
            {
              v7[v51].Red = v10[v59].Red;
              v7[v51].Green = v10[v59].Green;
              v7[v51].Blue = *p_Blue;
              v7[v51].Alpha = *p_Alpha;
              v70 = v72;
              v71 = v72 + 12;
              v7[v60].Red = *(COLOR16 *)((char *)&v10->Red + v72);
              p_Alpha = (COLOR16 *)((char *)&v10->Alpha + v70);
              p_Blue = (COLOR16 *)((char *)v10 + v71);
              Green = *(COLOR16 *)((char *)&v10->Green + v70);
            }
            LOWORD(p_Green->x) = Green;
            v64 = *p_Blue;
            v8 = v78;
            v7[v60].Blue = v64;
            v7[v60].Alpha = *p_Alpha;
            v65 = 2 * i;
            v66 = 3 * v65;
            v8[v66] = v53;
            v67 = 3LL * (unsigned int)(v65 + 1);
            v8[v66 + 1] = v51;
            v68 = v51 + 1;
            v8[v67 + 1] = v51;
            v51 += 2;
            v8[v66 + 2] = v68;
            v8[v67] = v54;
            v8[v67 + 2] = v68;
          }
          v18 = v77;
          v10 = v7;
          p_Green = v7;
          LODWORD(v9) = v51;
          v73 = 2;
          goto LABEL_11;
        }
      }
      v42 = 8;
    }
    EngSetLastError(v42);
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v90, v43, v44, v45);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v80);
    return 0LL;
  }
  v74 = a5;
LABEL_11:
  si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
  if ( (_DWORD)v9 )
  {
    v19 = v10;
    v20 = (unsigned int)v9;
    while ( 1 )
    {
      x = v19->x;
      y = v19->y;
      LODWORD(v72) = v19->x;
      HIDWORD(v72) = y;
      if ( (*(_BYTE *)(v18 + 32) & 0x43) != 0x43 )
      {
        bCvtPts1(v18, (__int64)&v72, 1LL);
        y = HIDWORD(v72);
        x = v72;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v80 + 122) + 108LL) & 1) != 0 )
      {
        LODWORD(v72) = ++x;
      }
      v19->x = x + *((_DWORD *)v80 + 2 * (*((_DWORD *)v80 + 10) & 1) + 254);
      v19->y = y + *((_DWORD *)v80 + 2 * (*((_DWORD *)v80 + 10) & 1) + 255);
      ++v19;
      if ( !--v20 )
      {
        break;
      }
      v18 = v77;
    }
  }
  v23 = bCalcMeshExtent(v10, v9, v8, v74, v73, &si128);
  if ( v23 )
  {
    v24 = XDCOBJ::prgnEffRao(&v80);
    v94 = 0LL;
    v97 = 1;
    v95 = 0LL;
    v96 = 0;
    v98 = 0LL;
    XCLIPOBJ::vSetup((__int64)v92, (__int64)v24, (__int64)&si128, 0LL);
    if ( ERECTL::bEmpty((ERECTL *)v93) )
    {
      goto LABEL_63;
    }
    v15 = v80;
    v25 = *((_DWORD *)v80 + 9);
    if ( (v25 & 0xE0) != 0 )
    {
      v26 = *((_DWORD *)v80 + 10) & 1LL;
      v79 = _mm_load_si128((const __m128i *)&si128);
      v27 = *((_DWORD *)v80 + 2 * v26 + 254);
      v28 = v79.m128i_i32[2] - v27;
      v88 = v79;
      v29 = _mm_cvtsi128_si32(v79) - v27;
      v30 = *((_DWORD *)v80 + 2 * v26 + 255);
      v31 = v79.m128i_i32[1] - v30;
      v32 = v79.m128i_i32[3] - v30;
      if ( (v25 & 0x20) != 0 )
      {
        v33 = (_DWORD *)((char *)v80 + 1064);
        if ( v29 < *((_DWORD *)v80 + 266) )
        {
          *v33 = v29;
          v15 = v80;
        }
        if ( v31 < v33[1] )
        {
          v33[1] = v31;
          v15 = v80;
        }
        if ( v28 > v33[2] )
        {
          v33[2] = v28;
          v15 = v80;
        }
        if ( v32 > v33[3] )
        {
          v33[3] = v32;
          v15 = v80;
        }
      }
      if ( (*((_DWORD *)v15 + 9) & 0x80u) != 0 )
      {
        if ( v29 < *((_DWORD *)v15 + 274) )
        {
          *((_DWORD *)v15 + 274) = v29;
        }
        if ( v31 < *((_DWORD *)v15 + 275) )
        {
          *((_DWORD *)v15 + 275) = v31;
        }
        if ( v28 > *((_DWORD *)v15 + 276) )
        {
          *((_DWORD *)v15 + 276) = v28;
        }
        if ( v32 > *((_DWORD *)v15 + 277) )
        {
          *((_DWORD *)v15 + 277) = v32;
        }
      }
      XDCOBJ::vAccumulateTight((XDCOBJ *)&v80, v15, &v88);
      v15 = v80;
    }
    v34 = *((_QWORD *)v15 + 62);
    if ( !v34 )
    {
LABEL_63:
      v23 = 1;
    }
    else
    {
      ++*(_DWORD *)(v34 + 92);
      v35 = *(_QWORD *)(v34 + 48);
      p_Alpha = 0LL;
      if ( (*(_DWORD *)(v35 + 40) & 0x80u) != 0 || *(_DWORD *)(v34 + 96) <= 3u )
      {
        inited = EXLATEOBJ::bInitXlateObj(
                   (Gre::Base *)&p_Alpha,
                   *(_QWORD *)(*((_QWORD *)v80 + 122) + 248LL),
                   *((_DWORD *)v80 + 30),
                   *((_QWORD *)v89 + 485),
                   *(_QWORD *)(v34 + 128),
                   *((_QWORD *)v80 + 11),
                   *((Gre::Base **)v80 + 11),
                   *(_DWORD *)(*((_QWORD *)v80 + 122) + 184LL),
                   *(_DWORD *)(*((_QWORD *)v80 + 122) + 176LL),
                   0,
                   0);
        v36 = (Gre::Base *)p_Alpha;
        v23 = inited;
      }
      else
      {
        v36 = 0LL;
      }
      v37 = (char *)v80 + 1024;
      if ( (*((_DWORD *)v80 + 10) & 1) == 0 )
      {
        v37 = (char *)v80 + 1016;
      }
      v38 = *(_QWORD *)v37;
      LODWORD(v72) = -(int)v38;
      HIDWORD(v72) = -HIDWORD(v38);
      if ( *(_DWORD *)(v34 + 96) != 3 && (*(_DWORD *)(v34 + 112) & 0x20000) != 0 )
      {
        v39 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(v35 + 3224);
      }
      else
      {
        v39 = EngGradientFill;
      }
      if ( !v23
        || (v23 = 1,
            !((unsigned int (__fastcall *)(__int64, char *, Gre::Base *, struct _TRIVERTEX *, _DWORD, _DWORD *, unsigned int, struct _RECTL *, __int64 *, unsigned int))v39)(
               v34 + 24,
               v92,
               v36,
               p_Green,
               v9,
               v78,
               v74,
               &si128,
               &v72,
               v73)) )
      {
        v23 = 0;
      }
      EXLATEOBJ::vAltUnlock((Gre::Base **)&p_Alpha);
    }
  }
LABEL_53:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v90, (__int64)v15, v16, v17);
  if ( v7 )
  {
    Win32FreePool(v7);
  }
LABEL_55:
  v6 = v23;
LABEL_56:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v80);
  return v6;
}
