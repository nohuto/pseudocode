/*
 * XREFs of ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callers:
 *     ?GrepIcmQueryBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     GreExtGetObjectW
 *     GreGetDIBitsInternal
 *     NtGdiGetDIBitsInternal
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     IsDwmActive
 *     memset_0
 */

__int64 __fastcall GrepGetDIBits(
        OPTAPIDCOBJ *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        int a7,
        unsigned int a8,
        unsigned int a9)
{
  unsigned int *v9; // rdi
  Gre::Base *v12; // rcx
  char v13; // r14
  int v14; // ebx
  struct Gre::Base::SESSION_GLOBALS *v15; // rsi
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  _DWORD *v22; // rbx
  unsigned int v23; // r12d
  unsigned int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // rax
  Gre::Base *v27; // rcx
  int v28; // eax
  unsigned int v29; // edi
  Gre::Base *v30; // rcx
  struct Gre::Base::SESSION_GLOBALS *v31; // rax
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  int v35; // edx
  int v36; // eax
  struct Gre::Base::SESSION_GLOBALS *v37; // rax
  int v38; // eax
  __int16 v39; // ax
  unsigned int DIBitsInternalWorker; // ebx
  _OWORD v41[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  char v44[8]; // [rsp+90h] [rbp-70h] BYREF
  char v45[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-60h] BYREF
  int v47; // [rsp+A8h] [rbp-58h]
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  __int128 v50; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v51; // [rsp+E0h] [rbp-20h] BYREF
  char v52; // [rsp+100h] [rbp+0h]
  _QWORD v53[20]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v54; // [rsp+1D0h] [rbp+D0h]

  v54 = a3;
  v9 = a6;
  if ( !a6 || a7 && (unsigned int)(a7 - 1) >= 2 || a9 < 0xC )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( !a4 )
  {
    *(_QWORD *)a5 = 0LL;
    *(_QWORD *)(a5 + 8) = 0LL;
    *(_QWORD *)(a5 + 16) = 0LL;
    *(_WORD *)(a5 + 24) = 0;
  }
  v13 = 1;
  if ( OPTAPIDCOBJ::bValid(this, a2, a3)
    && (APIDCOBJ::APIDCOBJ((APIDCOBJ *)v53, this),
        v14 = *(_DWORD *)(*(_QWORD *)(v53[0] + 48LL) + 40LL),
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v53),
        (v14 & 0x8000) != 0) )
  {
    v13 = 0;
    v15 = Gre::Base::Globals(v12);
  }
  else
  {
    v15 = Gre::Base::Globals(v12);
    GreAcquireSemaphoreShared<1,>(v15);
  }
  memset(v41, 0, sizeof(v41));
  PushThreadGuardedObject(
    (__int64)v41,
    (__int64)v41,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v17 = Gre::Base::Globals(v16);
  LOBYTE(v18) = 5;
  v19 = HmgShareLock((__int64)v17, a2, v18, 0LL);
  v42 = v19;
  v22 = (_DWORD *)v19;
  if ( !v19 )
  {
    goto LABEL_30;
  }
  v23 = *v9;
  if ( *(_QWORD *)a5 )
  {
LABEL_11:
    if ( v23 < 0x28 || (v24 = v9[4], v24 != 5) && v24 != 4 )
    {
LABEL_14:
      v25 = 0LL;
      if ( OPTAPIDCOBJ::bValid(this, v20, v21) )
      {
        v48 = *((_QWORD *)this + 2);
        v49 = 0LL;
        v46 = 0LL;
        v47 = 0;
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v50);
        UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v51);
        v26 = *(_QWORD *)this;
        v52 = 0;
        v46 = v26;
        v27 = *(Gre::Base **)(v26 + 48);
        a6 = (unsigned int *)v27;
        v43 = *(_QWORD *)(v26 + 88);
        if ( (*((_DWORD *)v27 + 10) & 0x8000) != 0 )
        {
          DIBitsInternalWorker = GreGetDIBitsInternalWorker(
                                   v23,
                                   (__int64)&v46,
                                   (__int64)&a6,
                                   (__int64)v41,
                                   &v43,
                                   v54,
                                   a4,
                                   (__int64 *)a5,
                                   (__int64)v9,
                                   a7,
                                   a8,
                                   a9);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v46);
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v41);
          if ( v13 )
          {
            GreReleaseSemaphoreShared<1,>((__int64 *)v15);
          }
          return DIBitsInternalWorker;
        }
        else
        {
          if ( IsDwmActive(v27) )
          {
            NEEDGRELOCK::vLock((__int64)v44, (__int64)&v46);
            if ( v42 )
            {
              if ( v42 != -24 )
              {
                v28 = *(_DWORD *)(v42 + 112);
                if ( ((v28 & 0x4000) != 0 || v28 < 0) && (v28 & 0x200) == 0 )
                {
                  v25 = v42;
                  GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v42 + 48));
                }
              }
            }
            v29 = GreGetDIBitsInternalWorker(
                    v23,
                    (__int64)&v46,
                    (__int64)&a6,
                    (__int64)v41,
                    &v43,
                    v54,
                    a4,
                    (__int64 *)a5,
                    (__int64)v9,
                    a7,
                    a8,
                    a9);
            if ( v25 )
            {
              GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v25 + 48));
            }
            NEEDGRELOCK::vUnlock((__int64)v44);
            APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v46);
            if ( v42 )
            {
              v31 = Gre::Base::Globals(v30);
              DEC_SHARE_REF_CNT((__int64)v31, v42);
            }
            PopThreadGuardedObject((__int64)v41);
          }
          else
          {
            NEEDGRELOCK::vLock((__int64)v45, (__int64)&v46);
            SPRITELOCK::SPRITELOCK((__int64)v44, (__int64)&a6);
            if ( v42 )
            {
              if ( v42 != -24 )
              {
                v38 = *(_DWORD *)(v42 + 112);
                if ( ((v38 & 0x4000) != 0 || v38 < 0) && (v38 & 0x200) == 0 )
                {
                  v25 = v42;
                  GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v42 + 48));
                }
              }
            }
            v29 = GreGetDIBitsInternalWorker(
                    v23,
                    (__int64)&v46,
                    (__int64)&a6,
                    (__int64)v41,
                    &v43,
                    v54,
                    a4,
                    (__int64 *)a5,
                    (__int64)v9,
                    a7,
                    a8,
                    a9);
            if ( v25 )
            {
              GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v25 + 48));
            }
            SPRITELOCK::~SPRITELOCK((__int64)v44);
            NEEDGRELOCK::vUnlock((__int64)v45);
            APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v46);
            SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v41);
          }
          if ( v13 )
          {
            GreReleaseSemaphoreShared<1,>((__int64 *)v15);
          }
          return v29;
        }
      }
      goto LABEL_30;
    }
    EngSetLastError(0x57u);
