/*
 * XREFs of VidSchiResetEngine
 * Callers:
 *     VidSchiResetEngines
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U5@U2@U?$_tlgWrapSz@D@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@474AEBU?$_tlgWrapSz@D@@77@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3333AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ?DdiResetEngine@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_RESETENGINE@@@Z
 *     ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 *     ?VidSchiCollectTdrPayloadEnginePageFault@@YAXPEAU_VIDSCH_NODE@@PEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0dp_EtwWriteTransfer
 *     memset
 *     VidSchiCompletePendingCommandInNodeHwQueue
 *     VidSchiMarkDevicesInError
 *     VidSchiSubmitPreemptionCommand
 */

// write access to const memory has been detected, the output may be wrong!
char __fastcall VidSchiResetEngine(struct _VIDSCH_NODE *a1, __int64 a2)
{
  __int64 v4; // r14
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER *v6; // r12
  __int64 v7; // rsi
  __int64 v8; // rcx
  char v9; // r15
  __int64 v10; // r13
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  char v12; // bl
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rax
  bool v20; // cf
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // r10d
  __int64 v24; // rcx
  ULONG v25; // ebx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 LastAbortedFenceId; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r13
  __int64 v37; // rcx
  __int64 v38; // rax
  _BYTE *v39; // r9
  __int64 v40; // rcx
  _BYTE *v41; // rdx
  bool v42; // zf
  _BYTE *v43; // rax
  int v44; // eax
  __int64 v45; // rbx
  __int64 v46; // r8
  char IsLimitExhausted; // al
  unsigned __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rdx
  _BYTE *v51; // r8
  char *v52; // rbx
  int v53; // r9d
  __int64 v54; // r9
  _QWORD *v55; // rcx
  _BYTE *v56; // rcx
  __int64 v57; // rbx
  char v58; // al
  _BYTE *v59; // rax
  unsigned int v60; // edx
  __int64 v61; // rax
  char v62; // al
  char result; // al
  char v64; // [rsp+80h] [rbp-80h] BYREF
  char v65[3]; // [rsp+81h] [rbp-7Fh] BYREF
  int v66; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v67; // [rsp+88h] [rbp-78h] BYREF
  int v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v70; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v72; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v73; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v74; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v75; // [rsp+D0h] [rbp-30h]
  __int128 v76; // [rsp+E0h] [rbp-20h]
  LARGE_INTEGER v77; // [rsp+F0h] [rbp-10h]
  __int64 v78; // [rsp+F8h] [rbp-8h] BYREF
  void *v79; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 *v80; // [rsp+108h] [rbp+8h] BYREF
  __int64 v81; // [rsp+110h] [rbp+10h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  _OWORD v83[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v84; // [rsp+150h] [rbp+50h]
  struct _DXGKARG_RESETENGINE v85; // [rsp+158h] [rbp+58h] BYREF

  WdLogSingleEntry3(4LL, *((_QWORD *)a1 + 21), *((_QWORD *)a1 + 8), *((_QWORD *)a1 + 12));
  v4 = *((_QWORD *)a1 + 3);
  WdLogGlobalForLineNumber = 18204;
  if ( *((_DWORD *)a1 + 757) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 796));
    if ( _InterlockedIncrement((volatile signed __int32 *)a1 + 758) == 1 )
    {
      *((_QWORD *)a1 + 29) = 0LL;
      VidSchiSubmitPreemptionCommand((__int64)a1);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)a1 + 758);
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 796));
    }
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 2016), &LockHandle);
  v65[0] = 0;
  v74 = (unsigned __int64)a1;
  v77.QuadPart = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  DpSynchronizeExecution(
    *(_QWORD *)(v4 + 32),
    (__int64)VidSchiSetNodeResettingStateAtISR,
    (__int64)&v74,
    *(unsigned int *)(v4 + 40),
    (__int64)v65);
  PerformanceCounter = *(LARGE_INTEGER *)((char *)&v74 + 8);
  v6 = (LARGE_INTEGER *)(*((_QWORD *)a1 + 23) + 112LL * *((unsigned int *)a1 + 49));
  memset(v6, 0, 0x70uLL);
  *((_DWORD *)a1 + 49) = (*((_DWORD *)a1 + 49) + 1) & (*((_DWORD *)a1 + 48) - 1);
  if ( !PerformanceCounter.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v6[1] = PerformanceCounter;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeFlushQueuedDpcs();
  v6->LowPart = 6;
  v7 = 0LL;
  *(_OWORD *)&v6[2].LowPart = v75;
  v6[4].QuadPart = v76;
  v6[6] = v77;
  if ( v77.LowPart == v77.HighPart && !*((_DWORD *)a1 + 539) )
  {
    if ( *((_DWORD *)a1 + 757) )
    {
      v8 = *((unsigned int *)a1 + 757);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 2048LL, (unsigned int)v77.HighPart, v8, 0LL);
      WdLogGlobalForLineNumber = 916;
    }
    WdLogSingleEntry2(4LL, *((_QWORD *)a1 + 8), *((_QWORD *)a1 + 12));
    v9 = 1;
    *((_QWORD *)&v76 + 1) = v75;
    BYTE5(v6[7].QuadPart) = 0;
    v10 = v4 + 3272;
    WdLogGlobalForLineNumber = 18279;
    goto LABEL_50;
  }
  v10 = v4 + 3272;
  if ( *(struct _VIDSCH_NODE **)(v4 + 3272) == a1 )
  {
    RecoveryContext = TdrCreateRecoveryContext();
    *(_QWORD *)(v4 + 3264) = RecoveryContext;
    v7 = (__int64)RecoveryContext;
    if ( RecoveryContext )
    {
      *((_BYTE *)RecoveryContext + 2921) = 1;
      v12 = 0;
      if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
      {
        v12 = *((_BYTE *)a1 + 2154);
      }
      if ( !*((_DWORD *)a1 + 539) || (v13 = 12, v12) )
      {
        v13 = 6;
      }
      *(_DWORD *)(v7 + 16) = v13;
      *(_QWORD *)(v7 + 8) = v4 + 3260;
      *(_QWORD *)(v7 + 2800) = a2;
      v14 = *(_QWORD *)(v4 + 16);
      *(_QWORD *)(v7 + 32) = v14;
      _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
      v15 = *(_QWORD *)(v7 + 32);
      *(_QWORD *)(v7 + 40) = -1LL;
      *(_DWORD *)(v7 + 144) = 69640;
      *(_DWORD *)(v7 + 148) = DpiGetDriverVersion(*(_QWORD *)(v15 + 216));
      *(_DWORD *)(v7 + 56) = *(unsigned __int16 *)(*(_QWORD *)v10 + 4LL);
      *(_QWORD *)(v7 + 104) = DXGADAPTER::GetDbgOwnerTag(*(DXGADAPTER **)(v7 + 32));
      if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)(v7 + 2928) = TdrCreateProcessDebugBlobState();
      }
      if ( *(_DWORD *)(v7 + 16) == 6 )
      {
        memset(v83, 0, sizeof(v83));
        v84 = 0LL;
        VidSchiCollectTdrPayloadEngineTimeout(a1, (struct _DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT *)v83);
      }
      else
      {
        VidSchiCollectTdrPayloadEnginePageFault(a1, (struct _TDR_RECOVERY_CONTEXT *)v7);
      }
      LOBYTE(v16) = 1;
      TdrCollectDbgInfoStage1(*(_QWORD *)(v4 + 3264), v16);
    }
  }
  v17 = *((unsigned __int16 *)a1 + 2);
  ++*((_DWORD *)a1 + 127);
  v18 = *(_QWORD *)(v4 + 696);
  v85.LastAbortedFenceId = 0;
  v19 = v18 + 8 * v17;
  v20 = (unsigned int)v17 < *(_DWORD *)(v4 + 768);
  if ( (unsigned int)v17 >= *(_DWORD *)(v4 + 768) )
  {
    v19 = v18;
  }
  v85.EngineOrdinal = *(unsigned __int16 *)(*(_QWORD *)v19 + 6LL);
  if ( v20 )
  {
    v18 += 8 * v17;
  }
  v85.NodeOrdinal = *(unsigned __int16 *)(*(_QWORD *)v18 + 8LL);
  if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL) )
  {
    v24 = *(_QWORD *)(v4 + 16);
    v73 = *((_QWORD *)a1 + 12);
    v72 = *((_QWORD *)a1 + 8);
    v69 = *((_QWORD *)a1 + 21);
    v66 = v23;
    v68 = v22;
    v67 = v7;
    v70 = *(unsigned __int16 **)(v24 + 2040);
    v71 = *(_QWORD *)(v24 + 412);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v24,
      byte_14007F88E,
      v21,
      v22,
      (__int64)&v71,
      &v70,
      (__int64)&v69,
      (__int64)&v72,
      (__int64)&v73,
      (__int64)&v67,
      (__int64)&v68,
      (__int64)&v66);
  }
  v25 = ADAPTER_RENDER::DdiResetEngine(*(ADAPTER_RENDER **)(v4 + 8), &v85);
  if ( v25 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    *((_DWORD *)a1 + 4) = 2;
  }
  BYTE5(v6[7].QuadPart) = 1;
  v6[7].LowPart = v25;
  if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL) )
  {
    v28 = *(_QWORD *)(v4 + 16);
    v66 = *((_DWORD *)a1 + 127);
    LODWORD(v69) = v85.LastAbortedFenceId;
    v68 = v25;
    v71 = v7;
    v70 = *(unsigned __int16 **)(v28 + 2040);
    v67 = *(_QWORD *)(v28 + 412);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v28,
      byte_14007F814,
      v26,
      v27,
      (__int64)&v67,
      &v70,
      (__int64)&v71,
      (__int64)&v69,
      (__int64)&v68,
      (__int64)&v66);
  }
  LastAbortedFenceId = v85.LastAbortedFenceId;
  v6[5].QuadPart = v85.LastAbortedFenceId;
  BYTE4(v6[7].QuadPart) = v9;
  if ( v9 )
  {
    v30 = v75;
    if ( (unsigned __int64)v76 >= (unsigned __int64)v75
      && (_QWORD)v76 - (_QWORD)v75 <= 0x7FFFFFFFuLL
      && (int)v75 - (int)LastAbortedFenceId <= 0
      && (int)v76 - (int)LastAbortedFenceId >= 0 )
    {
      if ( (unsigned int)v75 > (unsigned int)LastAbortedFenceId )
      {
        v30 = v76;
      }
      *((_QWORD *)&v76 + 1) = LastAbortedFenceId | v30 & 0xFFFFFFFF00000000uLL;
      goto LABEL_48;
    }
    v31 = *(_QWORD *)(v4 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 10LL, LastAbortedFenceId, v75, v31);
    WdLogGlobalForLineNumber = 916;
  }
  *((_QWORD *)&v76 + 1) = v76;
