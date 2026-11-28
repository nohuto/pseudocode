/*
 * XREFs of USBPORT_Core_iMapTransfer @ 0x180001CC0
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180003D80 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Xdpc_End @ 0x180002AC0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800048A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_TxSetState @ 0x18000D640 (USBPORT_TxSetState.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_Core_iMapTransfer(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // r15
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  _QWORD *v12; // r14
  _QWORD *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  ULONG_PTR v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rdx
  char *v26; // r13
  __int64 v27; // rcx
  __int64 v28; // r9
  _QWORD *v29; // rcx
  __int64 v30; // r9
  unsigned int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // r8
  bool v36; // cl
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  ULONG_PTR v42; // rdx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdi
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rax
  _DWORD *v52; // rcx
  int v53; // eax
  _QWORD *v54; // rdi
  __int64 v55; // rcx
  ULONG_PTR v56; // rdi
  _DWORD *v57; // rax
  __int64 v58; // rcx
  _QWORD *v59; // rax
  _QWORD *v60; // rbx
  __int64 v61; // r10
  char *v62; // rax
  __int64 v63; // r10
  int v64; // r9d
  unsigned int v65; // r9d
  _QWORD *v66; // rdx
  __int64 i; // rcx
  _QWORD *v68; // rcx
  __int64 v69; // rax
  ULONG_PTR v70; // rcx
  const wchar_t *v71; // rcx
  __int64 v72; // rax
  int v73; // ecx
  unsigned __int16 v74; // dx
  const wchar_t *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  unsigned __int8 v79; // r12
  ULONG_PTR v80; // rbx
  PVOID v81; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v84; // [rsp+30h] [rbp-D0h]
  int v85; // [rsp+38h] [rbp-C8h]
  int v86; // [rsp+48h] [rbp-B8h]
  bool v87; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v88; // [rsp+84h] [rbp-7Ch]
  ULONG v89; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v90; // [rsp+8Ch] [rbp-74h] BYREF
  KIRQL v91; // [rsp+90h] [rbp-70h]
  __int64 v92; // [rsp+98h] [rbp-68h]
  unsigned int v93; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v94; // [rsp+A4h] [rbp-5Ch]
  unsigned int v95; // [rsp+A8h] [rbp-58h]
  __int64 v96; // [rsp+B0h] [rbp-50h] BYREF
  char *v97; // [rsp+B8h] [rbp-48h] BYREF
  ULONG_PTR v98; // [rsp+C0h] [rbp-40h]
  __int64 v99; // [rsp+C8h] [rbp-38h]
  __int64 v100; // [rsp+D0h] [rbp-30h]
  _QWORD *v101; // [rsp+D8h] [rbp-28h]
  __int64 v102; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v103)(__int64, __int64, __int64, __int64); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v104)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, __int64 (__fastcall *)(), __int64, int, __int64, unsigned int, _QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-10h]
  __int64 v105; // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v106)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD); // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v107)(__int64, __int64, __int64, char *, ULONG_PTR, __int64 (__fastcall *)(), __int64, int, __int64, unsigned int); // [rsp+108h] [rbp+8h]
  __int128 v108; // [rsp+110h] [rbp+10h]
  __int64 TimeStampInMicroSeconds; // [rsp+120h] [rbp+20h] BYREF
  __int64 v110; // [rsp+128h] [rbp+28h]
  __int64 v111; // [rsp+130h] [rbp+30h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+40h] BYREF
  __int64 v113; // [rsp+150h] [rbp+50h]
  __int64 v114; // [rsp+158h] [rbp+58h]
  __int64 v115; // [rsp+160h] [rbp+60h]
  __int64 v116; // [rsp+168h] [rbp+68h]
  __int64 v117; // [rsp+170h] [rbp+70h]
  __int64 v118; // [rsp+178h] [rbp+78h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+180h] [rbp+80h]
  __int64 v120; // [rsp+188h] [rbp+88h]
  __int64 *v121; // [rsp+190h] [rbp+90h]
  __int64 v122; // [rsp+198h] [rbp+98h]
  ULONG *v123; // [rsp+1A0h] [rbp+A0h]
  __int64 v124; // [rsp+1A8h] [rbp+A8h]
  bool *v125; // [rsp+1B0h] [rbp+B0h]
  __int64 v126; // [rsp+1B8h] [rbp+B8h]
  unsigned int *v127; // [rsp+1C0h] [rbp+C0h]
  __int64 v128; // [rsp+1C8h] [rbp+C8h]
  char **v129; // [rsp+1D0h] [rbp+D0h]
  __int64 v130; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v131; // [rsp+1E0h] [rbp+E0h]
  int v132; // [rsp+1E8h] [rbp+E8h]
  int v133; // [rsp+1ECh] [rbp+ECh]

  v5 = *(_QWORD *)(a1 + 64);
  v98 = a2;
  v92 = a4;
  v89 = 0;
  v93 = 0;
  v87 = 0;
  v97 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v8 = *(_DWORD *)v5 == 1329874504;
  v102 = 0LL;
  v104 = 0LL;
  v103 = 0LL;
  v95 = 0;
  v94 = 0;
  v101 = 0LL;
  if ( !v8 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v10 = *(_QWORD *)(v5 + 40);
    v9 *= 32LL;
    *(_DWORD *)(v9 + v10) = 812671341;
    *(_QWORD *)(v9 + v10 + 8) = a4;
    *(_QWORD *)(v9 + v10 + 16) = 0LL;
    *(_QWORD *)(v9 + v10 + 24) = a3;
  }
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = (_QWORD *)(v5 + 5896);
  v88 = *(_DWORD *)(v5 + 1320) & 0x100000;
  v91 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 512));
  *(_DWORD *)(v5 + 5920) = 1380927861;
  *(_QWORD *)(v5 + 5912) = a1;
  *(_BYTE *)(v5 + 5944) = 0;
  if ( v5 + 5896 == v11 + 552 )
  {
    *(_BYTE *)(v5 + 5945) = 1;
    ++*(_DWORD *)(v11 + 544);
  }
  else
  {
    *(_DWORD *)(v5 + 5924) = 1885433161;
    *(_QWORD *)(v5 + 5928) = a3;
    *(_QWORD *)(v5 + 5936) = a3;
    *(_BYTE *)(v5 + 5945) = 0;
    v13 = *(_QWORD **)(v11 + 536);
    if ( *v13 != v11 + 528 )
      goto LABEL_123;
    *v12 = v11 + 528;
    *(_QWORD *)(v5 + 5904) = v13;
    *v13 = v12;
    *(_QWORD *)(v11 + 536) = v12;
  }
  ++*(_DWORD *)(v11 + 520);
  KeReadStateEvent((PRKEVENT)(v11 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 512), v91);
  v15 = v92;
  if ( *(_DWORD *)(a3 + 356) && (*(_DWORD *)(v92 + 32) & 1) != 0 )
  {
    if ( v98 )
      *(_DWORD *)(v98 + 296) = 0;
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
    *(_DWORD *)(v16 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), a5);
    v17 = *(_QWORD *)(a1 + 64);
    v18 = *(_QWORD *)(a3 + 232);
    v105 = v18;
    if ( *(_QWORD *)(v17 + 40) )
    {
      v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
      v20 = *(_QWORD *)(v17 + 40);
      v19 *= 32LL;
      *(_DWORD *)(v19 + v20) = 829448557;
      *(_QWORD *)(v19 + v20 + 8) = a3;
      *(_QWORD *)(v19 + v20 + 16) = 0LL;
      *(_QWORD *)(v19 + v20 + 24) = v18;
    }
    v21 = *(_QWORD *)(a1 + 64);
    v22 = *(unsigned int *)(a3 + 356);
    v23 = *(_QWORD *)(a3 + 568);
    v90 = *(_DWORD *)(a3 + 356);
    v8 = *(_QWORD *)(v21 + 40) == 0LL;
    v99 = v23;
    if ( !v8 )
    {
      v24 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v24 = 846225773;
      *(_QWORD *)(v24 + 8) = v90;
      *(_QWORD *)(v24 + 16) = v23;
      *(_QWORD *)(v24 + 24) = 0LL;
      v22 = v90;
    }
    v25 = *(_QWORD *)(a1 + 64);
    v26 = (char *)(*(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL));
    if ( *(_QWORD *)(v25 + 40) )
    {
      v27 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v27 = 863002989;
      *(_QWORD *)(v27 + 8) = v90;
      *(_QWORD *)(v27 + 16) = v23;
      *(_QWORD *)(v27 + 24) = v26;
      v22 = v90;
    }
    v28 = 0LL;
    v96 = *(_QWORD *)(v5 + 2144);
    v8 = *(_BYTE *)(v5 + 5776) == 0;
    v88 = 0;
    v29 = *(_QWORD **)(v96 + 8);
    v106 = (__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD))v29[13];
    v107 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *, ULONG_PTR, __int64 (__fastcall *)(), __int64, int, __int64, unsigned int))v29[14];
    v100 = *(_QWORD *)(a3 + 880);
    if ( !v8 && !*(_DWORD *)(a3 + 124) )
    {
      v104 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, __int64 (__fastcall *)(), __int64, int, __int64, unsigned int, _QWORD, _QWORD, _QWORD))v29[25];
      v103 = (void (__fastcall *)(__int64, __int64, __int64, __int64))v29[18];
      if ( *(_DWORD *)(v92 + 432) == 2 )
        v94 = 7u / *(unsigned __int8 *)(v92 + 430) + 1;
      else
        v94 = 1;
      v61 = *(_QWORD *)(a3 + 384);
      if ( (*(_BYTE *)(v61 + 10) & 5) != 0 )
      {
        v26 = *(char **)(v61 + 24);
      }
      else
      {
        v62 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v61, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v22 = v90;
        v26 = v62;
        v28 = v88;
        v18 = v105;
      }
    }
    while ( 1 )
    {
      if ( !(_DWORD)v22 )
      {
        v40 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v40 + 40) )
        {
          v41 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v41 = 1181770093;
          *(_QWORD *)(v41 + 8) = 0LL;
          *(_QWORD *)(v41 + 16) = 0LL;
          *(_QWORD *)(v41 + 24) = (unsigned int)v28;
        }
        v42 = v98;
        return USBPORT_Xdpc_End(a1, v42, v22, v28);
      }
      v30 = *(_QWORD *)(a1 + 64);
      v31 = (*(_DWORD *)(v5 + 2152) << 12) - ((unsigned __int16)v26 & 0xFFF);
      v89 = v31;
      if ( *(_QWORD *)(v30 + 40) )
      {
        v32 = *(_QWORD *)(v30 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
        *(_DWORD *)v32 = 879780205;
        *(_QWORD *)(v32 + 8) = v90;
        *(_QWORD *)(v32 + 16) = v89;
        *(_QWORD *)(v32 + 24) = v23;
        LODWORD(v22) = v90;
        v31 = v89;
      }
      if ( v31 > (unsigned int)v22 )
      {
        v31 = v22;
        v89 = v22;
      }
      v33 = *(_QWORD *)(a3 + 384);
      v97 = v26;
      v8 = *(_BYTE *)(v5 + 5776) == 0;
      v92 = v33;
      if ( !v8 && !*(_DWORD *)(a3 + 124) )
      {
        v63 = v95 + v94;
        if ( (unsigned int)v63 < *(_DWORD *)(v18 + 132) )
        {
          v64 = *(_DWORD *)(v18 + 12 * v63 + 140);
        }
        else
        {
          v64 = *(_DWORD *)(a3 + 356);
          LODWORD(v63) = *(_DWORD *)(v18 + 132);
        }
        v65 = v64 - *(_DWORD *)(v18 + 12LL * v95 + 140);
        if ( v65 < v31 )
          v89 = v65;
        v66 = (_QWORD *)(a3 + 416);
        v95 = v63;
        if ( v101 )
          v66 = v101;
        for ( i = *v66; ; i = v68[1] )
        {
          v68 = (_QWORD *)(i - 8);
          if ( (_QWORD *)a3 == v68 - 51 )
            break;
          v101 = v68 + 1;
          if ( (char *)v68[3] == v26 )
          {
            v97 = (char *)v68[5];
            v92 = v68[7];
            v102 = 0LL;
            goto LABEL_26;
          }
        }
        v69 = (unsigned int)(*(_DWORD *)(a3 + 356) - v22);
        v101 = v66;
        v102 = v69;
      }
LABEL_26:
      *(_QWORD *)(v23 + 8) = a3;
      *(_DWORD *)v23 = 1095582824;
      *(_QWORD *)(v23 + 144) = 0LL;
      v34 = v106(v96, 0LL, v97, v89, &v93, 0LL);
      v28 = (unsigned int)v34;
      if ( v34 >= 0 )
      {
        TimeStampInMicroSeconds = 0LL;
        v110 = 0LL;
        v111 = 0LL;
        if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
        {
          TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
          v110 = 0LL;
          v111 = 0LL;
        }
        v36 = *(_DWORD *)(a3 + 128) == 2;
        v87 = v36;
        if ( !*(_BYTE *)(v5 + 5776) || *(_DWORD *)(a3 + 124) )
        {
          LOBYTE(v85) = v36;
          LODWORD(BugCheckParameter4) = v89;
          v37 = v107(v96, a1, v92, v97, BugCheckParameter4, USBPORT_Core_ProcessScatterGatherList, v23, v85, v100, v93);
        }
        else
        {
          v103(v96, v23 + 16, v35, v28);
          LOBYTE(v86) = v87;
          LODWORD(v84) = 0;
          Priority[0] = v89;
          v37 = v104(
                  v96,
                  a1,
                  v23 + 16,
                  v92,
                  v102,
                  *(_QWORD *)Priority,
                  v84,
                  USBPORT_Core_ProcessScatterGatherList,
                  v99,
                  v86,
                  v100,
                  v93,
                  0LL,
                  0LL,
                  0LL);
          v23 = v99;
        }
        v28 = v37;
        v88 = v37;
        if ( EtwPerfLoggingEnabled )
        {
          if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) && TimeStampInMicroSeconds )
          {
            v110 = USBPort_GetTimeStampInMicroSeconds();
            v111 = v110 - TimeStampInMicroSeconds;
          }
          v28 = v88;
        }
        if ( EtwPerfLoggingEnabled )
        {
          v70 = *(_QWORD *)(a3 + 440);
          v99 = *(_QWORD *)(a3 + 256);
          v92 = USBPORT_EndpointFromHandle(v70);
          v108 = 0LL;
          if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME) )
            goto LABEL_110;
          if ( TimeStampInMicroSeconds )
          {
            UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
            v113 = v99 + 480;
            *(_QWORD *)&UserData.Size = 20LL;
            v114 = 48LL;
            v116 = 24LL;
            v115 = v92 + 604;
            v117 = v92 + 628;
            v71 = L"BUILD_SGLIST";
            v118 = 7LL;
            p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
            v121 = &v96;
            v123 = &v89;
            v125 = &v87;
            v127 = &v90;
            v129 = &v97;
            v72 = 0x7FFFLL;
            v120 = 24LL;
            v122 = 8LL;
            v124 = 4LL;
            v126 = 1LL;
            v128 = 4LL;
            v130 = 8LL;
            do
            {
              if ( !*v71 )
                break;
              ++v71;
              --v72;
            }
            while ( v72 );
            v73 = -1073741811;
            if ( v72 )
            {
              v73 = 0;
              v74 = -2 - 2 * v72;
              v75 = L"BUILD_SGLIST";
            }
            else
            {
              v75 = (const wchar_t *)*((_QWORD *)&v108 + 1);
              v74 = v108;
            }
            if ( v73 >= 0 )
            {
              v131 = v75;
              v132 = v74;
              v133 = 0;
              EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
LABEL_110:
              v28 = v88;
              goto LABEL_32;
            }
          }
          v28 = v88;
        }
      }
LABEL_32:
      v38 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v39 = 896557421;
        *(_QWORD *)(v39 + 8) = (int)v28;
        *(_QWORD *)(v39 + 16) = 0LL;
        *(_QWORD *)(v39 + 24) = 0LL;
      }
      if ( (int)v28 < 0 )
      {
        v76 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v76 + 40) )
        {
          v77 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32);
          v78 = *(_QWORD *)(v76 + 40);
          v77 *= 32LL;
          *(_DWORD *)(v77 + v78) = 913334637;
          *(_QWORD *)(v77 + v78 + 8) = v23;
          *(_QWORD *)(v77 + v78 + 16) = 0LL;
          *(_QWORD *)(v77 + v78 + 24) = 0LL;
        }
        *(_DWORD *)v23 = 2019718005;
        *(_QWORD *)(v23 + 8) = 0LL;
        v56 = v98;
        v79 = USBPORT_TxAcquireLock(a1, v98);
        *(_DWORD *)(v5 + 2536) = 0;
        USBPORT_Core_DecIoRequestCount(a1, (__int64 *)(v5 + 5896), 1);
        USBPORT_Core_iCompleteTransfer(a1, 0, a3, -1073737728, 1, 10);
        USBPORT_Xdpc_iSignal(a1, v5 + 3000);
        v80 = *(_QWORD *)(a1 + 64);
        USBPORT_AssertSig(v80);
        if ( *(int *)(v80 + 4368) > 0 )
          USBPORT_Xdpc_iSignal(a1, v56);
        USBPORT_TxReleaseLock(a1, v56, v79);
        goto LABEL_57;
      }
      v23 += 152LL;
      v26 += v89;
      v22 = v90 - v89;
      v100 += v93;
      v18 = v105;
      v90 -= v89;
      v99 = v23;
    }
  }
  v44 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v44 + 40) )
  {
    v45 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32);
    v46 = *(_QWORD *)(v44 + 40);
    v45 *= 32LL;
    *(_DWORD *)(v45 + v46) = 1517314413;
    *(_QWORD *)(v45 + v46 + 8) = v15;
    *(_QWORD *)(v45 + v46 + 16) = 0LL;
    *(_QWORD *)(v45 + v46 + 24) = a3;
  }
  v47 = *(_QWORD *)(a3 + 384);
  if ( v47 && *(_DWORD *)(a3 + 356) )
  {
    v48 = *(_QWORD *)(v47 + 32) + *(unsigned int *)(v47 + 44);
    if ( !v88 )
    {
      if ( (*(_BYTE *)(v47 + 10) & 5) != 0 )
      {
        v81 = *(PVOID *)(v47 + 24);
      }
      else
      {
        v81 = MmMapLockedPagesSpecifyCache((PMDL)v47, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v15 = v92;
      }
      *(_QWORD *)(a3 + 912) = v81;
    }
  }
  else
  {
    *(_QWORD *)(a3 + 912) = 0LL;
    v48 = 0LL;
  }
  *(_QWORD *)(a3 + 904) = v48;
  *(_DWORD *)(a3 + 896) = 0;
  *(_DWORD *)(a3 + 920) = 0;
  v49 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v49 + 40) )
  {
    v50 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32);
    v51 = *(_QWORD *)(v49 + 40);
    v50 *= 32LL;
    *(_DWORD *)(v50 + v51) = 812929908;
    *(_QWORD *)(v50 + v51 + 8) = a3;
    *(_QWORD *)(v50 + v51 + 16) = 3LL;
    *(_QWORD *)(v50 + v51 + 24) = 4LL;
  }
  v52 = *(_DWORD **)(a1 + 64);
  if ( *v52 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v53 = *(_DWORD *)(a3 + 112);
  if ( v53 != 4 && v53 != 1 )
    ++v52[1092];
  v54 = (_QWORD *)(v15 + 304);
  v55 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v55;
  v55 *= 2LL;
  *(_DWORD *)(a3 + 8 * v55 + 620) = 3;
  *(_DWORD *)(a3 + 8 * v55 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v55 + 628) = 4;
  *(_DWORD *)(a3 + 112) = 4;
  if ( (_QWORD *)*v54 == v54 )
  {
    v56 = v98;
    LOBYTE(v14) = 1;
    USBPORT_Core_iSubmitTransferToMiniport(a1, v98, a3, v14);
    goto LABEL_50;
  }
  USBPORT_TxSetState(a1, v15, a3, 22, 4);
  v59 = (_QWORD *)v54[1];
  v60 = (_QWORD *)(a3 + 280);
  if ( (_QWORD *)*v59 != v54 )
LABEL_123:
    __fastfail(3u);
  *v60 = v54;
  v60[1] = v59;
  *v59 = v60;
  v54[1] = v60;
  v56 = v98;
LABEL_50:
  *(_DWORD *)(v5 + 2536) = 0;
  USBPORT_Core_DecIoRequestCount(a1, (__int64 *)(v5 + 5896), 1);
  v57 = *(_DWORD **)(a1 + 64);
  if ( *v57 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v57, 0x4F444648uLL, 0LL);
  if ( (int)v57[1092] > 0 )
    USBPORT_Xdpc_iSignal(a1, v56);
  if ( v56 )
    *(_DWORD *)(v56 + 296) = 0;
  v58 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v58 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v58 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v58 + 4608), a5);
LABEL_57:
  v42 = v56;
  return USBPORT_Xdpc_End(a1, v42, v22, v28);
}
