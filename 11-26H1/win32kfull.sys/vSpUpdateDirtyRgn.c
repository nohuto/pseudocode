/*
 * XREFs of ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callers:
 *     ?bSpDwmUpdateDragRectShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagPOINT@@PEAUtagSIZE@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     GreAddBitmapD3DDirtyRgn
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bTrimMoveWithRegion@METAREGION@@AEAAHPEAVREGION@@H@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?vApplyMoveData@METAREGION@@AEAAHPEAU_RECTL@@PEAU_POINTL@@PEAVREGION@@@Z
 *     ?vCalculateNoMoveDirty@METAREGION@@AEAAXXZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 */

void __fastcall vSpUpdateDirtyRgn(
        struct DWMSPRITE *a1,
        struct SFMLOGICALSURFACE *a2,
        __int64 a3,
        struct tagRECT *a4,
        unsigned int *a5,
        int a6)
{
  char *v6; // rsi
  __int64 v7; // rax
  int v8; // r15d
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  Gre::Base *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  Gre::Base *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 *v22; // r9
  __int64 v23; // r8
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rbx
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  __int128 v33; // xmm0
  struct REGION *v34; // r8
  __int64 v35; // rcx
  int v36; // ecx
  __int64 v37; // r9
  __int64 CurrentProcessWin32Process; // rax
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rbx
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // [rsp+20h] [rbp-C9h]
  __int64 v47; // [rsp+20h] [rbp-C9h]
  __int64 v48; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v49; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v50; // [rsp+50h] [rbp-99h] BYREF
  struct REGION *v51; // [rsp+58h] [rbp-91h] BYREF
  __int64 v52; // [rsp+60h] [rbp-89h] BYREF
  int v53; // [rsp+68h] [rbp-81h] BYREF
  __int64 v54; // [rsp+70h] [rbp-79h] BYREF
  __int64 v55; // [rsp+78h] [rbp-71h] BYREF
  __int64 v56; // [rsp+80h] [rbp-69h] BYREF
  int v57; // [rsp+88h] [rbp-61h]
  struct Gre::Base::SESSION_GLOBALS *v58; // [rsp+90h] [rbp-59h]
  __int64 v59; // [rsp+98h] [rbp-51h]
  _OWORD v60[2]; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-29h] BYREF
  int v62; // [rsp+C8h] [rbp-21h]
  int v63; // [rsp+CCh] [rbp-1Dh]
  __int128 v64; // [rsp+D0h] [rbp-19h] BYREF

  v6 = (char *)a2 + 128;
  v7 = *((_QWORD *)a2 + 16);
  v8 = 0;
  v53 = 0;
  if ( !v7 )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v48);
    v7 = v48;
    *(_QWORD *)v6 = v48;
  }
  if ( !*((_QWORD *)a2 + 10) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v48);
    v13 = v48;
    v14 = *(_QWORD *)a2;
    *((_QWORD *)a2 + 10) = v48;
    EtwTraceLifetimeAccum(v14, 1LL, v13);
    v7 = *(_QWORD *)v6;
    v53 = 1;
  }
  if ( !*((_QWORD *)a2 + 23) )
  {
    v48 = v7;
    RGNOBJ::vSet((__int64)&v48);
    if ( *((_QWORD *)a2 + 10) )
    {
      v51 = (struct REGION *)*((_QWORD *)a2 + 10);
      RGNOBJ::vSet((__int64)&v51);
      EtwTraceLifetimeAccum(*(_QWORD *)a2, 1LL, *((_QWORD *)a2 + 10));
    }
  }
  v55 = *(_QWORD *)v6;
  v50 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v50, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v50);
  v52 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v52, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v52);
  v54 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v54, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v54);
  if ( !v55 || !v50 || !v52 || !v54 )
  {
    goto LABEL_7;
  }
  RGNOBJ::vSet((__int64)&v50, (__int64)a4);
  if ( (*((_DWORD *)a2 + 63) & 1) == 0 || !a3 )
  {
    goto LABEL_47;
  }
  v58 = Gre::Base::Globals(v16);
  v59 = 0LL;
  v56 = 0LL;
  v57 = 0;
  memset(v60, 0, sizeof(v60));
  PushThreadGuardedObject(
    (__int64)v60,
    (__int64)&v56,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v17) = 1;
  v18 = HmgShareLock((__int64)v58, a3, v17, 1LL);
  v56 = v18;
  v20 = v18;
  if ( !v18 )
  {
    goto LABEL_25;
  }
  v19 = (Gre::Base *)*(unsigned int *)(v18 + 36);
  if ( ((unsigned __int8)v19 & 1) == 0 )
  {
    goto LABEL_25;
  }
  v21 = *(_QWORD *)(v18 + 1168);
  if ( v21 && (*(_DWORD *)(v18 + 40) & 2) != 0 && (unsigned int)DC::bDpiScaledSurface((DC *)v18) )
  {
    v22 = (__int64 *)(v20 + 1152);
  }
  else
  {
    v22 = (__int64 *)(v20 + 1152);
    if ( !*(_QWORD *)(v20 + 1152) )
    {
      if ( !*(_QWORD *)(v20 + 1160)
        || (*(_DWORD *)(v20 + 40) & 2) == 0
        || !(unsigned int)DC::bDpiScaledSurface((DC *)v20) )
      {
        v23 = *(_QWORD *)(v20 + 1144);
      }
      goto LABEL_22;
    }
    if ( !v21 )
    {
      goto LABEL_21;
    }
  }
  if ( (*(_DWORD *)(v20 + 40) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)v20) )
  {
LABEL_21:
    v23 = *v22;
  }
