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
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR v14; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 *v24; // r12
  int v25; // esi
  __int64 v26; // rax
  _QWORD *v28; // r12
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 *v32; // rax
  __int64 v33; // rax
  unsigned int v34; // r12d
  unsigned int v35; // esi
  int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rdi
  __int64 *v40; // rax
  __int64 v41; // rax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 *v46; // rax
  __int64 v47; // rax
  int v48; // ecx
  unsigned __int16 v49; // r8
  __int64 (__fastcall *v50)(int, int, int, int, __int64, __int64); // rsi
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // r13d
  __int64 *v55; // rax
  unsigned int v56; // ebx
  int v57; // ecx
  int v58; // [rsp+50h] [rbp-108h]
  int v59; // [rsp+50h] [rbp-108h]
  __int64 v61; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v62; // [rsp+68h] [rbp-F0h]
  int v63[2]; // [rsp+70h] [rbp-E8h]
  __int64 v64; // [rsp+78h] [rbp-E0h]
  unsigned int v65; // [rsp+80h] [rbp-D8h]
  __int64 v66; // [rsp+88h] [rbp-D0h]
  __int64 v67; // [rsp+90h] [rbp-C8h]
  _QWORD *v68; // [rsp+98h] [rbp-C0h]
  __int64 v69; // [rsp+A0h] [rbp-B8h]
  __int64 v70; // [rsp+A8h] [rbp-B0h] BYREF
  int v71; // [rsp+B0h] [rbp-A8h]
  ULONG_PTR v72; // [rsp+B8h] [rbp-A0h]
  _BYTE v73[56]; // [rsp+E0h] [rbp-78h] BYREF

  v4 = a4;
  v64 = a4;
  v58 = a2;
  v6 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  v7 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3, a4) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v13, v12) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v13, v12)
     || ExIsResourceAcquiredExclusiveLite(v7) != 1 && !ExIsResourceAcquiredSharedLite(v7)) )
  {
    __int2c();
  }
  v14 = *(_QWORD *)(a1 + 56);
  if ( v14 )
  {
    if ( *(_DWORD *)(a1 + 68) != -1 )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v13, v12);
      v44 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
      v45 = *(int *)(a1 + 68);
      v14 = *(_QWORD *)(a1 + 56) + *(_QWORD *)(*(_QWORD *)(v44 + 456) + 8 * v45 + 416);
      if ( (_DWORD)v45 != -1 )
      {
        v46 = (__int64 *)PsGetCurrentThreadWin32Thread(v43, v45);
        if ( v46 )
        {
          v47 = *v46;
        }
        else
        {
          v47 = 0LL;
        }
        *(_QWORD *)v63 = *(_QWORD *)(v47 + 512);
        *(_QWORD *)(*(_QWORD *)v63 + 224LL) |= 0x200uLL;
      }
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    v65 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(CurrentProcessWin32Process + 268));
    v20 = (unsigned int *)(a1 + 64);
    if ( (*(_DWORD *)(a1 + 64) & 2) != 0 )
    {
      v53 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21040);
      *(_QWORD *)v63 = v53 + 536;
      v23 = v53 + 528;
      v24 = (__int64 *)(v53 + 544);
    }
    else
    {
      v21 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21040);
      v22 = v21 + 728;
      *(_QWORD *)v63 = v21 + 728;
      v23 = v21 + 720;
      v24 = (__int64 *)(v21 + 736);
    }
    v62 = v23;
    v25 = *(_DWORD *)(a1 + 48);
    if ( v25 != 12 )
    {
      if ( v25 == 3 )
      {
        LODWORD(v61) = *v20;
        v26 = fnHkINLPMSG(
                (unsigned __int16)v58 | 0x30000u,
                a3,
                (__int128 *)v4,
                v14,
                *v24,
                ((unsigned int)v61 >> 1) & 1,
                &v61);
      }
      else
      {
        if ( v25 == 11 )
        {
          v48 = 720896;
          v49 = v58;
        }
        else
        {
          switch ( v25 )
          {
            case -1:
            case 6:
              v56 = *v20;
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v73);
              LODWORD(v61) = v56;
              v6 = fnHkINLPMSG(
                     (unsigned __int16)v58 | ((unsigned __int16)v25 << 16),
                     a3,
                     (__int128 *)v4,
                     v14,
                     *v24,
                     (v56 >> 1) & 1,
                     &v61);
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v73);
              goto LABEL_18;
            case 2:
              v49 = v58;
              goto LABEL_70;
            case 4:
              goto LABEL_19;
            case 5:
              v49 = v58;
              switch ( v58 )
              {
                case 3:
                  v26 = fnHkINLPCBTCREATESTRUCT(
                          ((unsigned __int16)v25 << 16) | 3u,
                          a3,
                          (__int64 *)v4,
                          v14,
                          (*v20 >> 1) & 1);
                  goto LABEL_17;
                case 0:
                  v57 = (unsigned __int16)v25 << 16;
LABEL_65:
                  v26 = fnHkINLPRECT(v57, a3, (__int128 *)v4, v14, *v24);
                  goto LABEL_17;
                case 5:
                  v26 = fnHkINLPCBTACTIVATESTRUCT(((unsigned __int16)v25 << 16) | 5u, a3, (__int128 *)v4, v14, *v24);
                  goto LABEL_17;
                case 6:
LABEL_60:
                  v26 = (__int64)fnHkINLPMOUSEHOOKSTRUCTEX(
                                   v49 | ((unsigned __int16)v25 << 16),
                                   a3,
                                   (__int128 *)v4,
                                   v14,
                                   *v24,
                                   (int *)(a1 + 64));
                  goto LABEL_17;
              }
LABEL_70:
              v48 = (unsigned __int16)v25 << 16;
              break;
            case 7:
              v49 = v58;
              goto LABEL_60;
            case 9:
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v73);
              v6 = (__int64)fnHkINLPDEBUGHOOKSTRUCT(
                              (unsigned __int16)v58 | ((unsigned __int16)v25 << 16),
                              a3,
                              (struct tagDEBUGHOOKINFO *)v4,
                              v14,
                              *v24);
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v73);
              goto LABEL_18;
            case 10:
              v49 = v58;
              if ( v58 != 5 )
              {
                goto LABEL_70;
              }
              v57 = ((unsigned __int16)v25 << 16) | 5;
              goto LABEL_65;
            case 13:
              v70 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
              v71 = v25;
              v72 = v14;
              v6 = (__int64)fnHkINLPKBDLLHOOKSTRUCT(
                              (unsigned __int16)v58 | (*(unsigned __int16 *)(a1 + 48) << 16),
                              a3,
                              (__int128 *)v4,
                              v14,
                              *v24);
              CCheckLLHookTime::~CCheckLLHookTime((CCheckLLHookTime *)&v70);
              goto LABEL_18;
            case 14:
              v6 = (__int64)fnHkINLPMSLLHOOKSTRUCT(
                              (unsigned __int16)v58 | (*(unsigned __int16 *)(a1 + 48) << 16),
                              a3,
                              (__int128 *)v4,
                              v14,
                              *v24);
              goto LABEL_18;
            default:
              KeBugCheckEx(0x164u, 0xFFFFFFFFC00000E5uLL, 0LL, 0LL, 0LL);
          }
        }
        v26 = fnHkINDWORD(v49 | (unsigned int)v48, a3, v4, v14, *v24, (_DWORD *)(a1 + 64));
      }
