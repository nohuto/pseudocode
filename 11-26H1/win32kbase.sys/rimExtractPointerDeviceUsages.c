/*
 * XREFs of rimExtractPointerDeviceUsages
 * Callers:
 *     rimPopulateContactFrameData
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMEnsureUsageWithinLogicalBoundary
 *     rimExtractDigitizerPageButtonUsages
 *     rimExtractGeometryPoints
 *     rimExtractPenInfo
 *     rimExtractTouchInfo
 *     RIMIsPenPointerDevice
 *     RIMIsTouchPointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall rimExtractPointerDeviceUsages(
        __int64 a1,
        _HIDP_PREPARSED_DATA *a2,
        CHAR *a3,
        ULONG a4,
        int a5,
        int a6,
        __int64 a7,
        _DWORD *UsageValue,
        _DWORD *UsageLength,
        _DWORD *a10,
        _DWORD *a11)
{
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r15
  ULONG ReportLength; // r11d
  CHAR *Report; // r10
  char v17; // bp
  char v18; // r14
  __int64 UserSessionState; // rax
  _DWORD *v20; // r12
  _DWORD *v21; // rax
  unsigned int v22; // r13d
  USAGE v23; // r9
  USHORT v24; // r8
  BOOL v25; // ebp
  _DWORD *v26; // r14
  __int64 v27; // rdx
  int UsageValueArray; // edi
  __int64 v29; // r8
  int v30; // ecx
  unsigned int i; // r8d
  __int64 v32; // r9
  int v33; // r11d
  __int64 v34; // rax
  int v35; // r9d
  unsigned int v36; // r8d
  int v37; // ecx
  __int64 v38; // r9
  int v39; // r11d
  __int64 v40; // rax
  int v41; // r9d
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  int v46; // edx
  CHAR *v47; // rsi
  ULONG v48; // ebp
  char v49; // bl
  char v50; // si
  __int64 v51; // rax
  char v53; // bl
  char v54; // si
  __int64 v55; // rax
  int v56; // r8d
  int v57; // eax
  int v58; // r8d
  int v59; // eax
  unsigned int v60; // edx
  int v61; // eax
  __int64 v62; // rt2
  int v63; // r8d
  int v64; // eax
  int v65; // r8d
  int v66; // eax
  unsigned int v67; // edx
  int v68; // eax
  __int64 v69; // rt2
  USHORT v70; // r8
  __int16 v71; // ax
  char v72; // bl
  char v73; // si
  __int64 v74; // rax
  char v75; // di
  char v76; // si
  __int64 v77; // rax
  __int64 v78; // [rsp+40h] [rbp-68h]
  __int64 v79; // [rsp+50h] [rbp-58h]
  char v80; // [rsp+B0h] [rbp+8h]
  PCHAR v82; // [rsp+C0h] [rbp+18h] BYREF
  ULONG v83; // [rsp+C8h] [rbp+20h]

  v83 = a4;
  v82 = a3;
  v11 = *(_QWORD *)(a1 + 776);
  v12 = a1 + 416;
  v13 = a7;
  ReportLength = a4;
  Report = a3;
  v79 = v11;
  LOBYTE(a3) = *a3;
  v80 = (char)a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v17 = 0;
  }
  v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x3Cu,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    v11 = v79;
    LOBYTE(a3) = v80;
    Report = v82;
    ReportLength = v83;
  }
  v20 = UsageValue;
  *UsageLength = 0;
  v21 = a10;
  *v20 = 1;
  v22 = 0;
  *v21 = 0;
  *a11 = 0;
  while ( v22 < *(_DWORD *)(a1 + 788) )
  {
    if ( (unsigned __int8)a3 == *(_DWORD *)(v12 + 4) )
    {
      v23 = *(_WORD *)(v12 + 12);
      v24 = *(_WORD *)(v13 + 58);
      v25 = v23 == 48 || v23 == 49;
      if ( v11 && *(_WORD *)(v11 + 8) && *(_WORD *)v12 == 1 && v25 )
      {
        *(_DWORD *)(v12 + 48) = 0;
        v24 = *(_WORD *)(*(_QWORD *)(v11 + 24) + 8LL * *(unsigned __int16 *)(v13 + 58) + 2);
      }
      if ( (*(_DWORD *)(a1 + 368) & 0x200) != 0 && *(_WORD *)v12 == 1 && v25 )
      {
        UsageValueArray = HidP_GetUsageValueArray(
                            HidP_Input,
                            1u,
                            v24,
                            v23,
                            (PCHAR)&UsageValue,
                            8u,
                            a2,
                            Report,
                            ReportLength);
        if ( UsageValueArray < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v72 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v72 = 0;
          }
          v73 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v72 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v29);
            LODWORD(v78) = UsageValueArray;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v72,
              v73,
              *(void **)(v74 + 20504),
              4u,
              1u,
              0x3Du,
              (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
              v78);
          }
          goto LABEL_45;
        }
        v26 = (_DWORD *)(v12 + 52);
        rimExtractGeometryPoints(
          *(_WORD *)(v12 + 12),
          v13,
          v12 + 52,
          (__int64)&UsageValue,
          *(unsigned __int16 *)(v12 + 56));
      }
      else
      {
        v26 = (_DWORD *)(v12 + 52);
        UsageValueArray = HidP_GetUsageValue(
                            HidP_Input,
                            *(_WORD *)v12,
                            v24,
                            v23,
                            (PULONG)(v12 + 52),
                            a2,
                            Report,
                            ReportLength);
        if ( UsageValueArray < 0 )
        {
          v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v29);
            LODWORD(v78) = UsageValueArray;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v53,
              v54,
              *(void **)(v55 + 20504),
              4u,
              1u,
              0x3Eu,
              (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
              v78);
          }
          goto LABEL_45;
        }
      }
      if ( *(_DWORD *)(v12 + 16) )
      {
        if ( *v26 < *(_DWORD *)(v12 + 32) || *v26 > *(_DWORD *)(v12 + 36) )
        {
          if ( *(_WORD *)v12 == 1 && v25 && *(_DWORD *)(a1 + 24) == 5 )
          {
            v71 = *(_WORD *)(v12 + 12);
            if ( v71 == 48 )
            {
              *UsageLength = 1;
            }
            else
            {
              if ( v71 != 49 )
              {
                LODWORD(a7) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2924);
              }
              *a10 = 1;
            }
          }
        }
        else
        {
          *v20 = 0;
        }
      }
      else
      {
        *v20 = 0;
        if ( !v25 || a5 )
        {
          RIMEnsureUsageWithinLogicalBoundary(v12);
        }
      }
      LOBYTE(a3) = v80;
    }
    v11 = v79;
    ++v22;
    Report = v82;
    v12 += 60LL;
    ReportLength = v83;
  }
  v30 = 0;
  for ( i = 0; i < 6; ++i )
  {
    v11 = 2LL * i;
    if ( *(_WORD *)(a1 + 16LL * i + 28) == 1 && *(_WORD *)(a1 + 16LL * i + 30) == 48 )
    {
      v32 = *(unsigned int *)(a1 + 16 * (i + 2LL));
      if ( (_DWORD)v32 != -1 )
      {
        v33 = *(_DWORD *)(a1 + 16LL * i + 40);
        v34 = 60 * v32;
        v35 = *(_DWORD *)(a1 + 16LL * i + 36);
        v30 = *(_DWORD *)(v34 + a1 + 468);
        if ( v33 != v35 )
        {
          v11 = *(unsigned int *)(v34 + a1 + 452);
          v56 = *(_DWORD *)(v34 + a1 + 452);
          v57 = *(_DWORD *)(v34 + a1 + 448);
          v58 = v56 - v57;
          if ( v58 )
          {
            if ( v30 < v57 )
            {
              v30 = v35;
            }
            else if ( v30 > (int)v11 )
            {
              v30 = v33;
            }
            else
            {
              v60 = ((v33 - v35) * (v30 - v57)) >> 31;
              v59 = (v33 - v35) * (v30 - v57);
              v11 = v60;
              v62 = __SPAIR64__(v60, v59) % v58;
              v61 = __SPAIR64__(v60, v59) / v58;
              LODWORD(v11) = v62;
              v30 = v35 + v61;
            }
          }
        }
        break;
      }
    }
  }
  *(_DWORD *)(v13 + 4) = v30;
  v36 = 0;
  v37 = 0;
  while ( v36 < 6 )
  {
    v11 = 2LL * v36;
    if ( *(_WORD *)(a1 + 16LL * v36 + 28) == 1 && *(_WORD *)(a1 + 16LL * v36 + 30) == 49 )
    {
      v38 = *(unsigned int *)(a1 + 16 * (v36 + 2LL));
      if ( (_DWORD)v38 != -1 )
      {
        v39 = *(_DWORD *)(a1 + 16LL * v36 + 40);
        v40 = 60 * v38;
        v41 = *(_DWORD *)(a1 + 16LL * v36 + 36);
        v37 = *(_DWORD *)(v40 + a1 + 468);
        if ( v39 != v41 )
        {
          v11 = *(unsigned int *)(v40 + a1 + 452);
          v63 = *(_DWORD *)(v40 + a1 + 452);
          v64 = *(_DWORD *)(v40 + a1 + 448);
          v65 = v63 - v64;
          if ( v65 )
          {
            if ( v37 < v64 )
            {
              v37 = v41;
            }
            else if ( v37 > (int)v11 )
            {
              v37 = v39;
            }
            else
            {
              v67 = ((v39 - v41) * (v37 - v64)) >> 31;
              v66 = (v39 - v41) * (v37 - v64);
              v11 = v67;
              v69 = __SPAIR64__(v67, v66) % v65;
              v68 = __SPAIR64__(v67, v66) / v65;
              LODWORD(v11) = v69;
              v37 = v41 + v68;
            }
          }
        }
        break;
      }
    }
    ++v36;
  }
  *(_DWORD *)(v13 + 8) = v37;
  if ( (unsigned int)RIMIsTouchPointerDevice(a1, v11) )
  {
    *(_DWORD *)(v13 + 64) = 2;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) != 7 )
    {
      if ( (unsigned int)RIMIsPenPointerDevice(v42) )
      {
        v46 = a6;
        *(_DWORD *)(v13 + 64) = 3;
        rimExtractPenInfo(v44, v46, (_DWORD *)v13);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v75 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v75 = 0;
        }
        v76 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v75 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v43, v45);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v75,
            v76,
            *(void **)(v77 + 20504),
            4u,
            1u,
            0x3Fu,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
        }
        LODWORD(UsageLength) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2971);
      }
      goto LABEL_43;
    }
    *(_DWORD *)(v13 + 64) = 5;
  }
  rimExtractTouchInfo(v42, a6, (_DWORD *)v13);
LABEL_43:
  v47 = v82;
  v48 = v83;
  UsageValueArray = rimExtractDigitizerPageButtonUsages(a1, a2, v82, v83, v13);
  if ( UsageValueArray >= 0 && (*(_DWORD *)(a1 + 368) & 8) != 0 && *(_DWORD *)(a1 + 364) == 1 )
  {
    v70 = *(_WORD *)(v13 + 58);
    LOWORD(v82) = 0;
    LODWORD(UsageLength) = 1;
    if ( HidP_GetUsages(HidP_Input, 0xFF00u, v70, (PUSAGE)&v82, (PULONG)&UsageLength, a2, v47, v48) >= 0
      && (_DWORD)UsageLength == 1
      && (_WORD)v82 == 207 )
    {
      *a11 = 1;
    }
  }
LABEL_45:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v49 = 0;
  }
  v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v29);
    LODWORD(v78) = UsageValueArray;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v49,
      v50,
      *(void **)(v51 + 20504),
      4u,
      1u,
      0x40u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
      v78);
  }
  return (unsigned int)UsageValueArray;
}
