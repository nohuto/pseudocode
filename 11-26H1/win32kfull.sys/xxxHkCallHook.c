/*
 * XREFs of xxxHkCallHook
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 * Callees:
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1CCheckLLHookTime@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?TraceLoggingSlowLowLevelHook@@YAXI_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     fnHkINDWORD
 *     fnHkINLPCBTACTIVATESTRUCT
 *     fnHkINLPCBTCREATESTRUCT
 *     fnHkINLPDEBUGHOOKSTRUCT
 *     fnHkINLPKBDLLHOOKSTRUCT
 *     fnHkINLPMOUSEHOOKSTRUCTEX
 *     fnHkINLPMSG
 *     fnHkINLPMSLLHOOKSTRUCT
 *     fnHkINLPRECT
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnDWORD
 *     SfnDWORDOPTINLPMSG
 *     SfnEMPTY
 *     SfnGESTURE
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCBOXSTRING
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDESTROYCLIPBRD
 *     SfnINDEVICECHANGE
 *     SfnINLBOXSTRING
 *     SfnINLPCOMPAREITEMSTRUCT
 *     SfnINLPCREATESTRUCT
 *     SfnINLPDELETEITEMSTRUCT
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINLPWINDOWPOS
 *     SfnINOUTDRAG
 *     SfnINOUTLPMEASUREITEMSTRUCT
 *     SfnINOUTLPPOINT5
 *     SfnINOUTLPRECT
 *     SfnINOUTLPSCROLLINFO
 *     SfnINOUTLPSIZE
 *     SfnINOUTLPUAHMEASUREMENUITEM
 *     SfnINOUTLPWINDOWPOS
 *     SfnINOUTMENUGETOBJECT
 *     SfnINOUTNCCALCSIZE
 *     SfnINOUTNEXTMENU
 *     SfnINOUTSTYLECHANGE
 *     SfnINPAINTCLIPBRD
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSIZECLIPBRD
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnINTERCEPTEDWINDOWACTION
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     SfnNCDESTROY
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     SfnOUTCBOXSTRING
 *     SfnOUTDWORDINDWORD
 *     SfnOUTLBOXSTRING
 *     SfnOUTLPCOMBOBOXINFO
 *     SfnOUTLPRECT
 *     SfnOUTLPSCROLLBARINFO
 *     SfnOUTLPTITLEBARINFOEX
 *     SfnOUTSTRING
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnSENTDDEMSG
 *     SfnSHELLSYNCDISPLAYCHANGED
 *     SfnSHELLWINDOWMANAGEMENTCALLOUT
 *     SfnSHELLWINDOWMANAGEMENTNOTIFY
 *     SfnTOUCH
 *     SfnTOUCHHITTESTING
 */

