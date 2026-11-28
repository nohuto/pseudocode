/*
 * XREFs of InetInspectConnectComplete @ 0x1400BEF80
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectConnectComplete(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  __int64 v11; // rbp
  int *v15; // rbx
  int v16; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v18; // rax
  int v19; // edi
  _DWORD *v20; // rbx
  ULONG v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // ecx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-58h] BYREF

  result = (unsigned int)a6;
  v11 = a10;
  if ( a6 < 0 )
    return result;
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = v15 + 8;
LABEL_4:
    *v18 = DpcTimeCount;
    goto LABEL_5;
  }
  if ( !v16 )
  {
    *v15 = 3;
    v18 = v15 + 14;
    *(_OWORD *)(v15 + 14) = 0LL;
    *(_OWORD *)(v15 + 18) = 0LL;
    *(_OWORD *)(v15 + 22) = 0LL;
    *(_OWORD *)(v15 + 2) = 0LL;
    *(_OWORD *)(v15 + 6) = 0LL;
    *(_OWORD *)(v15 + 10) = 0LL;
    v15[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
  v24 = v16 - 2;
  if ( !v24 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v18 = v15 + 4;
    goto LABEL_4;
  }
  if ( v24 == 1 )
  {
    ++v15[26];
    v18 = v15 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
LABEL_5:
  v19 = WfpAleAuthorizeConnectComplete(a2, a5, *(_DWORD *)(a3 + 8), (__int64)&a8, (__int64)&a9, v11);
  v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v20 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v21 = WatchdogInformation.DpcTimeCount;
      v22 = 8LL;
      v23 = 10LL;
      break;
    case 2:
      v21 = MEMORY[0xFFFFF78000000008];
      v22 = 4LL;
      v23 = 6LL;
      break;
    case 3:
      --v20[26];
      v21 = MEMORY[0xFFFFF78000000008];
      if ( !v20[26] )
        *v20 = 0;
      v22 = 14LL;
      v23 = 16LL;
      break;
    default:
      goto LABEL_8;
  }
  v20[v23] += v21 - v20[v22];
LABEL_8:
  if ( dword_14022C424 )
  {
    if ( (byte_14023682C & 8) != 0 )
    {
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)&WatchdogInformation,
        a1,
        (__int64)a2,
        13,
        v19 >= 0,
        v19);
    }
  }
  return (unsigned int)v19;
}
