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
  unsigned int v8; // r15d
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v10; // r11d
  _DWORD *v11; // rbx
  LARGE_INTEGER v12; // rsi
  __int64 v13; // r8
  int v14; // eax
  const signed __int32 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // r12d
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  _BYTE *v22; // rdx
  char *v23; // rbx
  _QWORD *v24; // rbx
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  _QWORD *v30; // rdi
  _QWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // ecx
  char v38; // bl
  char v39; // si
  __int64 v40; // rax
  int v41; // r9d
  __int64 v42; // r11
  __int64 v43; // rax
  unsigned int v44; // ecx
  char v45; // bl
  char v46; // si
  __int64 UserSessionState; // rax
  int v48; // edx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  char v53; // si
  char v54; // r13
  int v55; // ebx
  __int64 v56; // rax
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // [rsp+40h] [rbp-40h]
  __int64 v60; // [rsp+50h] [rbp-30h] BYREF
  __int64 v61; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v62; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v63; // [rsp+68h] [rbp-18h] BYREF
  void *v64[2]; // [rsp+70h] [rbp-10h] BYREF
  int v65; // [rsp+C8h] [rbp+48h] BYREF
  char v66; // [rsp+D0h] [rbp+50h]
  unsigned int v67; // [rsp+D8h] [rbp+58h]

  v66 = a3;
  v6 = 0;
  if ( (unsigned int)RIMIsInputSuppressed((__int64)a2)
    || (*((_DWORD *)a2 + 46) & 0x40) != 0
    || !*(_BYTE *)W32GetUserGdiSessionState(v5) )
  {
LABEL_4:
    v67 = 0;
    goto LABEL_6;
  }
  v67 = RIMHandleTTMDeviceInput((__int64)a2);
  v8 = v67;
  if ( (v67 & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v45 = 0;
    }
    v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
        v8);
    }
    goto LABEL_4;
  }