LABEL_17:
      v6 = v26;
      goto LABEL_18;
    }
LABEL_19:
    v28 = 0LL;
    if ( v25 != 4 )
    {
      v28 = (_QWORD *)v4;
    }
    v68 = v28;
    if ( v25 != 4 )
    {
      v4 = 0LL;
    }
    v29 = 32LL;
    if ( v25 != 4 )
    {
      v29 = 40LL;
    }
    v30 = v64;
    v31 = *(_QWORD *)(v29 + v64);
    v64 = v31;
    if ( v31 && (*(_DWORD *)(v31 + 84) & 5) != 0 )
    {
LABEL_18:
      W32SetCurrentThreadDpiAwarenessContext(v65);
      return v6;
    }
    v32 = (__int64 *)PsGetCurrentThreadWin32Thread(v30, v22);
    if ( v32 )
    {
      v33 = *v32;
    }
    else
    {
      v33 = 0LL;
    }
    v61 = *(_QWORD *)(v33 + 512);
    if ( *(_DWORD *)(a1 + 48) == 4 )
    {
      v62 = *(_QWORD *)v62;
    }
    else
    {
      v62 = **(_QWORD **)v63;
      *(_QWORD *)(v61 + 104) = *v28;
    }
    v34 = *(_DWORD *)v61 & 0x10;
    v66 = v34;
    v69 = *(_QWORD *)(v61 + 104);
    v67 = v69;
    if ( a3 )
    {
      *(_QWORD *)v61 |= 0x10uLL;
    }
    else
    {
      *(_QWORD *)v61 &= ~0x10uLL;
    }
    v35 = *v20;
    v36 = *(_DWORD *)(a1 + 48);
    SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v73);
    v59 = v35 & 2;
    if ( v36 == 4 )
    {
      v37 = *(unsigned int *)(v4 + 16);
      *(_QWORD *)v63 = v37;
      v38 = *(_QWORD *)v4;
      v39 = *(_QWORD *)(v4 + 8);
      if ( ((unsigned int)v37 & 0x1FFFF) >= 0x400 )
      {
        v40 = (__int64 *)_HMObjectFromHandle(*(_QWORD *)(v4 + 24));
        v41 = SfnDWORD(v40, (unsigned int)v63[0], v39, v38, v14, v62);
LABEL_36:
        v6 = v41;
        SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v73);
        *(_QWORD *)v61 ^= (*(_DWORD *)v61 ^ v34) & 0x10;
        *(_QWORD *)(v61 + 104) = v69;
        goto LABEL_18;
      }
      v50 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v37]];
      v51 = _HMObjectFromHandle(*(_QWORD *)(v4 + 24));
      v52 = (unsigned int)v63[0];
    }
    else
    {
      v54 = *((_DWORD *)v68 + 6);
      v38 = v68[1];
      v39 = v68[2];
      if ( (v54 & 0x1FFFF) >= 0x400 )
      {
        v55 = (__int64 *)_HMObjectFromHandle(v68[4]);
        v41 = SfnDWORD(v55, v54, v39, v38, v14, v62);
        goto LABEL_36;
      }
      v50 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v54]];
      v51 = _HMObjectFromHandle(v68[4]);
      v52 = v54;
    }
    LOBYTE(v6) = v59 != 0;
    v41 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, ULONG_PTR, __int64, int, __int64))v50)(
            v51,
            v52,
            v39,
            v38,
            v14,
            v62,
            (int)v6 + 2,
            v64);
    goto LABEL_36;
  }
  return 0LL;
}
