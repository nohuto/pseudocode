/*
 * XREFs of ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 * Callers:
 *     ?BRUSHOBJ_pvGetRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     BRUSHOBJ_pvGetRbrush
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$00USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsCMYKColor@EBRUSHOBJ@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vAcquire@HTSEMOBJ@@QEAAXXZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vCheckForICM@XLATE@@QEAAXPEAXK@Z
 *     ?vCheckForTrivial@XLATE@@QEAAXXZ
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngDitherColor
 *     HT_CreateHalftoneBrush
 *     PALLOCMEM
 */

__int64 __fastcall bGetRealizedBrush(
        struct BRUSH *a1,
        struct EBRUSHOBJ *a2,
        __int64 (__fastcall *a3)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int))
{
  _ERESOURCE **v6; // r12
  __int64 v7; // rax
  unsigned int v8; // r15d
  struct Gre::Base::SESSION_GLOBALS *v9; // rdi
  char v10; // r14
  Gre::Base *v11; // rcx
  unsigned int v12; // eax
  unsigned __int8 v13; // bl
  BOOL v14; // r12d
  int v15; // eax
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  int v23; // r8d
  __int64 v24; // r10
  int inited; // eax
  XLATE *v26; // r15
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // ebx
  Gre::Base *v31; // rcx
  __int64 v32; // rbx
  struct Gre::Base::SESSION_GLOBALS *v33; // rax
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // r8
  HDEV v37; // rax
  __int64 (__fastcall *v38)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int); // r13
  __int64 v39; // rcx
  HDEV v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  ULONG v43; // eax
  ULONG v44; // eax
  __int64 v45; // rbx
  unsigned int NearestIndexFromColorref; // r13d
  unsigned int *v47; // r8
  unsigned int v48; // r12d
  __int64 *v49; // rax
  char v50; // dl
  __int64 *v51; // r13
  char v52; // cl
  HDEV v53; // rax
  int v54; // edx
  int v55; // ecx
  int v56; // edx
  int v57; // edx
  int v58; // edx
  int v59; // edx
  int v60; // edx
  char v61; // cl
  __m128i *v62; // rax
  __m128i v63; // xmm0
  __int64 v64; // xmm1_8
  signed int v65; // ecx
  __int64 v66; // rax
  void *v67; // rbx
  __int64 v68; // r12
  __int64 v69; // rdx
  int v70; // eax
  __int64 *IcmDIB; // rax
  int v72; // edx
  __int64 v73; // [rsp+20h] [rbp-E0h]
  __int64 v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+38h] [rbp-C8h]
  __int64 v77; // [rsp+38h] [rbp-C8h]
  __int64 v78; // [rsp+40h] [rbp-C0h]
  __int64 v79; // [rsp+40h] [rbp-C0h]
  __int64 v80; // [rsp+48h] [rbp-B8h]
  __int64 v81; // [rsp+48h] [rbp-B8h]
  char v82[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v83; // [rsp+68h] [rbp-98h]
  __int64 v84; // [rsp+70h] [rbp-90h] BYREF
  HDEV hdev; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v86; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v87; // [rsp+88h] [rbp-78h] BYREF
  char v88; // [rsp+90h] [rbp-70h]
  XLATE *v89; // [rsp+98h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h] BYREF
  char v91; // [rsp+A8h] [rbp-58h]
  int v92; // [rsp+ACh] [rbp-54h]
  _QWORD *v93; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (__fastcall *v94)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int); // [rsp+B8h] [rbp-48h]
  unsigned int v95; // [rsp+C0h] [rbp-40h]
  unsigned int v96; // [rsp+C8h] [rbp-38h] BYREF
  int v97; // [rsp+CCh] [rbp-34h]
  int v98; // [rsp+D0h] [rbp-30h]
  int v99; // [rsp+D4h] [rbp-2Ch]
  __int64 v100; // [rsp+D8h] [rbp-28h]
  int v101; // [rsp+E0h] [rbp-20h]
  int v102; // [rsp+E4h] [rbp-1Ch]
  _DWORD v103[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v104; // [rsp+F0h] [rbp-10h]
  _QWORD **v105; // [rsp+F8h] [rbp-8h]
  struct _SURFOBJ *v106; // [rsp+100h] [rbp+0h]
  _OWORD v107[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v108; // [rsp+128h] [rbp+28h]
  __m128i v109; // [rsp+130h] [rbp+30h] BYREF
  __int64 v110; // [rsp+140h] [rbp+40h]

  v94 = a3;
  v6 = (_ERESOURCE **)Gre::Base::Globals(a1);
  v86 = (__int64 *)v6;
  v95 = *((_DWORD *)a1 + 20);
  if ( v95 == 12 )
  {
    return 0LL;
  }
  v106 = 0LL;
  memset(v107, 0, sizeof(v107));
  PushThreadGuardedObject(
    (__int64)v107,
    (__int64)v107,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v7 = *((_QWORD *)a2 + 10);
  v8 = 1;
  v108 = 0LL;
  v90 = 0LL;
  v91 = 0;
  v92 = 0;
  hdev = *(HDEV *)(v7 + 48);
  v89 = 0LL;
  if ( ((_DWORD)hdev[10] & 1) != 0 && a3 == EngRealizeBrush )
  {
    v9 = Gre::Base::Globals((Gre::Base *)EngRealizeBrush);
    GreAcquireSemaphoreShared<1,>(v9);
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v9 = Gre::Base::Globals((Gre::Base *)EngRealizeBrush);
  }
  NEEDGRELOCK::vLock((__int64)v82, (__int64)&hdev);
  v12 = *((_DWORD *)a1 + 20);
  v13 = 6;
  if ( v12 < 6 )
  {
    v31 = (Gre::Base *)*((unsigned int *)a1 + 20);
    v32 = *((_QWORD *)hdev + (_QWORD)v31 + 182);
    v33 = Gre::Base::Globals(v31);
    LOBYTE(v34) = 5;
    v35 = HmgShareLock((__int64)v33, v32, v34, 0LL);
    v108 = v35;
    if ( !v35 )
    {
      goto LABEL_26;
    }
    v106 = (struct _SURFOBJ *)(v35 + 24);
    v45 = AllocThreadBufferWithTag(96LL, 1953265735LL, 0LL);
    v84 = v45 + 84;
    v93 = (_QWORD *)(v45 + 40);
    v83 = (_QWORD *)(v45 + 48);
    v87 = (__int64 *)(v45 + 76);
    if ( v45 )
    {
      *(_DWORD *)v45 = _InterlockedIncrement((volatile signed __int32 *)Gre::Base::Globals((Gre::Base *)(v45 + 48)) + 944);
      *(_QWORD *)(v45 + 4) = 2LL;
      *(_QWORD *)(v45 + 16) = v45 + 84;
      *(_DWORD *)(v45 + 76) = 0;
      *(_DWORD *)(v45 + 12) = 2;
      *(_DWORD *)(v45 + 36) = -1;
      *(_QWORD *)(v45 + 40) = 0LL;
      *(_QWORD *)(v45 + 48) = 0LL;
      *(_QWORD *)(v45 + 56) = 0LL;
    }
    else
    {
      v84 = 84LL;
      v93 = (_QWORD *)(v45 + 40);
      v83 = (_QWORD *)(v45 + 48);
      v87 = (__int64 *)(v45 + 76);
    }
    v89 = (XLATE *)v45;
    if ( !v45 )
    {
      goto LABEL_26;
    }
    NearestIndexFromColorref = *((_DWORD *)a2 + 13);
    if ( (unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
    {
      v48 = *((_DWORD *)a2 + 6);
      *v47 = NearestIndexFromColorref;
      *(_DWORD *)(v45 + 88) = v48;
      XLATE::vCheckForICM((XLATE *)v45, *((_QWORD *)a2 + 8), *((_DWORD *)a2 + 18));
    }
    else
    {
      NearestIndexFromColorref = ulGetNearestIndexFromColorref(
                                   *((_QWORD *)a2 + 11),
                                   *((_QWORD *)a2 + 12),
                                   NearestIndexFromColorref,
                                   1LL);
      v48 = ulGetNearestIndexFromColorref(*((_QWORD *)a2 + 11), *((_QWORD *)a2 + 12), *((unsigned int *)a2 + 6), 1LL);
      if ( *(_DWORD *)(*((_QWORD *)a2 + 10) + 96LL) == 1
        && *(_DWORD *)(*((_QWORD *)a2 + 11) + 28LL)
        && *((_DWORD *)a2 + 13) != *((_DWORD *)a2 + 6)
        && NearestIndexFromColorref == v48 )
      {
        v48 = 1 - NearestIndexFromColorref;
      }
      *(_DWORD *)v84 = NearestIndexFromColorref;
      *(_DWORD *)(v45 + 88) = v48;
      XLATE::vCheckForICM((XLATE *)v45, *((_QWORD *)a2 + 8), *((_DWORD *)a2 + 18));
      XLATE::vCheckForTrivial((XLATE *)v45);
    }
    v26 = (XLATE *)v45;
    *v93 = v86[488];
    *v83 = *((_QWORD *)a2 + 11);
    *(_QWORD *)(v45 + 56) = *((_QWORD *)a2 + 12);
    v49 = v87;
    *(_DWORD *)(v45 + 28) = NearestIndexFromColorref;
    *(_DWORD *)(v45 + 32) = v48;
    *(_DWORD *)v49 |= 0x100u;
    goto LABEL_20;
  }
  if ( v12 < 0xC )
  {
    if ( (unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
    {
      goto LABEL_48;
    }
    v36 = *((unsigned int *)a2 + 6);
    if ( (v36 & 0x1000000) != 0 )
    {
      LODWORD(v36) = rgbFromColorref(*((_QWORD *)a2 + 11), *((_QWORD *)a2 + 12), v36);
      *((_DWORD *)a2 + 6) = v36;
    }
    v37 = hdev;
    v38 = v94;
    if ( ((_DWORD)hdev[452] & 0x200000) != 0 && v94 != EngRealizeBrush )
    {
      if ( (unsigned int)v94(
                           (struct _BRUSHOBJ *)a2,
                           (struct _SURFOBJ *)((*((_QWORD *)a2 + 10) + 24LL) & -(__int64)(*((_QWORD *)a2 + 10) != 0LL)),
                           0LL,
                           0LL,
                           0LL,
                           (unsigned int)v36 | 0x80000000) )
      {
        NEEDGRELOCK::vUnlock((__int64)v82);
LABEL_49:
        if ( v10 )
        {
          GreReleaseSemaphoreShared<1,>((__int64 *)v9);
        }
LABEL_51:
        SURFMEM::~SURFMEM((__int64)&v90);
        EXLATEOBJ::vAltUnlock(&v89);
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v107);
        return v8;
      }
      v37 = hdev;
    }
    v39 = *((_QWORD *)a2 + 10);
    v99 = 0;
    v102 = 0;
    v96 = *(_DWORD *)(v39 + 96) == 1 ? 1 : *((_DWORD *)v37 + 523);
    if ( !*((_WORD *)v37 + 1048) )
    {
      goto LABEL_48;
    }
    if ( !*((_WORD *)v37 + 1049) )
    {
      goto LABEL_48;
    }
    LODWORD(v80) = 0;
    LODWORD(v78) = 1;
    LODWORD(v76) = 0;
    v97 = *((unsigned __int16 *)v37 + 1048);
    LODWORD(v73) = 0;
    v98 = *((unsigned __int16 *)v37 + 1049);
    v100 = 0LL;
    v101 = 1;
    if ( !(unsigned int)SURFMEM::bCreateDIB((__int64)&v90, (__int64)&v96, 0LL, 0LL, v73, 0LL, 0LL, v76, v78, v80) )
    {
      goto LABEL_48;
    }
    v40 = hdev;
    v41 = *((unsigned int *)a2 + 6);
    v42 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a2 + 10) + 96LL) == 1) + 1;
    if ( *((_QWORD *)hdev + 348) )
    {
      if ( ((_DWORD)hdev[10] & 0x8000) == 0 )
      {
        v40 = (HDEV)*((_QWORD *)hdev + 223);
      }
      v43 = (*((__int64 (__fastcall **)(HDEV, __int64, __int64, _QWORD))hdev + 348))(
              v40,
              v42,
              v41,
              *(_QWORD *)(v90 + 72));
    }
    else
    {
      v43 = EngDitherColor(hdev, v42, v41, *(ULONG **)(v90 + 72));
    }
    v44 = v43 - 1;
    if ( !v44 )
    {
      v26 = (XLATE *)(v6 + 583);
      goto LABEL_20;
    }
    if ( v44 != 1 )
    {
LABEL_48:
      NEEDGRELOCK::vUnlock((__int64)v82);
      v8 = 0;
      goto LABEL_49;
    }
    v50 = v38 == EngRealizeBrush && !GrepIsLockOwnedByCurrentThread<1,Gre::Base::SESSION_GLOBALS>(v6);
    NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v87, v50);
    LODWORD(v84) = v38 == EngRealizeBrush;
    HTSEMOBJ::vAcquire((HTSEMOBJ *)&v84);
    if ( PDEVOBJ::pDevHTInfo((PDEVOBJ *)&hdev) || (unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&hdev, 0LL) )
    {
      v51 = (__int64 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&hdev);
      LODWORD(v93) = *((_DWORD *)a2 + 6);
      LODWORD(v83) = 0;
      v52 = 0;
      v105 = &v93;
      v53 = hdev;
      v104 = 1LL;
      v103[0] = 262400;
      v103[1] = 255;
      v54 = (_DWORD)hdev[591] & 0x100;
      if ( !v54 )
      {
        v52 = 2;
      }
      LOBYTE(v83) = v52;
      v55 = *((_DWORD *)a2 + 18);
      if ( (v55 & 4) != 0 || (v55 & 0x20) == 0 && (v55 & 3) != 0 )
      {
        LOBYTE(v83) = v54 != 0 ? 16 : 18;
      }
      if ( *((unsigned __int16 *)v51 + 4) != v97 || *((unsigned __int16 *)v51 + 5) != v98 )
      {
        SURFACE::bDeleteSurface(v90, (__int64)v86, 0LL, 0LL);
        v97 = *((unsigned __int16 *)v51 + 4);
        v98 = *((unsigned __int16 *)v51 + 5);
        LODWORD(v81) = 0;
        LODWORD(v79) = 1;
        LODWORD(v77) = 0;
        LODWORD(v74) = 0;
        if ( !(unsigned int)SURFMEM::bCreateDIB((__int64)&v90, (__int64)&v96, 0LL, 0LL, v74, 0LL, 0LL, v77, v79, v81) )
        {
          goto LABEL_121;
        }
        v53 = hdev;
      }
      v56 = *((_DWORD *)v53 + 590);
      if ( v56 )
      {
        v57 = v56 - 2;
        if ( v57 )
        {
          v58 = v57 - 1;
          if ( v58 )
          {
            v59 = v58 - 1;
            if ( v59 )
            {
              v60 = v59 - 1;
              if ( v60 )
              {
                if ( v60 != 2 )
                {
                  goto LABEL_121;
                }
              }
              else
              {
                v13 = -3;
              }
            }
            else
            {
              v13 = -2;
            }
          }
          else
          {
            v13 = -1;
          }
        }
        else
        {
          v13 = 2;
        }
      }
      else
      {
        v13 = 1;
      }
      v61 = *((_BYTE *)v53 + 2352);
      v62 = (__m128i *)*((_QWORD *)a2 + 7);
      BYTE3(v83) = v61;
      BYTE1(v83) = v13;
      v63 = *v62;
      BYTE2(v83) = 4;
      v109 = v63;
      v64 = v62[1].m128i_i64[0];
      v109.m128i_i16[5] = 10000;
      v110 = v64;
      *(__int32 *)((char *)&v109.m128i_i32[1] + 2) = 655370000;
      if ( v13 != v96 && (v13 != 0xFF || v96 != 2) && (v13 != 0xFE || v96 != 3) && (v13 != 0xFD || v96 != 4) )
      {
        TraceLoggingWriteUnsupportedGdiUsage(24, v96, v13, 0LL, 0LL);
      }
      v65 = HT_CreateHalftoneBrush((__int64)v51, &v109, (__int64)v103, (int)v83, 0LL);
      v66 = v90;
      if ( v65 <= *(_DWORD *)(v90 + 64) )
      {
        v68 = (__int64)v86;
      }
      else
      {
        v67 = (void *)PALLOCMEM(v65, 1835167815LL);
        if ( !v67 )
        {
          goto LABEL_121;
        }
        v68 = (__int64)v86;
        SURFACE::bDeleteSurface(v90, (__int64)v86, 0LL, 0LL);
        LODWORD(v81) = 0;
        LODWORD(v79) = 1;
        LODWORD(v77) = 0;
        LODWORD(v75) = 0;
        if ( !(unsigned int)SURFMEM::bCreateDIB(
                              (__int64)&v90,
                              (__int64)&v96,
                              (__int64)v67,
                              0LL,
                              v75,
                              0LL,
                              0LL,
                              v77,
                              v79,
                              v81) )
        {
          Win32FreePool(v67);
          goto LABEL_121;
        }
        *(_BYTE *)(v90 + 688) = 1;
        v66 = v90;
      }
      if ( (int)HT_CreateHalftoneBrush((__int64)v51, &v109, (__int64)v103, (int)v83, *(_BYTE **)(v66 + 72)) <= 0 )
      {
        HTSEMOBJ::vRelease((HTSEMOBJ *)&v84);
        if ( v88 )
        {
          GreReleaseSemaphoreShared<1,>(v87);
        }
        goto LABEL_48;
      }
      if ( ((_DWORD)hdev[10] & 0x200) != 0 )
      {
        v26 = (XLATE *)(v68 + 4664);
        goto LABEL_127;
      }
      EPALOBJ::EPALOBJ((EPALOBJ *)&v86, *v51);
      if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                           (Gre::Base *)&v89,
                           *((_QWORD *)a2 + 8),
                           *((_DWORD *)a2 + 18),
                           (__int64)v86,
                           *(_QWORD *)(*((_QWORD *)a2 + 10) + 128LL),
                           *((_QWORD *)a2 + 12),
                           *((Gre::Base **)a2 + 12),
                           *((_DWORD *)a2 + 12),
                           *((_DWORD *)a2 + 13),
                           0xFFFFFF,
                           0) )
      {
        v26 = v89;
        EPALOBJ::~EPALOBJ((EPALOBJ *)&v86);
LABEL_127:
        HTSEMOBJ::vRelease((HTSEMOBJ *)&v84);
        if ( v88 )
        {
          GreReleaseSemaphoreShared<1,>(v87);
        }
        goto LABEL_20;
      }
      EPALOBJ::~EPALOBJ((EPALOBJ *)&v86);
    }
LABEL_121:
    HTSEMOBJ::vRelease((HTSEMOBJ *)&v84);
    if ( v88 )
    {
      GreReleaseSemaphoreShared<1,>(v87);
    }
    NEEDGRELOCK::vUnlock((__int64)v82);
    if ( v10 )
    {
      GreReleaseSemaphoreShared<1,>((__int64 *)v9);
    }
    v8 = 0;
    goto LABEL_51;
  }
  v87 = (__int64 *)*((_QWORD *)a1 + 3);
  v14 = 0;
  v15 = *((_DWORD *)a2 + 18);
  if ( (v15 & 1) == 0 )
  {
    v14 = (v15 & 6) != 0;
    goto LABEL_9;
  }
  v69 = *((_QWORD *)a2 + 8);
  if ( !v69 )
  {
    if ( (unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
    {
      goto LABEL_9;
    }
    goto LABEL_140;
  }
  v70 = *((_DWORD *)a1 + 10);
  if ( (v70 & 0x80u) == 0 )
  {
    if ( (v70 & 0x20000) == 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_140;
  }
  if ( !*((_DWORD *)a1 + 21) )
  {
    IcmDIB = (__int64 *)BRUSH::hFindIcmDIB((__int64)a1, v69);
    if ( IcmDIB )
    {
      v87 = IcmDIB;
LABEL_140:
      v14 = 1;
    }
  }
LABEL_9:
  v16 = Gre::Base::Globals(v11);
  LOBYTE(v17) = 5;
  v18 = HmgShareLock((__int64)v16, (__int64)v87, v17, 1LL);
  v108 = v18;
  v19 = v18;
  if ( !v18 )
  {
    goto LABEL_26;
  }
  v20 = *((_QWORD *)a2 + 10);
  v21 = *(_QWORD *)(v18 + 128);
  v22 = *((_DWORD *)a1 + 10);
  if ( (v22 & 0x1000) == 0 )
  {
    if ( (v22 & 0x2000) != 0 )
    {
      if ( *(_DWORD *)(v19 + 96) != *(_DWORD *)(v20 + 96) )
      {
        goto LABEL_26;
      }
      v26 = (XLATE *)(v86 + 583);
      goto LABEL_20;
    }
    if ( (*(_WORD *)(v19 + 100) || *(_QWORD *)(v19 + 24)) && *(HDEV *)(v19 + 48) != hdev )
    {
      goto LABEL_26;
    }
    if ( v21 )
    {
      goto LABEL_15;
    }
    v72 = *(_DWORD *)(v19 + 96);
    if ( v72 == *((_DWORD *)hdev + 523) )
    {
      if ( ((_DWORD)hdev[539] & 0x100) == 0 )
      {
        v21 = *((_QWORD *)hdev + 224);
LABEL_15:
        if ( v14 )
        {
          v23 = *((_DWORD *)a2 + 18);
          v24 = *((_QWORD *)a2 + 8);
        }
        else
        {
          v23 = 0;
          v24 = 0LL;
        }
        inited = EXLATEOBJ::bInitXlateObj(
                   (Gre::Base *)&v89,
                   v24,
                   v23,
                   v21,
                   *(_QWORD *)(v20 + 128),
                   *((_QWORD *)a2 + 12),
                   *((Gre::Base **)a2 + 12),
                   *((_DWORD *)a2 + 12),
                   *((_DWORD *)a2 + 13),
                   0xFFFFFF,
                   0);
        goto LABEL_18;
      }
    }
    else
    {
      if ( v72 == *((_DWORD *)a2 + 19) )
      {
        v21 = *((_QWORD *)a2 + 13);
        goto LABEL_15;
      }
      if ( v72 == 3 )
      {
        if ( ((_DWORD)hdev[539] & 0x100) == 0 )
        {
          v21 = v86[486];
          goto LABEL_15;
        }
      }
      else if ( ((_DWORD)hdev[10] & 0x20000) == 0 )
      {
        goto LABEL_26;
      }
    }
    v21 = 0LL;
    goto LABEL_15;
  }
  inited = EXLATEOBJ::bMakeXlate(
             &v89,
             *(unsigned __int16 **)(v21 + 112),
             *((_QWORD *)a2 + 12),
             v20,
             *(_DWORD *)(v21 + 60),
             *(_DWORD *)(v21 + 28));
LABEL_18:
  if ( !inited )
  {
    goto LABEL_26;
  }
  v26 = v89;
LABEL_20:
  v27 = v108;
  if ( !v108 )
  {
    v27 = v90;
    if ( !v90 )
    {
      if ( v94 != EngRealizeBrush )
      {
        v28 = 0LL;
        goto LABEL_22;
      }
LABEL_26:
      NEEDGRELOCK::vUnlock((__int64)v82);
      if ( v10 )
      {
        GreReleaseSemaphoreShared<1,>((__int64 *)v9);
      }
      SURFMEM::~SURFMEM((__int64)&v90);
      EXLATEOBJ::vAltUnlock(&v89);
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v107);
      return 0LL;
    }
  }
  v28 = (v27 + 24) & -(__int64)(v27 != 0);
LABEL_22:
  v29 = v94(
          (struct _BRUSHOBJ *)a2,
          (struct _SURFOBJ *)((*((_QWORD *)a2 + 10) + 24LL) & -(__int64)(*((_QWORD *)a2 + 10) != 0LL)),
          (struct _SURFOBJ *)v28,
          v106,
          (struct _XLATEOBJ *)v26,
          v95);
  NEEDGRELOCK::vUnlock((__int64)v82);
  if ( v10 )
  {
    GreReleaseSemaphoreShared<1,>((__int64 *)v9);
  }
  SURFMEM::~SURFMEM((__int64)&v90);
  EXLATEOBJ::vAltUnlock(&v89);
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v107);
  return v29;
}