LABEL_30:
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v41);
    if ( v13 )
    {
      GreReleaseSemaphoreShared<1,>((__int64 *)v15);
    }
    return 0LL;
  }
  if ( v23 == 12 )
  {
    if ( *((_WORD *)v9 + 5) )
    {
      goto LABEL_14;
    }
    *((_WORD *)v9 + 2) = *(_WORD *)(v19 + 56);
    *((_WORD *)v9 + 3) = *(_WORD *)(v19 + 60);
    *((_WORD *)v9 + 4) = 1;
    v39 = gaulConvert[2 * *(unsigned int *)(v19 + 96)];
    *((_WORD *)v9 + 5) = v39;
    if ( (unsigned __int16)v39 >= 0x10u )
    {
      *((_WORD *)v9 + 5) = 24;
    }
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v41);
  }
  else
  {
    if ( a9 < 0x28 )
    {
      goto LABEL_30;
    }
    if ( *((_WORD *)v9 + 7) )
    {
      goto LABEL_11;
    }
    if ( v23 > 0x28 )
    {
      memset_0(v9, 0, *v9);
    }
    *v9 = 40;
    v33 = v22[14];
    v9[1] = v33;
    v34 = v22[15];
    v9[2] = v34;
    *((_WORD *)v9 + 6) = 1;
    v9[4] = 0;
    v35 = (unsigned __int16)gaulConvert[2 * v22[24]];
    *((_WORD *)v9 + 7) = v35;
    if ( v35 == 16 || v35 == 32 )
    {
      v9[4] = 3;
    }
    *((_QWORD *)v9 + 3) = 0LL;
    v9[5] = v34 * (((int)(v33 * v35 + 31) >> 3) & 0xFFFFFFFC);
    v36 = dword_140376128[v22[24]];
    v9[9] = v36;
    v9[8] = v36;
    v37 = Gre::Base::Globals((Gre::Base *)0x140000000LL);
    DEC_SHARE_REF_CNT((__int64)v37, v42);
    PopThreadGuardedObject((__int64)v41);
  }
  if ( v13 )
  {
    GreReleaseSemaphoreShared<1,>((__int64 *)v15);
  }
  return 1LL;
}