LABEL_6:
  ++*((_DWORD *)a2 + 581);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v10 = *((_DWORD *)a2 + 581);
  v11 = (_DWORD *)((char *)a2 + 2336);
  v12 = PerformanceCounter;
  if ( v10 == 100 * (v10 / 0x64) && !*v11
    || *v11
    && PerformanceCounter.QuadPart - *((_QWORD *)a2 + 291) >= (signed __int64)(600000 * gliQpcFreq.QuadPart / 0x3E8uLL)
    && !(v10 % 0x64) )
  {
    if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
    {
      v60 = v42;
      v65 = v41 == 0;
      if ( *((char *)a2 + 184) < 0 && (v43 = *((_QWORD *)a2 + 60)) != 0 )
      {
        v44 = *(_DWORD *)(v43 + 784);
      }
      else
      {
        v44 = -1;
      }
      v48 = *((_DWORD *)a2 + 12);
      v61 = v44;
      v62 = RimDeviceTypeToRimInputTypeString((__int64)a2, v48);
      v63 = (const WCHAR *)*((_QWORD *)a2 + 25);
      v64[0] = "rimProcessDeviceBufferAndStartRead";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v49,
        byte_140288BC3,
        v50,
        v51,
        v64,
        &v63,
        &v62,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v65);
    }
    if ( !*v11 )
    {
      *((_DWORD *)a2 + 584) = 1;
    }
    *((LARGE_INTEGER *)a2 + 291) = v12;
  }
  InputTraceLogging::RIM::ProcessDeviceBuffer(a2);
  v14 = *((_DWORD *)a2 + 12);
  v15 = (const signed __int32 *)((char *)a2 + 168);
  v16 = *((unsigned int *)a2 + 42);
  v17 = 2LL;
  v18 = -__CFSHR__(*((_DWORD *)a2 + 42), 7);
  if ( !v14 )
  {
    goto LABEL_10;
  }
  if ( v14 == 1 )
  {
    v15 = (const signed __int32 *)((char *)a2 + 168);
LABEL_10:
    if ( (v16 & 0x2000) != 0 || __CFSHR__(*((_DWORD *)a2 + 42), 7) )
    {
      v6 = 1;
      RIMTransferInjectionDeviceDataFifoToDataBuffer(v16, (__int64)a2);
    }
    goto LABEL_12;
  }
  if ( v14 != 2 )
  {
    return v67;
  }
  if ( (v16 & 0x10000) == 0 && (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
  {
    if ( !(unsigned int)rimObsDeliverToExclusiveObservers(a2, 2LL, v13) )
    {
      rimObsDeliverToNonExclusiveObservers(a2, v32, v21);
      if ( (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
      {
        if ( (unsigned int)rimIsPointerInputAllowed((__int64)a2, v33, v21) )
        {
          EtwTracePointerDeviceReadStart(v34);
          RIMProcessAnyPointerDeviceInput((__int64)a1, (__int64)a2);
          EtwTracePointerDeviceReadStop(v35);
        }
      }
    }
    v36 = *((_DWORD *)a2 + 42);
    if ( (v36 & 0x2000) == 0 && !v18 )
    {
      if ( (v36 & 0x200) != 0 )
      {
        v65 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1435);
      }
      goto LABEL_46;
    }
    return v67;
  }
LABEL_12:
  v19 = rimObsDeliverToExclusiveObservers(a2, v17, v13);
  v21 = 0LL;
  if ( !v19 )
  {
    v22 = (char *)a1 + 776;
    if ( *((_BYTE *)a1 + 776) )
    {
      v23 = (char *)a1 + 776;
      if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
      {
        goto LABEL_17;
      }
      v24 = (_QWORD *)((char *)a1 + 784);
      if ( (_QWORD *)*v24 == v24 )
      {
        v23 = (char *)a1 + 776;
LABEL_17:
        *v22 = 0;
        if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
        {
          InputTraceLogging::RIM::ResumeDevice(a2, (__int64)v22, 0LL, v20);
          v22 = v23;
        }
        *((_DWORD *)a2 + 42) &= ~0x200u;
        v25 = *((_DWORD *)a2 + 12);
        if ( v25 )
        {
          v37 = v25 - 1;
          if ( v37 )
          {
            if ( v37 == 1 )
            {
              rimProcessHidInput((__int64)a1, (__m128i *)a2);
            }
            else
            {
              *v22 = 1;
              InputTraceLogging::RIM::DropInput((__int64)a2, 9);
              v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v55 = *((_DWORD *)a2 + 12);
                v56 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v52);
                LODWORD(v59) = v55;
                WPP_RECORDER_AND_TRACE_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  v53,
                  v54,
                  *(void **)(v56 + 20504),
                  3u,
                  1u,
                  0x16u,
                  (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
                  v59);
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
        v27 = *((_DWORD *)a2 + 12);
        if ( !v27 || v27 == 1 )
        {
          v28 = *((_DWORD *)a2 + 42);
          if ( (v28 & 0x2000) != 0 || (v28 & 0x40) != 0 )
          {
            rimProcessInjectedDeviceBuffers((__int64)a1, (__int64)a2);
          }
        }
        if ( *((_BYTE *)a1 + 776) && !_bittest((const signed __int32 *)a2 + 42, 0xDu) && !v18 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v38 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v38 = 0;
          }
          v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v38,
              v39,
              *(void **)(v40 + 20504),
              2u,
              1u,
              0x17u,
              (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
              a1,
              a2);
          }
          goto LABEL_46;
        }
        return v67;
      }
    }
    else
    {
      v24 = (_QWORD *)((char *)a1 + 784);
    }
    if ( (*((_DWORD *)a2 + 42) & 0x200) != 0 )
    {
      if ( v66 )
      {
        if ( !v6 )
        {
          InputTraceLogging::RIM::DropInput((__int64)a2, 6);
          if ( !_bittest((const signed __int32 *)a2 + 42, 0xDu)
            && *((_DWORD *)a2 + 12) <= 1u
            && (unsigned int)dword_1402AC000 > 5
            && tlgKeywordOn((__int64)&dword_1402AC000, 0x400000000000LL) )
          {
            LOBYTE(v65) = *((_BYTE *)a2 + 48);
            v64[0] = (void *)0x1000000;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
              (__int64)&dword_1402AC000,
              byte_140288A8F,
              v57,
              v58,
              (__int64)v64,
              (__int64)&v65);
          }
        }
      }
      if ( *((struct RIMDEV **)a2 + 11) == (struct RIMDEV *)((char *)a2 + 88) )
      {
        v65 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1395);
      }
    }
    else
    {
      InputTraceLogging::RIM::PauseDevice(a2);
      *((_DWORD *)a2 + 42) |= 0x200u;
      v30 = (_QWORD *)((char *)a2 + 88);
      if ( (_QWORD *)*v30 != v30 )
      {
        v65 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1372);
      }
      v31 = (_QWORD *)v24[1];
      if ( (_QWORD *)*v31 != v24 )
      {
        __fastfail(3u);
      }
      *v30 = v24;
      v30[1] = v31;
      *v31 = v30;
      v24[1] = v30;
    }
    return v67;
  }
  if ( !_bittest(v15, 0xDu) && !v18 )
  {
LABEL_46:
    RIMStartDeviceSpecificRead((__int64)a1, (__int64)a2, v21);
  }
  return v67;
}
