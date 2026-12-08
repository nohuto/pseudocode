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
  LARGE_INTEGER PerformanceCounter; // rax
  LONGLONG v6; // rcx
  unsigned __int64 v7; // rdx
  signed __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // rax
  _DWORD *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  unsigned int v20; // r11d
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  unsigned int v25; // [rsp+58h] [rbp-9h] BYREF
  int v26; // [rsp+5Ch] [rbp-5h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-1h] BYREF
  LONGLONG v28; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp+17h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp+1Fh] BYREF
  void *v31; // [rsp+90h] [rbp+2Fh]
  int v32; // [rsp+98h] [rbp+37h]
  int v33; // [rsp+9Ch] [rbp+3Bh]
  int *v34; // [rsp+A0h] [rbp+3Fh]
  __int64 v35; // [rsp+A8h] [rbp+47h]

  v3 = a1;
  UserSessionState = (volatile signed __int64 *)W32GetUserSessionState(a1, a2);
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
      v25 = v20;
      v26 = v3;
      v21 = v17 - v19;
      *(_QWORD *)&EventDescriptor.Id = v8;
      v22 = 1000 * (v17 - v19);
      v23 = v17 - v18;
      v28 = v22 / gliQpcFreq.QuadPart;
      v29 = (unsigned __int64)(1000 * v23) / gliQpcFreq.QuadPart;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v21,
        byte_14028D1FA,
        v23,
        v18,
        (__int64)&EventDescriptor,
        (__int64)&v26,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v25);
    }
  }
  v9 = W32GetUserSessionState(v6, v7);
  v12 = W32GetUserSessionState(v11, v10);
  if ( *(_DWORD *)(v12 + 13280) || *(_QWORD *)(v12 + 13256) || *(__int64 *)(v12 + 13240) <= 0 )
  {
    *(_DWORD *)(v9 + 13284) = v3;
  }
  else
  {
    *(_DWORD *)(v9 + 13280) = v3;
  }
  v15 = (_DWORD *)W32GetUserSessionState(v14, v13);
  v16 = v15 + 3272;
  if ( v3 > 16 )
  {
    if ( v3 <= 22 )
    {
      switch ( v3 )
      {
        case 22:
          ++v15[3279];
          break;
        case 17:
          ++v15[3282];
          break;
        case 18:
          ++v15[3276];
          break;
        case 19:
          ++v15[3277];
          break;
        case 20:
          ++v15[3280];
          break;
        default:
          ++v15[3281];
          break;
      }
    }
    else
    {
      switch ( v3 )
      {
        case 23:
          ++v15[3290];
          break;
        case 24:
          ++v15[3291];
          break;
        case 25:
          ++v15[3275];
          break;
        case 26:
          ++v15[3292];
          break;
        case 27:
          ++v15[3289];
          break;
        default:
          goto LABEL_21;
      }
    }
    goto LABEL_34;
  }
  if ( v3 == 16 )
  {
    ++v15[3278];
    goto LABEL_34;
  }
  if ( v3 <= 7 )
  {
    switch ( v3 )
    {
      case 7:
        ++v15[3273];
        break;
      case 1:
        ++v15[3285];
        break;
      case 2:
        ++v15[3286];
        break;
      case 3:
        ++v15[3287];
        break;
      case 4:
        ++v15[3288];
        break;
      case 5:
        ++v15[3283];
        break;
      case 6:
        ++v15[3284];
        break;
      default:
        goto LABEL_21;
    }
    goto LABEL_34;
  }
  switch ( v3 )
  {
    case 8:
      ++v15[3274];
      goto LABEL_34;
    case 9:
      ++*v16;
      ++v15[3297];
      LODWORD(v15) = EtwTraceTouchpadGestureDetected((__int64)v16);
      break;
    case 10:
      ++v15[3295];
      return (int)v15;
    case 11:
      ++v15[3293];
LABEL_34:
      ++v15[3297];
      break;
    case 12:
      ++v15[3294];
      goto LABEL_34;
  }
LABEL_21:
  if ( (unsigned int)dword_1402AC000 > 5 )
  {
    v26 = v3;
    v34 = &v26;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AC008;
    v35 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AC008;
    v31 = &unk_14028D26E;
    UserData.Reserved = 2;
    v32 = 25;
    v33 = 1;
    v25 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v15) = EtwWriteTransfer(qword_1402AC020, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return (int)v15;
}