LABEL_48:
  if ( v7 )
  {
    *(_DWORD *)(v7 + 2816) = v25;
  }
LABEL_50:
  v32 = 0LL;
  v64 = 0;
  v67 = 0LL;
  if ( *(struct _VIDSCH_NODE **)v10 == a1 )
  {
    v32 = *((_QWORD *)a1 + *((unsigned int *)a1 + 396) + 199);
    if ( v32 )
    {
      v33 = *(_QWORD *)(*(_QWORD *)(v32 + 104) + 48LL);
      if ( v33 )
      {
        v34 = 0LL;
        if ( *(_QWORD *)(v33 + 8) )
        {
          v34 = *(_QWORD *)(v32 + 104);
        }
        v67 = v34;
      }
    }
  }
  VidSchiMarkDevicesInError((__int64 *)&v74, &v64, &v67);
  if ( v7 )
  {
    v35 = v67;
    v36 = 15LL;
    if ( v67 )
    {
      v37 = *(_QWORD *)(v67 + 48);
      v67 = v37;
      v38 = *(_QWORD *)(v37 + 8);
      if ( v38 )
      {
        *(_QWORD *)(v7 + 2808) = *(_QWORD *)(v38 + 56);
        v39 = *(_BYTE **)(v37 + 2648);
        if ( !v39 )
        {
          goto LABEL_67;
        }
        v40 = 15LL;
        v41 = (_BYTE *)(v7 + 2821);
        do
        {
          if ( v40 == -2147483631 )
          {
            break;
          }
          if ( !*v39 )
          {
            break;
          }
          *v41++ = *v39++;
          --v40;
        }
        while ( v40 );
        v42 = v40 == 0;
        v43 = v41 - 1;
        v37 = v67;
        if ( !v42 )
        {
          v43 = v41;
        }
        *v43 = 0;
        if ( v42 )
        {
LABEL_67:
          *(_BYTE *)(v7 + 2821) = 0;
        }
        if ( v32 )
        {
          *(_DWORD *)(v7 + 2836) = *(_DWORD *)(v32 + 144);
        }
      }
      if ( !*(_BYTE *)(*(_QWORD *)(v35 + 48) + 2632LL) )
      {
        v44 = *(_DWORD *)(v35 + 56);
        if ( (v44 & 8) == 0 && (v44 & 1) == 0 )
        {
          v45 = v37 + 40;
          TdrHistoryUpdate(v37 + 40, v7);
          LOBYTE(v46) = 1;
          IsLimitExhausted = TdrHistoryIsLimitExhausted(v45, v7, v46);
          *(_BYTE *)(v7 + 2820) = IsLimitExhausted;
          if ( IsLimitExhausted )
          {
            v48 = *(unsigned int *)(v4 + 4);
            v49 = *(_QWORD *)(v67 + 2624);
            *(_DWORD *)(v49 + 4 * (v48 >> 5)) |= 1 << v48;
            if ( (byte_14008C2C1 & 1) != 0 )
            {
              McTemplateK0dp_EtwWriteTransfer(v48, v49, v48 >> 5, *(_DWORD *)(v4 + 4), *(_QWORD *)(v7 + 2808));
            }
          }
        }
      }
    }
    TdrUpdateDbgReport(v7, 0LL);
    TdrCollectDbgInfoStage2(v7);
    v52 = (char *)a1 + 2164;
    if ( *((_BYTE *)a1 + 2164) )
    {
      v53 = *((_DWORD *)a1 + 545);
    }
    else
    {
      v53 = *(_DWORD *)(v7 + 2836);
      v52 = (char *)(v7 + 2821);
    }
    v66 = v53;
    if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL) )
    {
      LODWORD(v69) = *(unsigned __int8 *)(v7 + 2820);
      v55 = *(_QWORD **)(v4 + 16);
      LODWORD(v72) = *((_DWORD *)a1 + 539);
      v70 = *(unsigned __int16 **)(v7 + 2808);
      LODWORD(v73) = *((_DWORD *)a1 + 127);
      v78 = v7;
      LODWORD(v67) = v54;
      v79 = (void *)v55[254];
      v80 = (unsigned __int16 *)v55[255];
      v81 = *(_QWORD *)((char *)v55 + 412);
      LOWORD(v68) = 4;
      v71 = (__int64)v52;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v55,
        byte_14007F741,
        (__int64)v51,
        v54,
        (__int64)&v68,
        (__int64)&v81,
        &v80,
        &v79,
        (__int64)&v67,
        (__int64)&v78,
        (__int64)&v73,
        (__int64)&v70,
        (void **)&v71,
        (__int64)&v72,
        (__int64)&v69);
    }
    if ( !v9 || v64 )
    {
      v51 = (_BYTE *)(v4 + 3285);
      if ( !v52 )
      {
        goto LABEL_92;
      }
      v56 = (_BYTE *)(v4 + 3285);
      v57 = v52 - v51;
      do
      {
        if ( v36 == -2147483631 )
        {
          break;
        }
        v58 = v56[v57];
        if ( !v58 )
        {
          break;
        }
        *v56++ = v58;
        --v36;
      }
      while ( v36 );
      v59 = v56 - 1;
      if ( v36 )
      {
        v59 = v56;
      }
      *v59 = 0;
      if ( !v36 )
      {
LABEL_92:
        *v51 = 0;
      }
      *(_DWORD *)(v4 + 3300) = v66;
    }
    LOBYTE(v51) = 1;
    LOBYTE(v50) = 1;
    TdrCompleteRecoveryContext(v7, v50, (__int64)v51);
    *(_QWORD *)(v4 + 3264) = 0LL;
  }
  if ( v9 )
  {
    v60 = DWORD2(v76);
    *((_QWORD *)a1 + 55) = 0LL;
    *((_DWORD *)a1 + 124) = 0;
    VidSchiCompletePendingCommandInNodeHwQueue((__int64)a1, v60, 0);
    v61 = *((_QWORD *)&v76 + 1);
    *((_QWORD *)a1 + 8) = *((_QWORD *)&v76 + 1);
    *((_QWORD *)a1 + 9) = v61;
    if ( v64 )
    {
      v9 = 0;
    }
    else
    {
      *((_BYTE *)a1 + 2164) = 0;
      *((_DWORD *)a1 + 545) = 0;
    }
  }
  RtlClearBitEx((PRTL_BITMAP_EX)(v4 + 648), *((unsigned __int16 *)a1 + 2));
  v62 = v64;
  *((_DWORD *)a1 + 4) = 0;
  BYTE6(v6[7].QuadPart) = v62;
  result = v9;
  BYTE4(v6[7].QuadPart) = v9;
  v6[5] = *(LARGE_INTEGER *)((char *)&v76 + 8);
  return result;
}
