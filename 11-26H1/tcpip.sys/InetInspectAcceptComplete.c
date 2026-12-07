/*
 * XREFs of InetInspectAcceptComplete
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleAuthorizeAcceptComplete
 */

__int64 __fastcall InetInspectAcceptComplete(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  _BYTE *v9; // rbp
  int *v14; // rbx
  int v15; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v17; // rax
  unsigned int v18; // edi
  _DWORD *v19; // rbx
  ULONG LowPart; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 result; // rax
  int v24; // ecx
  __int64 v25; // [rsp+28h] [rbp-80h]
  __int64 v26; // [rsp+30h] [rbp-78h]
  __int64 v27; // [rsp+38h] [rbp-70h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-58h] BYREF

  v9 = (_BYTE *)a9;
  v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v15 = *v14;
  if ( *v14 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v17 = v14 + 8;
LABEL_3:
    *v17 = DpcTimeCount;
    goto LABEL_4;
  }
  if ( !v15 )
  {
    *v14 = 3;
    v17 = v14 + 14;
    *(_OWORD *)(v14 + 14) = 0LL;
    *(_OWORD *)(v14 + 18) = 0LL;
    *(_OWORD *)(v14 + 22) = 0LL;
    *(_OWORD *)(v14 + 2) = 0LL;
    *(_OWORD *)(v14 + 6) = 0LL;
    *(_OWORD *)(v14 + 10) = 0LL;
    v14[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_3;
  }
  v24 = v15 - 2;
  if ( !v24 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v17 = v14 + 4;
    goto LABEL_3;
  }
  if ( v24 == 1 )
  {
    ++v14[26];
    v17 = v14 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_3;
  }
LABEL_4:
  v18 = WfpAleAuthorizeAcceptComplete(
          a2,
          *(_QWORD *)a3,
          a4,
          *(unsigned int **)(a3 + 16),
          a5,
          *(_DWORD *)(a3 + 8),
          &a7,
          (__int64)&a8,
          v9);
  v19 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v19 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      LowPart = WatchdogInformation.DpcTimeCount;
      v21 = 8LL;
      v22 = 10LL;
LABEL_6:
      v19[v22] += LowPart - v19[v21];
      break;
    case 2:
      LowPart = SharedUserData.InterruptTime.LowPart;
      v21 = 4LL;
      v22 = 6LL;
      goto LABEL_6;
    case 3:
      --v19[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v19[26] )
      {
        *v19 = 0;
      }
      v21 = 14LL;
      v22 = 16LL;
      goto LABEL_6;
  }
  if ( !dword_14022C424 )
  {
    return v18;
  }
  result = v18;
  if ( (unk_14023682C & 8) != 0 )
  {
    LODWORD(v27) = v18;
    LODWORD(v26) = (v18 & 0x80000000) == 0;
    LODWORD(v25) = 11;
    *(_OWORD *)&WatchdogInformation.DpcTimeLimit = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&WatchdogInformation,
      a1,
      a2,
      v25,
      v26,
      v27);
    return v18;
  }
  return result;
}
