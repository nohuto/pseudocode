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
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 *v41; // rax
  __int64 v42; // rax
  int v43; // ecx
  unsigned __int16 v44; // r8
  __int64 (__fastcall *v45)(int, int, int, int, __int64, __int64); // rsi
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned int v49; // r13d
  __int64 *v50; // rax
  unsigned int v51; // ebx
  int v52; // ecx
  int v53; // [rsp+50h] [rbp-108h]
  int v54; // [rsp+50h] [rbp-108h]
  __int64 v56; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v57; // [rsp+68h] [rbp-F0h]
  int v58[2]; // [rsp+70h] [rbp-E8h]
  __int64 v59; // [rsp+78h] [rbp-E0h]
  unsigned int v60; // [rsp+80h] [rbp-D8h]
  __int64 v61; // [rsp+88h] [rbp-D0h]
  __int64 v62; // [rsp+90h] [rbp-C8h]
  _QWORD *v63; // [rsp+98h] [rbp-C0h]
  __int64 v64; // [rsp+A0h] [rbp-B8h]
  __int64 v65; // [rsp+A8h] [rbp-B0h] BYREF
  int v66; // [rsp+B0h] [rbp-A8h]
  ULONG_PTR v67; // [rsp+B8h] [rbp-A0h]
  _BYTE v68[56]; // [rsp+E0h] [rbp-78h] BYREF

  v4 = a4;
  v59 = a4;
  v53 = a2;
  v6 = 0LL;
  v62 = 0LL;
  v61 = 0LL;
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
      v39 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
      v40 = *(int *)(a1 + 68);
      v12 = *(_QWORD *)(a1 + 56) + *(_QWORD *)(*(_QWORD *)(v39 + 456) + 8 * v40 + 416);
      if ( (_DWORD)v40 != -1 )
      {
        v41 = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v40);
        if ( v41 )
        {
          v42 = *v41;
        }
        else
        {
          v42 = 0LL;
        }
        *(_QWORD *)v58 = *(_QWORD *)(v42 + 512);
        *(_QWORD *)(*(_QWORD *)v58 + 224LL) |= 0x200uLL;
      }
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    v60 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(CurrentProcessWin32Process + 268));
    v16 = (unsigned int *)(a1 + 64);
    if ( (*(_DWORD *)(a1 + 64) & 2) != 0 )
    {
      v48 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21040);
      *(_QWORD *)v58 = v48 + 536;
      v19 = v48 + 528;
      v20 = (__int64 *)(v48 + 544);
    }
    else
    {
      v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21040);
      v18 = v17 + 728;
      *(_QWORD *)v58 = v17 + 728;
      v19 = v17 + 720;
      v20 = (__int64 *)(v17 + 736);
    }
    v57 = v19;
    v21 = *(_DWORD *)(a1 + 48);
    if ( v21 != 12 )
    {
      if ( v21 == 3 )
      {
        LODWORD(v56) = *v16;
        v22 = fnHkINLPMSG(
                (unsigned __int16)v53 | 0x30000u,
                a3,
                (__int128 *)v4,
                v12,
                *v20,
                ((unsigned int)v56 >> 1) & 1,
                &v56);
      }
      else
      {
        if ( v21 == 11 )
        {
          v43 = 720896;
          v44 = v53;
        }
        else
        {
          switch ( v21 )
          {
            case -1:
            case 6:
              v51 = *v16;
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v68);
              LODWORD(v56) = v51;
              v6 = fnHkINLPMSG(
                     (unsigned __int16)v53 | ((unsigned __int16)v21 << 16),
                     a3,
                     (__int128 *)v4,
                     v12,
                     *v20,
                     (v51 >> 1) & 1,
                     &v56);
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v68);
              goto LABEL_18;
            case 2:
              v44 = v53;
              goto LABEL_70;
            case 4:
              goto LABEL_19;
            case 5:
              v44 = v53;
              switch ( v53 )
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
                  v52 = (unsigned __int16)v21 << 16;
LABEL_65:
                  v22 = fnHkINLPRECT(v52, a3, (__int128 *)v4, v12, *v20);
                  goto LABEL_17;
                case 5:
                  v22 = fnHkINLPCBTACTIVATESTRUCT(((unsigned __int16)v21 << 16) | 5u, a3, (__int128 *)v4, v12, *v20);
                  goto LABEL_17;
                case 6:
LABEL_60:
                  v22 = (__int64)fnHkINLPMOUSEHOOKSTRUCTEX(
                                   v44 | ((unsigned __int16)v21 << 16),
                                   a3,
                                   (__int128 *)v4,
                                   v12,
                                   *v20,
                                   (int *)(a1 + 64));
                  goto LABEL_17;
              }
LABEL_70:
              v43 = (unsigned __int16)v21 << 16;
              break;
            case 7:
              v44 = v53;
              goto LABEL_60;
            case 9:
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v68);
              v6 = (__int64)fnHkINLPDEBUGHOOKSTRUCT(
                              (unsigned __int16)v53 | ((unsigned __int16)v21 << 16),
                              a3,
                              (struct tagDEBUGHOOKINFO *)v4,
                              v12,
                              *v20);
              SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v68);
              goto LABEL_18;
            case 10:
              v44 = v53;
              if ( v53 != 5 )
              {
                goto LABEL_70;
              }
              v52 = ((unsigned __int16)v21 << 16) | 5;
              goto LABEL_65;
            case 13:
              v65 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
              v66 = v21;
              v67 = v12;
              v6 = (__int64)fnHkINLPKBDLLHOOKSTRUCT(
                              (unsigned __int16)v53 | (*(unsigned __int16 *)(a1 + 48) << 16),
                              a3,
                              (__int128 *)v4,
                              v12,
                              *v20);
              CCheckLLHookTime::~CCheckLLHookTime((CCheckLLHookTime *)&v65);
              goto LABEL_18;
            case 14:
              v6 = (__int64)fnHkINLPMSLLHOOKSTRUCT(
                              (unsigned __int16)v53 | (*(unsigned __int16 *)(a1 + 48) << 16),
                              a3,
                              (__int128 *)v4,
                              v12,
                              *v20);
              goto LABEL_18;
            default:
              KeBugCheckEx(0x164u, 0xFFFFFFFFC00000E5uLL, 0LL, 0LL, 0LL);
          }
        }
        v22 = fnHkINDWORD(v44 | (unsigned int)v43, a3, v4, v12, *v20, (_DWORD *)(a1 + 64));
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
    v63 = v24;
    if ( v21 != 4 )
    {
      v4 = 0LL;
    }
    v25 = 32LL;
    if ( v21 != 4 )
    {
      v25 = 40LL;
    }
    v26 = v59;
    v27 = *(_QWORD *)(v25 + v59);
    v59 = v27;
    if ( v27 && (*(_DWORD *)(v27 + 84) & 5) != 0 )
    {
LABEL_18:
      W32SetCurrentThreadDpiAwarenessContext(v60);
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
    v56 = *(_QWORD *)(v29 + 512);
    if ( *(_DWORD *)(a1 + 48) == 4 )
    {
      v57 = *(_QWORD *)v57;
    }
    else
    {
      v57 = **(_QWORD **)v58;
      *(_QWORD *)(v56 + 104) = *v24;
    }
    v30 = *(_DWORD *)v56 & 0x10;
    v61 = v30;
    v64 = *(_QWORD *)(v56 + 104);
    v62 = v64;
    if ( a3 )
    {
      *(_QWORD *)v56 |= 0x10uLL;
    }
    else
    {
      *(_QWORD *)v56 &= ~0x10uLL;
    }
    v31 = *v16;
    v32 = *(_DWORD *)(a1 + 48);
    SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v68);
    v54 = v31 & 2;
    if ( v32 == 4 )
    {
      v33 = *(unsigned int *)(v4 + 16);
      *(_QWORD *)v58 = v33;
      v34 = *(_QWORD *)v4;
      v35 = *(_QWORD *)(v4 + 8);
      if ( ((unsigned int)v33 & 0x1FFFF) >= 0x400 )
      {
        v36 = (__int64 *)_HMObjectFromHandle(*(_QWORD *)(v4 + 24));
        v37 = SfnDWORD(v36, (unsigned int)v58[0], v35, v34, v12, v57);
LABEL_36:
        v6 = v37;
        SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v68);
        *(_QWORD *)v56 ^= (*(_DWORD *)v56 ^ v30) & 0x10;
        *(_QWORD *)(v56 + 104) = v64;
        goto LABEL_18;
      }
      v45 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v33]];
      v46 = _HMObjectFromHandle(*(_QWORD *)(v4 + 24));
      v47 = (unsigned int)v58[0];
    }
    else
    {
      v49 = *((_DWORD *)v63 + 6);
      v34 = v63[1];
      v35 = v63[2];
      if ( (v49 & 0x1FFFF) >= 0x400 )
      {
        v50 = (__int64 *)_HMObjectFromHandle(v63[4]);
        v37 = SfnDWORD(v50, v49, v35, v34, v12, v57);
        goto LABEL_36;
      }
      v45 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v49]];
      v46 = _HMObjectFromHandle(v63[4]);
      v47 = v49;
    }
    LOBYTE(v6) = v54 != 0;
    v37 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, ULONG_PTR, __int64, int, __int64))v45)(
            v46,
            v47,
            v35,
            v34,
            v12,
            v57,
            (int)v6 + 2,
            v59);
    goto LABEL_36;
  }
  return 0LL;
}