__int64 __fastcall xxxHkCallHook(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v6; // r14
  _ERESOURCE *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG_PTR v12; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 *v20; // r12
  int v21; // esi
  __int64 v22; // rax
  _QWORD *v24; // r12
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 *v28; // rax
  __int64 v29; // rax
  unsigned int v30; // r12d
  unsigned int v31; // esi
  int v32; // ebx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdi
  __int64 *v36; // rax
  __int64 v37; // rax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 *v42; // rax
  __int64 v43; // rax
  int v44; // ecx
  unsigned __int16 v45; // r8
  __int64 (__fastcall *v46)(int, int, int, int, __int64, __int64); // rsi
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // r13d
  __int64 *v51; // rax
  unsigned int v52; // ebx
  int v53; // ecx
  int v54; // [rsp+50h] [rbp-108h]
  int v55; // [rsp+50h] [rbp-108h]
  __int64 v57; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v58; // [rsp+68h] [rbp-F0h]
  int v59[2]; // [rsp+70h] [rbp-E8h]
  __int64 v60; // [rsp+78h] [rbp-E0h]
  unsigned int v61; // [rsp+80h] [rbp-D8h]
  __int64 v62; // [rsp+88h] [rbp-D0h]
  __int64 v63; // [rsp+90h] [rbp-C8h]
  _QWORD *v64; // [rsp+98h] [rbp-C0h]
  __int64 v65; // [rsp+A0h] [rbp-B8h]
  __int64 v66; // [rsp+A8h] [rbp-B0h] BYREF
  int v67; // [rsp+B0h] [rbp-A8h]
  ULONG_PTR v68; // [rsp+B8h] [rbp-A0h]
  _BYTE v69[56]; // [rsp+E0h] [rbp-78h] BYREF

  v4 = a4;
  v60 = a4;
  v54 = a2;
  v6 = 0LL;
  v63 = 0LL;
  v62 = 0LL;
  v7 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v9, v8) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
     || ExIsResourceAcquiredExclusiveLite(v7) != 1 && !ExIsResourceAcquiredSharedLite(v7)) )
  {
    __int2c();
  }
  v12 = *(_QWORD *)(a1 + 56);
  if ( v12 )
  {
    if ( *(_DWORD *)(a1 + 68) != -1 )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v11, v10);
      v40 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
      v41 = *(int *)(a1 + 68);
      v12 = *(_QWORD *)(a1 + 56) + *(_QWORD *)(*(_QWORD *)(v40 + 456) + 8 * v41 + 416);
      if ( (_DWORD)v41 != -1 )
      {
        v42 = (__int64 *)PsGetCurrentThreadWin32Thread(v39, v41);
        if ( v42 )
        {
          v43 = *v42;
        }
        else
        {
          v43 = 0LL;
        }
        *(_QWORD *)v59 = *(_QWORD *)(v43 + 512);
        *(_QWORD *)(*(_QWORD *)v59 + 224LL) |= 0x200uLL;
      }
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    v61 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(CurrentProcessWin32Process + 268));
    v16 = (unsigned int *)(a1 + 64);
    if ( (*(_DWORD *)(a1 + 64) & 2) != 0 )
    {
      v49 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21040);
      *(_QWORD *)v59 = v49 + 536;
      v19 = v49 + 528;
      v20 = (__int64 *)(v49 + 544);
    }
    else
    {
      v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21040);
      v18 = v17 + 728;
      *(_QWORD *)v59 = v17 + 728;
      v19 = v17 + 720;
      v20 = (__int64 *)(v17 + 736);
    }
    v58 = v19;
    v21 = *(_DWORD *)(a1 + 48);
    if ( v21 != 12 )
    {
      if ( v21 == 3 )
      {
        LODWORD(v57) = *v16;
        v22 = fnHkINLPMSG(
                (unsigned __int16)v54 | 0x30000u,
                a3,
                (__int128 *)v4,
                v12,
                *v20,
                ((unsigned int)v57 >> 1) & 1,
                &v57);
      }
      else
      {
        if ( v21 == 11 )
        {
          v44 = 720896;
          v45 = v54;
        }
        else
        {
          switch ( v21 )
          {
            case -1:
            case 6:
              v52 = *v16;
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v69);
              LODWORD(v57) = v52;
              v6 = fnHkINLPMSG(
                     (unsigned __int16)v54 | ((unsigned __int16)v21 << 16),
                     a3,
                     (__int128 *)v4,
                     v12,
                     *v20,
                     (v52 >> 1) & 1,
                     &v57);
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v69);
              goto LABEL_18;
            case 2:
              v45 = v54;
              goto LABEL_70;
            case 4:
              goto LABEL_19;
            case 5:
              v45 = v54;
              switch ( v54 )
              {
                case 3:
                  v22 = fnHkINLPCBTCREATESTRUCT(
                          ((unsigned __int16)v21 << 16) | 3u,
                          a3,
                          (__int64 *)v4,
                          v12,
                          (*v16 >> 1) & 1);
                  goto LABEL_17;
                case 0:
                  v53 = (unsigned __int16)v21 << 16;
LABEL_65:
                  v22 = fnHkINLPRECT(v53, a3, (__int128 *)v4, v12, *v20);
                  goto LABEL_17;
                case 5:
                  v22 = fnHkINLPCBTACTIVATESTRUCT(((unsigned __int16)v21 << 16) | 5u, a3, (__int128 *)v4, v12, *v20);
                  goto LABEL_17;
                case 6:
LABEL_60:
                  v22 = (__int64)fnHkINLPMOUSEHOOKSTRUCTEX(
                                   v45 | ((unsigned __int16)v21 << 16),
                                   a3,
                                   (__int128 *)v4,
                                   v12,
                                   *v20,
                                   (int *)(a1 + 64));
                  goto LABEL_17;
              }
LABEL_70:
              v44 = (unsigned __int16)v21 << 16;
              break;
            case 7:
              v45 = v54;
              goto LABEL_60;
            case 9:
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v69);
              v6 = (__int64)fnHkINLPDEBUGHOOKSTRUCT(
                              (unsigned __int16)v54 | ((unsigned __int16)v21 << 16),
                              a3,
                              (struct tagDEBUGHOOKINFO *)v4,
                              v12,
                              *v20);
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v69);
              goto LABEL_18;
            case 10:
              v45 = v54;
              if ( v54 != 5 )
              {
                goto LABEL_70;
              }
              v53 = ((unsigned __int16)v21 << 16) | 5;
              goto LABEL_65;
            case 13:
              v66 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
              v67 = v21;
              v68 = v12;
              v6 = (__int64)fnHkINLPKBDLLHOOKSTRUCT(
                              (unsigned __int16)v54 | (*(unsigned __int16 *)(a1 + 48) << 16),
                              a3,
                              (__int128 *)v4,
                              v12,
                              *v20);
              CCheckLLHookTime::~CCheckLLHookTime((CCheckLLHookTime *)&v66);
              goto LABEL_18;
            case 14:
              v6 = (__int64)fnHkINLPMSLLHOOKSTRUCT(
                              (unsigned __int16)v54 | (*(unsigned __int16 *)(a1 + 48) << 16),
                              a3,
                              (__int128 *)v4,
                              v12,
                              *v20);
              goto LABEL_18;
            default:
              KeBugCheckEx(0x164u, 0xFFFFFFFFC00000E5uLL, 0LL, 0LL, 0LL);
          }
        }
        v22 = fnHkINDWORD(v45 | (unsigned int)v44, a3, v4, v12, *v20, (_DWORD *)(a1 + 64));
      }
