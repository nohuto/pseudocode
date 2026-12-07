/*
 * XREFs of ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 * Callers:
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall CreateCompatibleSurface(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        __int64 a16)
{
  unsigned int v17; // r12d
  __int64 v19; // rcx
  unsigned int v20; // esi
  int v21; // eax
  __int64 (__fastcall *v22)(_QWORD, unsigned __int64, _QWORD); // rax
  __int64 v23; // rdi
  int v24; // eax
  __int64 v25; // rdi
  Gre::Base *v26; // rcx
  struct Gre::Base::SESSION_GLOBALS *v27; // rax
  SURFACE *v29; // rax
  unsigned int v30; // ecx
  Gre::Base *v31; // rcx
  struct Gre::Base::SESSION_GLOBALS *v32; // rax
  __int64 v33; // r8
  SURFACE *v34; // rax
  Gre::Base *v35; // rcx
  int v36; // r12d
  unsigned int v37; // edi
  __int64 v38; // rax
  _BYTE *v39; // rcx
  __int64 v40; // rsi
  struct Gre::Base::SESSION_GLOBALS *v41; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  unsigned int v44; // r12d
  __int64 v45; // rax
  int (*v46)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v47; // [rsp+20h] [rbp-E0h]
  __int64 v48; // [rsp+38h] [rbp-C8h]
  __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+60h] [rbp-A0h] BYREF
  char v52; // [rsp+68h] [rbp-98h]
  int v53; // [rsp+6Ch] [rbp-94h]
  int v54; // [rsp+70h] [rbp-90h]
  _OWORD v55[2]; // [rsp+78h] [rbp-88h] BYREF
  SURFACE *v56; // [rsp+98h] [rbp-68h]
  unsigned __int64 v57; // [rsp+A0h] [rbp-60h]
  unsigned int v58; // [rsp+A8h] [rbp-58h]
  __int64 v59; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v60[4]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-38h]
  __int64 v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v64; // [rsp+E0h] [rbp-20h]
  unsigned int v65; // [rsp+E4h] [rbp-1Ch]
  _BYTE v66[96]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v67[96]; // [rsp+150h] [rbp+50h] BYREF

  v17 = a5;
  v19 = 262145LL;
  v20 = a7;
  v54 = a15;
  v59 = a16;
  v62 = 1LL;
  v63 = a2;
  v60[3] = 0;
  v60[1] = a5;
  v60[2] = a6;
  v61 = a4;
  v21 = 1;
  v60[0] = a3;
  if ( (*(_DWORD *)(a2 + 40) & 0x8000) != 0 )
  {
    v21 = 262145;
  }
  LODWORD(v62) = v21;
  if ( !a7 )
  {
    if ( !a9 )
    {
      goto LABEL_15;
    }
    v20 = bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v63);
    if ( !v20 )
    {
      goto LABEL_15;
    }
  }
  if ( a9 )
  {
    v20 = 0;
    if ( *((_QWORD *)Gre::Base::Globals((Gre::Base *)v19) + 28) )
    {
      v20 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 88LL);
    }
    if ( !v20 )
    {
      goto LABEL_15;
    }
  }
  v57 = __PAIR64__(a6, a5);
  if ( a9 )
  {
    v36 = 87;
    if ( a14 )
    {
      v36 = a14;
    }
    if ( *(_QWORD *)(a2 + 3432) )
    {
      v63 = 0LL;
      v37 = (a12 != 0 ? 5 : 1) | 8;
      if ( !a13 )
      {
        v37 = a12 != 0 ? 5 : 1;
      }
      v58 = v37;
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v66);
      v38 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, _QWORD, _QWORD, _DWORD, int, __int64 *))(a2 + 3432))(
              *(_QWORD *)(a2 + 1784),
              v57,
              v60[0],
              v37,
              0LL,
              0,
              v54,
              &v63);
      v23 = v38;
      if ( v38 )
      {
        SURFREF::SURFREF((SURFREF *)v55, v38);
        v29 = v56;
        if ( !v56 )
        {
          UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
          *(_QWORD *)(a1 + 32) = 0LL;
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v55);
          v39 = v66;
          goto LABEL_43;
        }
        if ( a13 )
        {
          *((_DWORD *)v56 + 29) |= 0x400u;
          v29 = v56;
        }
        *((_DWORD *)v29 + 29) |= 1u;
        *((_QWORD *)v56 + 71) = v63;
        v30 = v58;
        *((_DWORD *)v56 + 31) = v36;
        *((_DWORD *)v56 + 30) = v30;
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v55);
      }
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v66);
      if ( v23 )
      {
        goto LABEL_29;
      }
    }
    if ( !a10 )
    {
      goto LABEL_15;
    }
LABEL_54:
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
    *(_QWORD *)(a1 + 32) = 0LL;
    return a1;
  }
  if ( a11 )
  {
    if ( *(_QWORD *)(a2 + 3432) )
    {
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v67);
      v44 = a12 != 0 ? 6 : 2;
      v45 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, _QWORD, _QWORD, int, int, __int64 *))(a2 + 3432))(
              *(_QWORD *)(a2 + 1784),
              v57,
              v60[0],
              v44,
              0LL,
              a14,
              v54,
              &v59);
      v23 = v45;
      if ( !v45 )
      {
        goto LABEL_53;
      }
      SURFREF::SURFREF((SURFREF *)v55, v45);
      if ( v56 )
      {
        *((_DWORD *)v56 + 29) |= 8u;
        *((_QWORD *)v56 + 71) = v59;
        *((_DWORD *)v56 + 30) = v44;
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v55);
LABEL_53:
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v67);
        if ( !v23 )
        {
          goto LABEL_54;
        }
LABEL_29:
        v17 = a5;
        goto LABEL_30;
      }
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
      *(_QWORD *)(a1 + 32) = 0LL;
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v55);
      v39 = v67;
LABEL_43:
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v39);
      return a1;
    }
    goto LABEL_54;
  }
  v22 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(a2 + 2760);
  if ( !v22 )
  {
    goto LABEL_15;
  }
  v23 = v22(*(_QWORD *)(a2 + 1784), v57, v60[0]);
  if ( !v23 )
  {
    goto LABEL_15;
  }
LABEL_30:
  if ( (_DWORD)v23 == -1 )
  {
LABEL_15:
    LODWORD(v50) = 0;
    v51 = 0LL;
    LODWORD(v49) = 1;
    LODWORD(v48) = 0;
    v24 = 1;
    if ( !a9 )
    {
      v24 = a8;
    }
    v52 = 0;
    v53 = 0;
    LODWORD(v62) = (v24 != 0 ? 0x800 : 0) | v62;
    LODWORD(v47) = 0;
    SURFMEM::bCreateDIB((__int64)&v51, (__int64)v60, 0LL, 0LL, v47, 0LL, 0LL, v48, v49, v50);
    if ( v51 )
    {
      v52 |= 1u;
      *(_DWORD *)(v51 + 112) |= 0x800000u;
      *(_DWORD *)(v51 + 112) |= 0x4000000u;
      *(_QWORD *)(v51 + 48) = a2;
      if ( *(_QWORD *)(v51 + 248) )
      {
        *(_DWORD *)(v51 + 112) |= 0x4000u;
      }
      else
      {
        *(_DWORD *)(v51 + 112) |= 0x200u;
      }
      EtwPhysicalSurfCreateEvent(*(_QWORD *)(v51 + 32), 0LL, 0LL, v20);
      v25 = v51;
      *(_OWORD *)a1 = 0LL;
      *(_OWORD *)(a1 + 16) = 0LL;
      PushThreadGuardedObject(
        a1,
        a1,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      if ( v25 )
      {
        *(_QWORD *)(a1 + 32) = v25;
        v27 = Gre::Base::Globals(v26);
        INC_SHARE_REF_CNT((__int64)v27, *(_QWORD *)(a1 + 32));
      }
    }
    else
    {
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
    SURFMEM::~SURFMEM((__int64)&v51);
    return a1;
  }
  memset(v55, 0, sizeof(v55));
  PushThreadGuardedObject(
    (__int64)v55,
    (__int64)v55,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v32 = Gre::Base::Globals(v31);
  LOBYTE(v33) = 5;
  v34 = (SURFACE *)HmgShareLock((__int64)v32, v23, v33, 0LL);
  v56 = v34;
  if ( v34 )
  {
    *((_DWORD *)v34 + 28) |= 0x800000u;
    *((_DWORD *)v56 + 28) |= 0x4000000u;
    *((_DWORD *)v56 + 28) |= 0x4000u;
    v40 = v61;
    if ( v61 )
    {
      v41 = Gre::Base::Globals(v35);
      LOBYTE(v42) = 8;
      v43 = HmgShareLock((__int64)v41, v40, v42, 0LL);
      if ( v43 )
      {
        *((_QWORD *)v56 + 16) = v43;
      }
    }
    if ( !a9 && (!a11 || !v59) )
    {
      v65 = a6;
      v63 = 0LL;
      v64 = v17;
      v46 = SURFACE::pfnBitBlt(v56);
      ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v46)(
        ((unsigned __int64)v56 + 24) & -(__int64)(v56 != 0LL),
        0LL,
        0LL,
        0LL,
        0LL,
        &v63,
        0LL,
        0LL,
        0LL,
        0LL,
        0);
    }
    EtwPhysicalSurfCreateEvent(v23, 1LL, *((_QWORD *)v56 + 71), 1LL);
  }
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
  *(_QWORD *)(a1 + 32) = v56;
  v56 = 0LL;
  PopThreadGuardedObject((__int64)v55);
  return a1;
}
