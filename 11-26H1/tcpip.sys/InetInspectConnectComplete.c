/*
 * XREFs of InetInspectConnectComplete
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleAuthorizeConnectComplete
 */

__int64 __fastcall InetInspectConnectComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  _BYTE *v12; // rbp
  int *v16; // rbx
  int v17; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v19; // rax
  unsigned int v20; // edi
  _DWORD *v21; // rbx
  ULONG LowPart; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // ecx
  __int64 v26; // [rsp+28h] [rbp-80h]
  __int64 v27; // [rsp+30h] [rbp-78h]
  __int64 v28; // [rsp+38h] [rbp-70h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-58h] BYREF

  result = (unsigned int)a6;
  v12 = (_BYTE *)a10;
  if ( a6 < 0 )
  {
    return result;
  }
  v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v17 = *v16;
  if ( *v16 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v19 = v16 + 8;
LABEL_4:
    *v19 = DpcTimeCount;
    goto LABEL_5;
  }
  if ( !v17 )
  {
    *v16 = 3;
    v19 = v16 + 14;
    *(_OWORD *)(v16 + 14) = 0LL;
    *(_OWORD *)(v16 + 18) = 0LL;
    *(_OWORD *)(v16 + 22) = 0LL;
    *(_OWORD *)(v16 + 2) = 0LL;
    *(_OWORD *)(v16 + 6) = 0LL;
    *(_OWORD *)(v16 + 10) = 0LL;
    v16[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_4;
  }
  v25 = v17 - 2;
  if ( !v25 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v19 = v16 + 4;
    goto LABEL_4;
  }
  if ( v25 == 1 )
  {
    ++v16[26];
    v19 = v16 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_4;
  }
LABEL_5:
  v20 = WfpAleAuthorizeConnectComplete(
          a2,
          *(_QWORD *)a3,
          a4,
          *(unsigned int **)(a3 + 16),
          a5,
          *(_DWORD *)(a3 + 8),
          &a8,
          (__int64)&a9,
          v12);
  v21 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v21 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      LowPart = WatchdogInformation.DpcTimeCount;
      v23 = 8LL;
      v24 = 10LL;
      break;
    case 2:
      LowPart = SharedUserData.InterruptTime.LowPart;
      v23 = 4LL;
      v24 = 6LL;
      break;
    case 3:
      --v21[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v21[26] )
      {
        *v21 = 0;
      }
      v23 = 14LL;
      v24 = 16LL;
      break;
    default:
      goto LABEL_8;
  }
  v21[v24] += LowPart - v21[v23];
LABEL_8:
  if ( dword_14022C424 )
  {
    if ( (unk_14023682C & 8) != 0 )
    {
      LODWORD(v28) = v20;
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
      LODWORD(v27) = (v20 & 0x80000000) == 0;
      LODWORD(v26) = 13;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&WatchdogInformation,
        a1,
        a2,
        v26,
        v27,
        v28);
    }
  }
  return v20;
}