LABEL_22:
  v48 = v23;
  if ( v23 )
  {
    LOBYTE(v22) = 8;
    if ( (unsigned int)RGNOBJ::bMerge((__int64)&v52, (__int64)&v48, (__int64)&v50, (__int64)v22) )
    {
      RGNOBJ::vSwap((__int64)&v52, (__int64)&v50);
      v8 = 1;
    }
    else
    {
      RGNOBJ::vSet((__int64)&v52);
    }
  }
LABEL_25:
  if ( v56 )
  {
    v24 = Gre::Base::Globals(v19);
    DEC_SHARE_REF_CNT((__int64)v24, v56);
    v56 = 0LL;
  }
  PopThreadGuardedObject((__int64)v60);
  if ( !v8 )
  {
LABEL_47:
    if ( !a1 )
    {
      goto LABEL_52;
    }
    v49 = 0LL;
    RGNMEMOBJ::vInitialize((__int64)&v49, 112LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v49);
    v62 = *((_DWORD *)a1 + 16) - *((_DWORD *)a1 + 14);
    v36 = *((_DWORD *)a1 + 17) - *((_DWORD *)a1 + 15);
    v61 = 0LL;
    v63 = v36;
    if ( v49 )
    {
      RGNOBJ::vSet((__int64)&v49, (__int64)&v61);
      LOBYTE(v37) = 8;
      if ( (unsigned int)RGNOBJ::bMerge((__int64)&v52, (__int64)&v50, (__int64)&v49, v37) )
      {
        RGNOBJ::vSwap((__int64)&v52, (__int64)&v50);
        v8 = 1;
      }
    }
    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v49);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v49);
    if ( !v8 )
    {
LABEL_52:
      RGNOBJ::vSet((__int64)&v50);
    }
  }
  LOBYTE(v25) = 14;
  if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v52, (__int64)&v55, (__int64)&v50, v25) )
  {
    goto LABEL_34;
  }
  RGNOBJ::vSwap((__int64)&v52, (__int64)&v55);
  v27 = *(_QWORD *)a2;
  if ( !a6 )
  {
    LODWORD(v46) = a4->bottom;
    EtwDirtyRectUpdate(v27, (unsigned int)a4->left, (unsigned int)a4->top, (unsigned int)a4->right, v46);
    *(_QWORD *)v6 = v55;
    if ( !*((_DWORD *)v6 + 10) || !a4 )
    {
      goto LABEL_31;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v51);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v49);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v48);
    v45 = *((_QWORD *)v6 + 4);
    v61 = v45;
    if ( v51
      && v49
      && v48
      && v45
      && (unsigned int)RGNOBJ::bCopy((__int64)&v49, (__int64)&v61)
      && (unsigned int)RGNOBJ::bOffset((__int64)&v49, (__int64)(v6 + 24)) )
    {
      RGNOBJ::vSet((__int64)&v51, (__int64)a4);
      if ( !v51 )
      {
        goto LABEL_92;
      }
      if ( !v49 )
      {
        goto LABEL_92;
      }
      if ( !v48 )
      {
        goto LABEL_92;
      }
      if ( !(unsigned int)RGNOBJ::iCombine((__int64)&v48, (__int64)&v51, (__int64)&v49, 1LL) )
      {
        goto LABEL_92;
      }
      v64 = *(_OWORD *)(v48 + 52);
      if ( ERECTL::bEmpty((ERECTL *)&v64) || (unsigned int)METAREGION::bTrimMoveWithRegion((METAREGION *)v6, v51, 1) )
      {
        goto LABEL_92;
      }
      LODWORD(v47) = a4->bottom;
      EtwLogicalSurfRemovedTranslationFromDirtyEvent(
        *((_QWORD *)v6 + 6),
        (unsigned int)a4->left,
        (unsigned int)a4->top,
        (unsigned int)a4->right,
        v47);
      EtwTraceMoveRegion(*((_QWORD *)v6 + 4), 0LL, 0LL, *((_QWORD *)v6 + 4));
    }
    METAREGION::vClearMoveData((METAREGION *)v6, 1);
