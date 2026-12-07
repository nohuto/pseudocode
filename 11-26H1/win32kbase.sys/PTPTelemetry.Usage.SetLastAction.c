/*
 * XREFs of ?SetLastAction@Usage@PTPTelemetry@@SAXW4tagPTP_ACTION@@@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@334@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     EtwTraceTouchpadGestureDetected
 */

int __fastcall PTPTelemetry::Usage::SetLastAction(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  volatile signed __int64 *UserSessionState; // rbx
  LARGE_INTEGER PerformanceCounter; // r8
  LONGLONG v6; // rcx
  unsigned __int64 v7; // rdx
  signed __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _DWORD *v17; // rax
  _DWORD *v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r10
  unsigned int v21; // r11d
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v26; // [rsp+58h] [rbp-9h] BYREF
  int v27; // [rsp+5Ch] [rbp-5h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-1h] BYREF
  LONGLONG v29; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp+17h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp+1Fh] BYREF
  void *v32; // [rsp+90h] [rbp+2Fh]
  int v33; // [rsp+98h] [rbp+37h]
  int v34; // [rsp+9Ch] [rbp+3Bh]
  int *v35; // [rsp+A0h] [rbp+3Fh]
  __int64 v36; // [rsp+A8h] [rbp+47h]

  v3 = a1;
  UserSessionState = (volatile signed __int64 *)W32GetUserSessionState(a1, a2, a3);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = PerformanceCounter.QuadPart - _InterlockedCompareExchange64(UserSessionState + 413, 0LL, 0LL);
  v7 = (unsigned __int64)(1000 * v6) % gliQpcFreq.QuadPart;
  v8 = (unsigned __int64)(1000 * v6) / gliQpcFreq.QuadPart;
  if ( v8 <= 500 )
  {
    _InterlockedCompareExchange64(UserSessionState + 411, 0LL, 0LL);
    _InterlockedCompareExchange64(UserSessionState + 412, 0LL, 0LL);
    if ( (unsigned int)dword_1402AC000 > 5 && tlgKeywordOn((__int64)&dword_1402AC000, 0x400000000000LL) )
    {
      v26 = v21;
      v27 = v3;
      v22 = PerformanceCounter.QuadPart - v20;
      *(_QWORD *)&EventDescriptor.Id = v8;
      v23 = 1000 * (PerformanceCounter.QuadPart - v20);
      v24 = PerformanceCounter.QuadPart - v19;
      v29 = v23 / gliQpcFreq.QuadPart;
      v30 = (unsigned __int64)(1000 * v24) / gliQpcFreq.QuadPart;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v22,
        byte_14028D1FA,
        v24,
        v19,
        (__int64)&EventDescriptor,
        (__int64)&v27,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v26);
    }
  }
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
         v6,
         v7,
         (LARGE_INTEGER)PerformanceCounter.QuadPart);
  v13 = W32GetUserSessionState(v11, v10, v12);
  if ( *(_DWORD *)(v13 + 13280) || *(_QWORD *)(v13 + 13256) || *(__int64 *)(v13 + 13240) <= 0 )
  {
    *(_DWORD *)(v9 + 13284) = v3;
  }
  else
  {
    *(_DWORD *)(v9 + 13280) = v3;
  }
  v17 = (_DWORD *)W32GetUserSessionState(v15, v14, v16);
  v18 = v17 + 3272;
  if ( v3 > 16 )
  {
    if ( v3 <= 22 )
    {
      switch ( v3 )
      {
        case 22:
          ++v17[3279];
          break;
        case 17:
          ++v17[3282];
          break;
        case 18:
          ++v17[3276];
          break;
        case 19:
          ++v17[3277];
          break;
        case 20:
          ++v17[3280];
          break;
        default:
          ++v17[3281];
          break;
      }
    }
    else
    {
      switch ( v3 )
      {
        case 23:
          ++v17[3290];
          break;
        case 24:
          ++v17[3291];
          break;
        case 25:
          ++v17[3275];
          break;
        case 26:
          ++v17[3292];
          break;
        case 27:
          ++v17[3289];
          break;
        default:
          goto LABEL_21;
      }
    }
    goto LABEL_34;
  }
  if ( v3 == 16 )
  {
    ++v17[3278];
    goto LABEL_34;
  }
  if ( v3 <= 7 )
  {
    switch ( v3 )
    {
      case 7:
        ++v17[3273];
        break;
      case 1:
        ++v17[3285];
        break;
      case 2:
        ++v17[3286];
        break;
      case 3:
        ++v17[3287];
        break;
      case 4:
        ++v17[3288];
        break;
      case 5:
        ++v17[3283];
        break;
      case 6:
        ++v17[3284];
        break;
      default:
        goto LABEL_21;
    }
    goto LABEL_34;
  }
  switch ( v3 )
  {
    case 8:
      ++v17[3274];
      goto LABEL_34;
    case 9:
      ++*v18;
      ++v17[3297];
      LODWORD(v17) = EtwTraceTouchpadGestureDetected((__int64)v18);
      break;
    case 10:
      ++v17[3295];
      return (int)v17;
    case 11:
      ++v17[3293];
LABEL_34:
      ++v17[3297];
      break;
    case 12:
      ++v17[3294];
      goto LABEL_34;
  }
LABEL_21:
  if ( (unsigned int)dword_1402AC000 > 5 )
  {
    v27 = v3;
    v35 = &v27;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AC008;
    v36 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AC008;
    v32 = &unk_14028D26E;
    UserData.Reserved = 2;
    v33 = 25;
    v34 = 1;
    v26 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v17) = EtwWriteTransfer(qword_1402AC020, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return (int)v17;
}
