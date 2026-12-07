/*
 * XREFs of rimProcessDeviceBufferAndStartRead
 * Callers:
 *     rimCompleteReads
 *     rimFindPausedDeviceAndCompleteRead
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDEInjectDeviceInput
 *     RIMInjectInput
 *     rimInputApc
 *     RIMQueueKeyboardInput
 *     RIMQueueMouseInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?PauseDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?ProcessDeviceBuffer@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?ResumeDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     _tlgKeywordOn
 *     EtwTracePointerDeviceReadStart
 *     EtwTracePointerDeviceReadStop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputTypeString
 *     RIMHandleTTMDeviceInput
 *     RIMIsInputSuppressed
 *     rimIsPointerInputAllowed
 *     rimObsDeliverToExclusiveObservers
 *     rimObsDeliverToNonExclusiveObservers
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 *     rimProcessInjectedDeviceBuffers
 *     rimProcessKeyboardInput
 *     rimProcessMouseInput
 *     rimSignalReadComplete
 *     RIMStartDeviceSpecificRead
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimProcessDeviceBufferAndStartRead(struct RawInputManagerObject *a1, struct RIMDEV *a2, char a3)
{
  __int64 v5; // rcx
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // r15d
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v11; // r11d
  _DWORD *v12; // rbx
  LARGE_INTEGER v13; // rsi
  __int64 v14; // r8
  int v15; // eax
  const signed __int32 *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // r12d
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // r8
  _BYTE *v23; // rdx
  char *v24; // rbx
  _QWORD *v25; // rbx
  int v26; // ecx
  __int64 v27; // rdx
  int v28; // eax
  int v29; // eax
  _QWORD *v31; // rdi
  _QWORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  int v38; // ecx
  char v39; // bl
  char v40; // si
  __int64 v41; // rax
  int v42; // r9d
  __int64 v43; // r11
  __int64 v44; // rax
  unsigned int v45; // ecx
  char v46; // bl
  char v47; // si
  __int64 UserSessionState; // rax
  int v49; // edx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // r8
  char v55; // si
  char v56; // r13
  int v57; // ebx
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // [rsp+40h] [rbp-40h]
  __int64 v62; // [rsp+50h] [rbp-30h] BYREF
  __int64 v63; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v64; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v65; // [rsp+68h] [rbp-18h] BYREF
  void *v66[2]; // [rsp+70h] [rbp-10h] BYREF
  int v67; // [rsp+C8h] [rbp+48h] BYREF
  char v68; // [rsp+D0h] [rbp+50h]
  unsigned int v69; // [rsp+D8h] [rbp+58h]

  v68 = a3;
  v6 = 0;
  if ( (unsigned int)RIMIsInputSuppressed((__int64)a2)
    || (*((_DWORD *)a2 + 46) & 0x40) != 0
    || !*(_BYTE *)W32GetUserGdiSessionState(v5) )
  {
LABEL_4:
    v69 = 0;
    goto LABEL_6;
  }
  v69 = RIMHandleTTMDeviceInput((__int64)a2);
  v9 = v69;
  if ( (v69 & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v46 = 0;
    }
    v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
        v9);
    }
    goto LABEL_4;
  }
LABEL_6:
  ++*((_DWORD *)a2 + 581);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v11 = *((_DWORD *)a2 + 581);
  v12 = (_DWORD *)((char *)a2 + 2336);
  v13 = PerformanceCounter;
  if ( v11 == 100 * (v11 / 0x64) && !*v12
    || *v12
    && PerformanceCounter.QuadPart - *((_QWORD *)a2 + 291) >= (signed __int64)(600000 * gliQpcFreq.QuadPart / 0x3E8uLL)
    && !(v11 % 0x64) )
  {
    if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
    {
      v62 = v43;
      v67 = v42 == 0;
      if ( *((char *)a2 + 184) < 0 && (v44 = *((_QWORD *)a2 + 60)) != 0 )
      {
        v45 = *(_DWORD *)(v44 + 784);
      }
      else
      {
        v45 = -1;
      }
      v49 = *((_DWORD *)a2 + 12);
      v63 = v45;
      v64 = RimDeviceTypeToRimInputTypeString((__int64)a2, v49);
      v65 = (const WCHAR *)*((_QWORD *)a2 + 25);
      v66[0] = "rimProcessDeviceBufferAndStartRead";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v50,
        byte_140288BC3,
        v51,
        v52,
        v66,
        &v65,
        &v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v67);
    }
    if ( !*v12 )
    {
      *((_DWORD *)a2 + 584) = 1;
    }
    *((LARGE_INTEGER *)a2 + 291) = v13;
  }
  InputTraceLogging::RIM::ProcessDeviceBuffer(a2);
  v15 = *((_DWORD *)a2 + 12);
  v16 = (const signed __int32 *)((char *)a2 + 168);
  v17 = *((unsigned int *)a2 + 42);
  v18 = 2LL;
  v19 = -__CFSHR__(*((_DWORD *)a2 + 42), 7);
  if ( !v15 )
  {
    goto LABEL_10;
  }
  if ( v15 == 1 )
  {
    v16 = (const signed __int32 *)((char *)a2 + 168);
LABEL_10:
    if ( (v17 & 0x2000) != 0 || __CFSHR__(*((_DWORD *)a2 + 42), 7) )
    {
      v6 = 1;
      RIMTransferInjectionDeviceDataFifoToDataBuffer(v17, (__int64)a2);
    }
    goto LABEL_12;
  }
  if ( v15 != 2 )
  {
    return v69;
  }
  if ( (v17 & 0x10000) == 0 && (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
  {
    if ( !(unsigned int)rimObsDeliverToExclusiveObservers(a2, 2LL, v14) )
    {
      rimObsDeliverToNonExclusiveObservers(a2, v33, v22);
      if ( (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
      {
        if ( (unsigned int)rimIsPointerInputAllowed((__int64)a2, v34, v22) )
        {
          EtwTracePointerDeviceReadStart(v35);
          RIMProcessAnyPointerDeviceInput((__int64)a1, (__int64)a2);
          EtwTracePointerDeviceReadStop(v36);
        }
      }
    }
    v37 = *((_DWORD *)a2 + 42);
    if ( (v37 & 0x2000) == 0 && !v19 )
    {
      if ( (v37 & 0x200) != 0 )
      {
        v67 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1435);
      }
      goto LABEL_46;
    }
    return v69;
  }
LABEL_12:
  v20 = rimObsDeliverToExclusiveObservers(a2, v18, v14);
  v22 = 0LL;
  if ( !v20 )
  {
    v23 = (char *)a1 + 776;
    if ( *((_BYTE *)a1 + 776) )
    {
      v24 = (char *)a1 + 776;
      if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
      {
        goto LABEL_17;
      }
      v25 = (_QWORD *)((char *)a1 + 784);
      if ( (_QWORD *)*v25 == v25 )
      {
        v24 = (char *)a1 + 776;
LABEL_17:
        *v23 = 0;
        if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
        {
          InputTraceLogging::RIM::ResumeDevice(a2, (__int64)v23, 0LL, v21);
          v23 = v24;
        }
        *((_DWORD *)a2 + 42) &= ~0x200u;
        v26 = *((_DWORD *)a2 + 12);
        if ( v26 )
        {
          v38 = v26 - 1;
          if ( v38 )
          {
            if ( v38 == 1 )
            {
              rimProcessHidInput((__int64)a1, (__m128i *)a2);
            }
            else
            {
              *v23 = 1;
              InputTraceLogging::RIM::DropInput((__int64)a2, 9);
              v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v57 = *((_DWORD *)a2 + 12);
                v58 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v53, v54);
                LODWORD(v61) = v57;
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v55,
                  v56,
                  *(void **)(v58 + 20504),
                  3u,
                  1u,
                  0x16u,
                  (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
                  v61);
              }
            }
          }
          else
          {
            rimProcessKeyboardInput((__int64)a1, (__m128i *)a2);
          }
        }
        else
        {
          rimProcessMouseInput((__int64)a1, (__m128i *)a2);
        }
        rimSignalReadComplete(a1, a2, (struct _IO_STATUS_BLOCK *)a2 + 15);
        v28 = *((_DWORD *)a2 + 12);
        if ( !v28 || v28 == 1 )
        {
          v29 = *((_DWORD *)a2 + 42);
          if ( (v29 & 0x2000) != 0 || (v29 & 0x40) != 0 )
          {
            rimProcessInjectedDeviceBuffers((__int64)a1, (__int64)a2);
          }
        }
        if ( *((_BYTE *)a1 + 776) && !_bittest((const signed __int32 *)a2 + 42, 0xDu) && !v19 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v39 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v39 = 0;
          }
          v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v22);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v39,
              v40,
              *(void **)(v41 + 20504),
              2u,
              1u,
              0x17u,
              (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
              a1,
              a2);
          }
          goto LABEL_46;
        }
        return v69;
      }
    }
    else
    {
      v25 = (_QWORD *)((char *)a1 + 784);
    }
    if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
    {
      if ( v68 )
      {
        if ( !v6 )
        {
          InputTraceLogging::RIM::DropInput((__int64)a2, 6);
          if ( !_bittest((const signed __int32 *)a2 + 42, 0xDu)
            && *((_DWORD *)a2 + 12) <= 1u
            && (unsigned int)dword_1402AC000 > 5
            && tlgKeywordOn((__int64)&dword_1402AC000, 0x400000000000LL) )
          {
            LOBYTE(v67) = *((_BYTE *)a2 + 48);
            v66[0] = (void *)0x1000000;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
              (__int64)&dword_1402AC000,
              byte_140288A8F,
              v59,
              v60,
              (__int64)v66,
              (__int64)&v67);
          }
        }
      }
      if ( *((struct RIMDEV **)a2 + 11) == (struct RIMDEV *)((char *)a2 + 88) )
      {
        v67 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1395);
      }
    }
    else
    {
      InputTraceLogging::RIM::PauseDevice(a2);
      *((_DWORD *)a2 + 42) |= 0x200u;
      v31 = (_QWORD *)((char *)a2 + 88);
      if ( (_QWORD *)*v31 != v31 )
      {
        v67 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1372);
      }
      v32 = (_QWORD *)v25[1];
      if ( (_QWORD *)*v32 != v25 )
      {
        __fastfail(3u);
      }
      *v31 = v25;
      v31[1] = v32;
      *v32 = v31;
      v25[1] = v31;
    }
    return v69;
  }
  if ( !_bittest(v16, 0xDu) && !v19 )
  {
LABEL_46:
    RIMStartDeviceSpecificRead((__int64)a1, (__int64)a2, v22);
  }
  return v69;
}