LABEL_92:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v48);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v49);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v51);
LABEL_31:
    METAREGION::vCalculateNoMoveDirty((METAREGION *)v6);
    goto LABEL_32;
  }
  EtwTranslationUpdateOffset(v27, *((_QWORD *)a2 + 19), HIDWORD(*((_QWORD *)a2 + 19)));
  LODWORD(v46) = a4->bottom;
  EtwTranslationUpdate(*(_QWORD *)a2, (unsigned int)a4->left, (unsigned int)a4->top, (unsigned int)a4->right, v46);
  v43 = v55;
  v44 = METAREGION::vApplyMoveData(
          (METAREGION *)v6,
          (struct _RECTL *)a2 + 7,
          (struct _POINTL *)a2 + 13,
          *((struct REGION **)a2 + 12));
  *(_QWORD *)v6 = v43;
  if ( v44 )
  {
    goto LABEL_31;
  }
LABEL_32:
  v28 = *((_DWORD *)a2 + 63);
  if ( (v28 & 2) == 0 )
  {
    *((_DWORD *)a2 + 63) = v28 | 2;
    *a5 |= 1u;
  }
LABEL_34:
  if ( *((_QWORD *)a2 + 10) )
  {
    LOBYTE(v26) = 14;
    v48 = *((_QWORD *)a2 + 10);
    if ( (unsigned int)RGNOBJ::bMerge((__int64)&v54, (__int64)&v48, (__int64)&v50, v26) )
    {
      RGNOBJ::vSwap((__int64)&v54, (__int64)&v48);
      v29 = v48;
      v30 = *(_QWORD *)a2;
      *((_QWORD *)a2 + 10) = v48;
      EtwTraceLifetimeAccum(v30, 1LL, v29);
    }
    if ( !v53 )
    {
      if ( GetBaseRustGlobals() )
      {
        v31 = (v48 + 24) & -(__int64)(v48 != 0);
        BaseRustGlobals = GetBaseRustGlobals();
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)BaseRustGlobals + 32LL))(v31) != 2 )
        {
          goto LABEL_7;
        }
      }
      else if ( *(_DWORD *)(v48 + 48) == 1 || (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(v48 + 24)) > 0x38 )
      {
        goto LABEL_7;
      }
      v64 = 0LL;
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v51);
      if ( v51 )
      {
        v33 = *(_OWORD *)(v48 + 52);
        v61 = *((_QWORD *)a2 + 10);
        v64 = v33;
        RGNOBJ::vDeleteRGNOBJ((__int64)&v61);
        RGNOBJ::vSet((__int64)&v51, (__int64)&v64);
        v34 = v51;
        v35 = *(_QWORD *)a2;
        *((_QWORD *)a2 + 10) = v51;
        EtwTraceLifetimeAccum(v35, 1LL, (__int64)v34);
      }
    }
  }
LABEL_7:
  v15 = *((_DWORD *)a2 + 63);
  if ( (v15 & 0x20) != 0 )
  {
    if ( (v15 & 4) != 0 )
    {
      *a5 |= 2u;
    }
    *((_DWORD *)a2 + 63) &= ~0x20u;
  }
  if ( a1 )
  {
    if ( (*((_DWORD *)a1 + 36) & 2) != 0 && (*a5 & 1) != 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process )
        {
          v39 = *(_DWORD *)(CurrentProcessWin32Process + 276);
          if ( (v39 & 2) == 0 )
          {
            *(_DWORD *)(CurrentProcessWin32Process + 276) = v39 | 2;
            if ( (unsigned int)dword_1403B0AF8 > 5 )
            {
              if ( tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
              {
                v61 = 0x2000000LL;
                v53 = 1;
                LODWORD(v49) = 1;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v40,
                  byte_1403805E5,
                  v41,
                  v42,
                  (__int64)&v49,
                  (__int64)&v53,
                  (__int64)&v61);
              }
            }
          }
        }
      }
    }
  }
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v54);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v54);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v52);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v52);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v50);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v50);
}
