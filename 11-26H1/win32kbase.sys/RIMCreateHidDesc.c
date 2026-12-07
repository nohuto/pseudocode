/*
 * XREFs of RIMCreateHidDesc
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     __security_check_cookie
 *     ApiSetInkProcessorIsInkDevice
 *     GreDeleteFastMutex
 *     IsProcessHidRawInputSupported
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMAllocateHidConfigDesc
 *     RIMAllocateHidDesc
 *     rimCheckForExplicitRimConflictInProcess
 *     RIMFreeHidDesc
 *     RIMHidGetCaps
 *     RIMHidGetPreparsedData
 *     RIMHidGetUsageAndPage
 *     RIMHidGetVendorAndProductID
 *     RIMIDECreateHIDDesc
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMSearchHidTLCInfo
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall RIMCreateHidDesc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // si
  char v9; // r14
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  char v12; // di
  int v13; // r14d
  int v14; // esi
  char v15; // r15
  __int64 v16; // rax
  char v17; // di
  char v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char v24; // di
  __int64 v25; // rdx
  __int64 v26; // r8
  _HIDP_PREPARSED_DATA *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  _HIDP_PREPARSED_DATA *v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // r12d
  char v35; // r12
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  char *v39; // r12
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // rcx
  _DWORD *v43; // rdi
  __int64 v44; // r8
  __int64 v45; // rdx
  char v46; // r15
  char v47; // r12
  unsigned __int64 *v48; // rcx
  char v49; // bl
  char v50; // si
  void *v51; // r9
  __int64 v52; // rax
  __int64 v53; // rax
  _HIDP_PREPARSED_DATA *PreparsedData; // rax
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int Caps; // r14d
  char v61; // si
  char v62; // r14
  __int64 v63; // rcx
  __int64 v64; // r8
  char v65; // bl
  char v66; // bl
  char v67; // di
  __int64 v68; // rax
  char v69; // bl
  char v70; // di
  __int64 v71; // rax
  __int64 v72; // rax
  char v73; // di
  char v74; // si
  void *v75; // r9
  void *v76; // r9
  char v77; // di
  char v78; // si
  PVOID v79; // rbx
  void *v80; // r9
  PVOID v81; // rbx
  void *v82; // r9
  __int64 v83; // rax
  char v84; // si
  __int64 v85; // rax
  char v86; // si
  char v87; // si
  char v88; // bl
  char v89; // di
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // r8
  char v93; // bl
  char v94; // di
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // r8
  char v98; // r15
  char v99; // r12
  __int64 v100; // rax
  PVOID v101; // [rsp+20h] [rbp-B9h]
  UCHAR v102; // [rsp+20h] [rbp-B9h]
  __int64 v103; // [rsp+28h] [rbp-B1h]
  USHORT v104; // [rsp+30h] [rbp-A9h]
  __int64 v105; // [rsp+40h] [rbp-99h]
  __int64 v106; // [rsp+48h] [rbp-91h]
  _WORD v107[2]; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int16 v108; // [rsp+64h] [rbp-75h] BYREF
  __int16 v109; // [rsp+68h] [rbp-71h] BYREF
  PVOID Object; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int64 *v111; // [rsp+78h] [rbp-61h] BYREF
  PVOID v112; // [rsp+80h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-51h] BYREF
  __int64 v114; // [rsp+90h] [rbp-49h]
  __int64 v115; // [rsp+98h] [rbp-41h] BYREF
  int v116; // [rsp+A0h] [rbp-39h]
  unsigned __int16 v117[32]; // [rsp+B0h] [rbp-29h] BYREF

  v112 = 0LL;
  Object = 0LL;
  v114 = 0LL;
  memset(v117, 0, sizeof(v117));
  Handle = 0LL;
  v115 = 0LL;
  v116 = 0;
  if ( *(_DWORD *)(a2 + 48) != 2 )
  {
    LODWORD(v111) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 210);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) == 0 )
  {
    v107[0] = 0;
    v108 = 0;
    v109 = 0;
    LOWORD(v111) = 0;
    if ( (int)RIMHidGetUsageAndPage((UNICODE_STRING *)a2, v107, &v108) < 0
      || (int)RIMHidGetVendorAndProductID((UNICODE_STRING *)a2, &v109, &v111) < 0 )
    {
      return v114;
    }
    v11 = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = v107[0];
    v14 = v108;
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v15,
        *(void **)(v16 + 20504),
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v14,
        v13);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v11 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, &WPP_RECORDER_INITIALIZED);
      LODWORD(v106) = v14;
      LODWORD(v105) = v13;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 20504),
        3u,
        1u,
        0xCu,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v105,
        v106);
    }
    if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(a1, v14, v13) )
    {
      *(_DWORD *)(a2 + 168) = *(_DWORD *)(a2 + 168) & 0xFFFCFFFF | 0x10000;
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 1056) )
      {
        return v114;
      }
      *(_DWORD *)(a2 + 168) = (((int)IsProcessHidRawInputSupported(v21) >= 0) << 17) | *(_DWORD *)(a2 + 168) & 0xFFFDFFFF;
      if ( (unsigned int)rimCheckForExplicitRimConflictInProcess(
                           *(_QWORD *)(a1 + 32),
                           (unsigned __int16)v14,
                           (unsigned __int16)v13) )
      {
        v69 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v69 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22);
          LODWORD(v106) = v13;
          LODWORD(v105) = v14;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v69,
            v70,
            *(void **)(v71 + 20504),
            4u,
            1u,
            0xDu,
            (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
            v105,
            v106);
        }
        return v114;
      }
      if ( (_WORD)v14 != 13 || (_WORD)v13 != 15 )
      {
LABEL_34:
        v24 = 1;
        if ( (*(_DWORD *)(a2 + 168) & 0x10000) != 0 || (_WORD)v14 != 1 )
        {
          if ( (_WORD)v14 == 13 )
          {
            if ( (_WORD)v13 == 14 )
            {
              if ( (*(_DWORD *)(a1 + 84) & 0x18) != 0 )
              {
                PreparsedData = (_HIDP_PREPARSED_DATA *)RIMHidGetPreparsedData(
                                                          a2,
                                                          &Handle,
                                                          &v112,
                                                          (PDEVICE_OBJECT *)&Object,
                                                          &v115);
                v30 = PreparsedData;
                if ( !PreparsedData )
                {
                  v73 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                     && WPP_GLOBAL_Control->Level >= 3u;
                  v74 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  if ( v73 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v75 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55, v56) + 20504);
                    WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v73,
                      v74,
                      v75,
                      3u,
                      1u,
                      0xFu,
                      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                      a2);
                  }
                  goto LABEL_192;
                }
                Caps = RIMHidGetCaps(a1, (_DEVICE_OBJECT *)Object, (__int64)PreparsedData, (__int64)v117);
                if ( Caps == 1114112 )
                {
                  v61 = 0;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                  {
                    v57 = 1LL;
                    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
                    {
                      v61 = 1;
                    }
                  }
                  v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v57, v59);
                    LODWORD(v106) = v117[4];
                    LODWORD(v105) = v117[2];
                    WPP_RECORDER_AND_TRACE_SF_DD(
                      WPP_GLOBAL_Control->Logger,
                      v61,
                      v62,
                      *(void **)(v83 + 20504),
                      4u,
                      1u,
                      0x11u,
                      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                      v105,
                      v106);
                  }
                  v114 = (__int64)RIMAllocateHidConfigDesc(
                                    a1,
                                    a2,
                                    (_DEVICE_OBJECT *)Object,
                                    (__int64)v30,
                                    v117,
                                    (__int64)&v115);
                  if ( v114 )
                  {
                    goto LABEL_54;
                  }
                  v65 = 0;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                  {
                    v63 = WPP_GLOBAL_Control->Flags[0];
                    if ( (v63 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
                    {
                      v65 = 1;
                    }
                  }
                  v84 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  if ( v65 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v85 = W32GetUserSessionState(v63, WPP_GLOBAL_Control, v64);
                    LODWORD(v106) = 14;
                    LODWORD(v105) = 13;
                    WPP_RECORDER_AND_TRACE_SF_DD(
                      WPP_GLOBAL_Control->Logger,
                      v65,
                      v84,
                      *(void **)(v85 + 20504),
                      3u,
                      1u,
                      0x12u,
                      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                      v105,
                      v106);
                  }
                }
                else
                {
                  v77 = 0;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                  {
                    v58 = WPP_GLOBAL_Control->Flags[0];
                    if ( (v58 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
                    {
                      v77 = 1;
                    }
                  }
                  v78 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  if ( v77 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v79 = Object;
                    LODWORD(v106) = Caps;
                    v80 = *(void **)(W32GetUserSessionState(v58, WPP_GLOBAL_Control, v59) + 20504);
                    WPP_RECORDER_AND_TRACE_SF_qd(
                      WPP_GLOBAL_Control->Logger,
                      v77,
                      v78,
                      v80,
                      3u,
                      1u,
                      0x10u,
                      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                      v79,
                      v106);
                  }
                }
                goto LABEL_179;
              }
              v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( !v49 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return v114;
              }
              v72 = W32GetUserSessionState(WPP_GLOBAL_Control, 24LL, v22);
              LODWORD(v106) = 14;
              LODWORD(v105) = 13;
              v104 = 19;
LABEL_114:
              v51 = *(void **)(v72 + 20504);
              v102 = 3;
LABEL_67:
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v49,
                v50,
                v51,
                v102,
                1u,
                v104,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                v105,
                v106);
              return v114;
            }
LABEL_151:
            v24 = 1;
            goto LABEL_37;
          }
        }
        else if ( v13 == 1 || v13 == 2 || v13 == 6 || v13 == 7 || v13 == 128 )
        {
          v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v49 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return v114;
          }
          LODWORD(v106) = v13;
          v51 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22) + 20504);
          LODWORD(v105) = 1;
          v104 = 14;
          v102 = 4;
          goto LABEL_67;
        }
        if ( (_WORD)v14 != 1 )
        {
LABEL_37:
          if ( (unsigned int)ApiSetInkProcessorIsInkDevice((unsigned __int16)v14, v13, (__int64)&v109)
            && (*(_DWORD *)(a1 + 84) & 4) == 0 )
          {
            v66 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v67 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v66 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v66,
                v67,
                *(void **)(v68 + 20504),
                3u,
                1u,
                0x15u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
            }
            return v114;
          }
          v27 = (_HIDP_PREPARSED_DATA *)RIMHidGetPreparsedData(a2, &Handle, &v112, (PDEVICE_OBJECT *)&Object, &v115);
          v30 = v27;
          if ( !v27 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v24 = 0;
            }
            v86 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v76 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29) + 20504);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v24,
                v86,
                v76,
                3u,
                1u,
                0x16u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                a2);
            }
            goto LABEL_192;
          }
          v34 = RIMHidGetCaps(a1, (_DEVICE_OBJECT *)Object, (__int64)v27, (__int64)v117);
          if ( v34 == 1114112 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v24 = 0;
            }
            v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v33);
              LODWORD(v106) = v117[4];
              LODWORD(v105) = v117[2];
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v24,
                v35,
                *(void **)(v52 + 20504),
                4u,
                1u,
                0x18u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                v105,
                v106);
            }
            v114 = RIMAllocateHidDesc(a1, a2, v30, v117, &v115, (_DEVICE_OBJECT *)Object, (_FILE_OBJECT *)v112);
            v39 = (char *)v114;
            if ( v114 )
            {
              v40 = W32GetUserSessionState(v37, v36, v38);
              RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
                (RIMLOCKExclusiveIfNeeded *)&v111,
                (struct RIMLOCK *)(v40 + 96));
              v43 = RIMSearchHidTLCInfo((unsigned __int16)v14, (unsigned __int16)v13, v41);
              if ( v43 )
              {
                v45 = (__int64)&WPP_GLOBAL_Control;
                v46 = 0;
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                {
                  v42 = WPP_GLOBAL_Control->Flags[0];
                  v45 = 1LL;
                  if ( (v42 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
                  {
                    v46 = 1;
                  }
                }
                v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v53 = W32GetUserSessionState(v42, v45, v44);
                  WPP_RECORDER_AND_TRACE_SF_DDq(
                    WPP_GLOBAL_Control->Logger,
                    v46,
                    v47,
                    *(void **)(v53 + 20504),
                    (__int64)v101,
                    v103,
                    0x1Au,
                    (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
                }
LABEL_52:
                v48 = v111;
                ++v43[5];
                *(_QWORD *)(a2 + 472) = v43;
                if ( v48 )
                {
                  RIMUnlockExclusive(v48);
                }
LABEL_54:
                ObfDereferenceObject(Object);
                ObfDereferenceObject(v112);
                ZwClose(Handle);
                return v114;
              }
              v43 = RIMAllocateAndLinkHidTLCInfo((unsigned __int16)v14, (unsigned __int16)v13, v44);
              if ( v43 )
              {
                v98 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                v99 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v98 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v100 = W32GetUserSessionState(WPP_GLOBAL_Control, v91, v92);
                  LODWORD(v106) = v14;
                  WPP_RECORDER_AND_TRACE_SF_qDD(
                    WPP_GLOBAL_Control->Logger,
                    v98,
                    v99,
                    *(void **)(v100 + 20504),
                    4u,
                    1u,
                    0x1Cu,
                    (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                    v43,
                    v106,
                    v13);
                }
                goto LABEL_52;
              }
              v93 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v94 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v93 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v95 = W32GetUserSessionState(WPP_GLOBAL_Control, v91, v92);
                WPP_RECORDER_AND_TRACE_SF_q(
                  WPP_GLOBAL_Control->Logger,
                  v93,
                  v94,
                  *(void **)(v95 + 20504),
                  3u,
                  1u,
                  0x1Bu,
                  (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                  a1);
              }
              RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v111);
              RIMFreeHidDesc(v39, v96, v97);
              v114 = 0LL;
LABEL_192:
              if ( v112 )
              {
                ObfDereferenceObject(v112);
              }
              if ( Handle )
              {
                ZwClose(Handle);
              }
              if ( Object )
              {
                ObfDereferenceObject(Object);
              }
              return v114;
            }
            v88 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v89 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v88 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v90 = W32GetUserSessionState(WPP_GLOBAL_Control, v36, v38);
              LODWORD(v106) = v13;
              LODWORD(v105) = v14;
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v88,
                v89,
                *(void **)(v90 + 20504),
                3u,
                1u,
                0x19u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                v105,
                v106);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (v32 = WPP_GLOBAL_Control->Flags[0], (v32 & 1) == 0)
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v24 = 0;
            }
            v87 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v81 = Object;
              LODWORD(v106) = v34;
              v82 = *(void **)(W32GetUserSessionState(v32, WPP_GLOBAL_Control, v33) + 20504);
              WPP_RECORDER_AND_TRACE_SF_qd(
                WPP_GLOBAL_Control->Logger,
                v24,
                v87,
                v82,
                3u,
                1u,
                0x17u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                v81,
                v106);
            }
          }
LABEL_179:
          GreDeleteFastMutex((char *)v30);
          goto LABEL_192;
        }
        if ( (_WORD)v13 == 14 && (*(_DWORD *)(a1 + 84) & 0x10) == 0 )
        {
          v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v49 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return v114;
          }
          v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22);
          LODWORD(v106) = 14;
          LODWORD(v105) = 1;
          v104 = 20;
          goto LABEL_114;
        }
        goto LABEL_151;
      }
      *(_DWORD *)(a2 + 168) &= ~0x20000u;
    }
    *(_DWORD *)(a2 + 184) |= 0x40u;
    goto LABEL_34;
  }
  if ( *(_QWORD *)a3
    && HidP_GetCollectionDescription(
         *(PHIDP_REPORT_DESCRIPTOR *)a3,
         *(_DWORD *)(a3 + 8),
         PagedPool,
         (PHIDP_DEVICE_DESC)(a3 + 24)) < 0 )
  {
    return 0LL;
  }
  else
  {
    return RIMIDECreateHIDDesc(a1, a2, a3);
  }
}
