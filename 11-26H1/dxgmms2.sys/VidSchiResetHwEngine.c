/*
 * XREFs of VidSchiResetHwEngine
 * Callers:
 *     VidSchiResetEngines
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U5@U2@U?$_tlgWrapSz@D@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@474AEBU?$_tlgWrapSz@D@@77@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3333AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiCollectTdrPayloadEnginePageFault@@YAXPEAU_VIDSCH_NODE@@PEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
bool __fastcall VidSchiResetHwEngine(struct _VIDSCH_NODE *a1, __int64 a2)
{
  __int64 v2; // rsi
  LARGE_INTEGER PerformanceCounter; // rdi
  _DWORD *v6; // r15
  __int64 v7; // rdi
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  char v9; // r14
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // r10d
  __int64 v20; // rcx
  int v21; // r12d
  bool v22; // r14
  struct _VIDSCH_NODE *i; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rdx
  _BYTE *v30; // r8
  char *v31; // r14
  int v32; // r13d
  __int64 v33; // r9
  __int64 v34; // r9
  _QWORD *v35; // rcx
  _BYTE *v36; // rcx
  __int64 v37; // r14
  char v38; // al
  _BYTE *v39; // rax
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rax
  bool v43; // cf
  int v44; // eax
  bool result; // al
  __int64 v46; // [rsp+80h] [rbp-80h] BYREF
  __int64 v47; // [rsp+88h] [rbp-78h] BYREF
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v49; // [rsp+98h] [rbp-68h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v52[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _VIDSCH_NODE *v53; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h] BYREF
  void *v57; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v58; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v59; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v60[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v61; // [rsp+110h] [rbp+10h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  char v63; // [rsp+170h] [rbp+70h] BYREF
  int v64; // [rsp+180h] [rbp+80h] BYREF
  int v65; // [rsp+184h] [rbp+84h]
  int v66; // [rsp+188h] [rbp+88h] BYREF

  v2 = *((_QWORD *)a1 + 3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 2016), &LockHandle);
  v54.QuadPart = 0LL;
  v55 = 0LL;
  v53 = a1;
  v63 = 0;
  DpSynchronizeExecution(
    *(_QWORD *)(v2 + 32),
    (__int64)VidSchiSetHwNodeResettingStateAtISR,
    (__int64)&v53,
    *(unsigned int *)(v2 + 40),
    (__int64)&v63);
  PerformanceCounter = v54;
  v6 = (_DWORD *)(*((_QWORD *)a1 + 23) + 112LL * *((unsigned int *)a1 + 49));
  memset(v6, 0, 0x70uLL);
  *((_DWORD *)a1 + 49) = (*((_DWORD *)a1 + 49) + 1) & (*((_DWORD *)a1 + 48) - 1);
  if ( !PerformanceCounter.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  *((LARGE_INTEGER *)v6 + 1) = PerformanceCounter;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *v6 = 10;
  v7 = 0LL;
  *(_QWORD *)(v6 + 9) = v55;
  if ( *(struct _VIDSCH_NODE **)(v2 + 3272) == a1 )
  {
    RecoveryContext = TdrCreateRecoveryContext();
    *(_QWORD *)(v2 + 3264) = RecoveryContext;
    v7 = (__int64)RecoveryContext;
    if ( RecoveryContext )
    {
      *((_BYTE *)RecoveryContext + 2921) = 1;
      v9 = 0;
      if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
      {
        v9 = *((_BYTE *)a1 + 2154);
      }
      if ( !*((_DWORD *)a1 + 539) || (v10 = 12, v9) )
      {
        v10 = 6;
      }
      *(_DWORD *)(v7 + 16) = v10;
      *(_QWORD *)(v7 + 8) = v2 + 3260;
      *(_QWORD *)(v7 + 2800) = a2;
      v11 = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(v7 + 32) = v11;
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 24));
      v12 = *(_QWORD *)(v7 + 32);
      *(_QWORD *)(v7 + 40) = -1LL;
      *(_DWORD *)(v7 + 144) = 69640;
      *(_DWORD *)(v7 + 148) = DpiGetDriverVersion(*(_QWORD *)(v12 + 216));
      *(_DWORD *)(v7 + 56) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 3272) + 4LL);
      *(_QWORD *)(v7 + 104) = DXGADAPTER::GetDbgOwnerTag(*(DXGADAPTER **)(v7 + 32));
      if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)(v7 + 2928) = TdrCreateProcessDebugBlobState();
      }
      if ( *(_DWORD *)(v7 + 16) == 6 )
      {
        memset(v60, 0, sizeof(v60));
        v61 = 0LL;
        VidSchiCollectTdrPayloadEngineTimeout(a1, (struct _DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT *)v60);
      }
      else
      {
        VidSchiCollectTdrPayloadEnginePageFault(a1, (struct _TDR_RECOVERY_CONTEXT *)v7);
      }
      LOBYTE(v13) = 1;
      TdrCollectDbgInfoStage1(*(_QWORD *)(v2 + 3264), v13);
    }
  }
  v14 = *((unsigned __int16 *)a1 + 2);
  ++*((_DWORD *)a1 + 127);
  v15 = *(_QWORD *)(v2 + 696);
  if ( (unsigned int)v14 < *(_DWORD *)(v2 + 768) )
  {
    v15 += 8 * v14;
  }
  v52[1] = *(unsigned __int16 *)(*(_QWORD *)v15 + 6LL);
  v16 = *(_QWORD *)(v2 + 696) + 8 * v14;
  if ( (unsigned int)v14 >= *(_DWORD *)(v2 + 768) )
  {
    v16 = *(_QWORD *)(v2 + 696);
  }
  v52[0] = *(unsigned __int16 *)(*(_QWORD *)v16 + 8LL);
  if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL) )
  {
    v20 = *(_QWORD *)(v2 + 16);
    v51 = *((_QWORD *)a1 + 12);
    v47 = *((_QWORD *)a1 + 8);
    v46 = *((_QWORD *)a1 + 21);
    v64 = v19;
    v66 = v18;
    v48 = v7;
    v49 = *(unsigned __int16 **)(v20 + 2040);
    v50 = *(_QWORD *)(v20 + 412);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v20,
      byte_14007FE34,
      v17,
      v18,
      (__int64)&v50,
      &v49,
      (__int64)&v46,
      (__int64)&v47,
      (__int64)&v51,
      (__int64)&v48,
      (__int64)&v66,
      (__int64)&v64);
  }
  *((_QWORD *)a1 + 222) = v6 + 4;
  *((_QWORD *)a1 + 223) = v7;
  v21 = ((__int64 (__fastcall *)(_QWORD, _DWORD *))DxgCoreInterface[42])(*(_QWORD *)(v2 + 8), v52);
  *((_QWORD *)a1 + 222) = 0LL;
  *((_QWORD *)a1 + 223) = 0LL;
  v22 = v21 == 0;
  LOBYTE(v64) = v21 == 0;
  KeFlushQueuedDpcs();
  if ( !v21 )
  {
    AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v60, (unsigned __int64 *)(v2 + 2016), 1, 0);
    for ( i = (struct _VIDSCH_NODE *)*((_QWORD *)a1 + 215); ; i = *(struct _VIDSCH_NODE **)i )
    {
      if ( i == (struct _VIDSCH_NODE *)((char *)a1 + 1720) )
      {
        *((_DWORD *)a1 + 4) = 2;
        AcquireSpinLock::Release((AcquireSpinLock *)v60);
        goto LABEL_29;
      }
      v24 = *((_QWORD *)i - 5);
      v25 = *((_QWORD *)i - 6);
      if ( v24 != v25 )
      {
        break;
      }
    }
    v33 = *(_QWORD *)(v2 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 40960LL, v33, v24, v25);
    WdLogGlobalForLineNumber = 916;
    goto LABEL_36;
  }
LABEL_29:
  *((_BYTE *)v6 + 53) = 1;
  v6[11] = v21;
  if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL) )
  {
    v28 = *(_QWORD *)(v2 + 16);
    v66 = *((_DWORD *)a1 + 127);
    LODWORD(v46) = v21;
    LODWORD(v47) = 0;
    v50 = v7;
    v49 = *(unsigned __int16 **)(v28 + 2040);
    v48 = *(_QWORD *)(v28 + 412);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v28,
      byte_14007FCE7,
      v26,
      v27,
      (__int64)&v48,
      &v49,
      (__int64)&v50,
      (__int64)&v47,
      (__int64)&v46,
      (__int64)&v66);
  }
  if ( v7 )
  {
    *(_DWORD *)(v7 + 2816) = v21;
    TdrUpdateDbgReport(v7, 0LL);
    TdrCollectDbgInfoStage2(v7);
    v31 = (char *)a1 + 2164;
    if ( *((_BYTE *)a1 + 2164) )
    {
      v32 = *((_DWORD *)a1 + 545);
      goto LABEL_37;
    }
LABEL_36:
    v32 = *(_DWORD *)(v7 + 2836);
    v31 = (char *)(v7 + 2821);
LABEL_37:
    if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL) )
    {
      LODWORD(v47) = *(unsigned __int8 *)(v7 + 2820);
      v35 = *(_QWORD **)(v2 + 16);
      LODWORD(v46) = *((_DWORD *)a1 + 539);
      v49 = *(unsigned __int16 **)(v7 + 2808);
      LODWORD(v51) = *((_DWORD *)a1 + 127);
      v56 = v7;
      LODWORD(v48) = v32;
      v57 = (void *)v35[254];
      v58 = (unsigned __int16 *)v35[255];
      v59 = *(_QWORD *)((char *)v35 + 412);
      LOWORD(v66) = 4;
      v50 = (__int64)v31;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v35,
        byte_14007FD61,
        (__int64)v30,
        v34,
        (__int64)&v66,
        (__int64)&v59,
        &v58,
        &v57,
        (__int64)&v48,
        (__int64)&v56,
        (__int64)&v51,
        (__int64)&v49,
        (void **)&v50,
        (__int64)&v46,
        (__int64)&v47);
    }
    if ( v21 )
    {
      v30 = (_BYTE *)(v2 + 3285);
      if ( !v31 )
      {
        goto LABEL_49;
      }
      v29 = 15LL;
      v36 = (_BYTE *)(v2 + 3285);
      v37 = v31 - v30;
      do
      {
        if ( v29 == -2147483631 )
        {
          break;
        }
        v38 = v36[v37];
        if ( !v38 )
        {
          break;
        }
        *v36++ = v38;
        --v29;
      }
      while ( v29 );
      v39 = v36 - 1;
      if ( v29 )
      {
        v39 = v36;
      }
      *v39 = 0;
      if ( !v29 )
      {
LABEL_49:
        *v30 = 0;
      }
      *(_DWORD *)(v2 + 3300) = v32;
    }
    LOBYTE(v30) = 1;
    LOBYTE(v29) = 1;
    TdrCompleteRecoveryContext(v7, v29, (__int64)v30);
    v22 = v64;
    *(_QWORD *)(v2 + 3264) = 0LL;
  }
  if ( !v21 )
  {
    *((_QWORD *)a1 + 55) = 0LL;
    *((_DWORD *)a1 + 124) = 0;
  }
  RtlClearBitEx((PRTL_BITMAP_EX)(v2 + 648), *((unsigned __int16 *)a1 + 2));
  *((_DWORD *)a1 + 4) = 0;
  if ( !v21 )
  {
    v40 = *((unsigned __int16 *)a1 + 2);
    v41 = *(_QWORD *)(v2 + 696);
    v42 = v41 + 8 * v40;
    v43 = (unsigned int)v40 < *(_DWORD *)(v2 + 768);
    if ( (unsigned int)v40 >= *(_DWORD *)(v2 + 768) )
    {
      v42 = *(_QWORD *)(v2 + 696);
    }
    v65 = *(unsigned __int16 *)(*(_QWORD *)v42 + 6LL);
    if ( v43 )
    {
      v41 += 8 * v40;
    }
    v64 = *(unsigned __int16 *)(*(_QWORD *)v41 + 8LL);
    v44 = ((__int64 (__fastcall *)(_QWORD, int *))DxgCoreInterface[43])(*(_QWORD *)(v2 + 8), &v64);
    *((_BYTE *)v6 + 54) = 1;
    v6[12] = v44;
    v22 = v44 == 0;
  }
  result = v22;
  *((_BYTE *)v6 + 52) = v22;
  return result;
}