LABEL_17:
      v6 = v22;
      goto LABEL_18;
    }
LABEL_19:
    v24 = 0LL;
    if ( v21 != 4 )
    {
      v24 = (_QWORD *)v4;
    }
    v64 = v24;
    if ( v21 != 4 )
    {
      v4 = 0LL;
    }
    v25 = 32LL;
    if ( v21 != 4 )
    {
      v25 = 40LL;
    }
    v26 = v60;
    v27 = *(_QWORD *)(v25 + v60);
    v60 = v27;
    if ( v27 && (*(_DWORD *)(v27 + 84) & 5) != 0 )
    {
LABEL_18:
      W32SetCurrentThreadDpiAwarenessContext(v61);
      return v6;
    }
    v28 = (__int64 *)PsGetCurrentThreadWin32Thread(v26, v18);
    if ( v28 )
    {
      v29 = *v28;
    }
    else
    {
      v29 = 0LL;
    }
    v57 = *(_QWORD *)(v29 + 512);
    if ( *(_DWORD *)(a1 + 48) == 4 )
    {
      v58 = *(_QWORD *)v58;
    }
    else
    {
      v58 = **(_QWORD **)v59;
      *(_QWORD *)(v57 + 104) = *v24;
    }
    v30 = *(_DWORD *)v57 & 0x10;
    v62 = v30;
    v65 = *(_QWORD *)(v57 + 104);
    v63 = v65;
    if ( a3 )
    {
      *(_QWORD *)v57 |= 0x10uLL;
    }
    else
    {
      *(_QWORD *)v57 &= ~0x10uLL;
    }
    v31 = *v16;
    v32 = *(_DWORD *)(a1 + 48);
    SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v69);
    v55 = v31 & 2;
    if ( v32 == 4 )
    {
      v33 = *(unsigned int *)(v4 + 16);
      *(_QWORD *)v59 = v33;
      v34 = *(_QWORD *)v4;
      v35 = *(_QWORD *)(v4 + 8);
      if ( ((unsigned int)v33 & 0x1FFFF) >= 0x400 )
      {
        v36 = (__int64 *)_HMObjectFromHandle(*(_QWORD *)(v4 + 24));
        v37 = SfnDWORD(v36, (unsigned int)v59[0], v35, v34, v12, v58);
LABEL_36:
        v6 = v37;
        SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v69);
        *(_QWORD *)v57 ^= (*(_DWORD *)v57 ^ v30) & 0x10;
        *(_QWORD *)(v57 + 104) = v65;
        goto LABEL_18;
      }
      v46 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v33]];
      v47 = _HMObjectFromHandle(*(_QWORD *)(v4 + 24));
      v48 = (unsigned int)v59[0];
    }
    else
    {
      v50 = *((_DWORD *)v64 + 6);
      v34 = v64[1];
      v35 = v64[2];
      if ( (v50 & 0x1FFFF) >= 0x400 )
      {
        v51 = (__int64 *)_HMObjectFromHandle(v64[4]);
        v37 = SfnDWORD(v51, v50, v35, v34, v12, v58);
        goto LABEL_36;
      }
      v46 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v50]];
      v47 = _HMObjectFromHandle(v64[4]);
      v48 = v50;
    }
    LOBYTE(v6) = v55 != 0;
    v37 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, ULONG_PTR, __int64, int, __int64))v46)(
            v47,
            v48,
            v35,
            v34,
            v12,
            v58,
            (int)v6 + 2,
            v60);
    goto LABEL_36;
  }
  return 0LL;
}
