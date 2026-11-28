/*
 * XREFs of InetInspectAcceptComplete @ 0x1400BF820
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400BFA84 (WfpAleAuthorizeAcceptComplete.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectAcceptComplete(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rbp
  int *v13; // rbx
  int v14; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // edi
  _DWORD *v18; // rbx
  ULONG v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 result; // rax
  int v23; // ecx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-58h] BYREF

  v9 = a9;
  v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v14 = *v13;
  if ( *v13 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v16 = v13 + 8;
LABEL_3:
    *v16 = DpcTimeCount;
    goto LABEL_4;
  }
  if ( !v14 )
  {
    *v13 = 3;
    v16 = v13 + 14;
    *(_OWORD *)(v13 + 14) = 0LL;
    *(_OWORD *)(v13 + 18) = 0LL;
    *(_OWORD *)(v13 + 22) = 0LL;
    *(_OWORD *)(v13 + 2) = 0LL;
    *(_OWORD *)(v13 + 6) = 0LL;
    *(_OWORD *)(v13 + 10) = 0LL;
    v13[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_3;
  }
  v23 = v14 - 2;
  if ( !v23 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v16 = v13 + 4;
    goto LABEL_3;
  }
  if ( v23 == 1 )
  {
    ++v13[26];
    v16 = v13 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_3;
  }
LABEL_4:
  v17 = WfpAleAuthorizeAcceptComplete(a2, a5, *(_DWORD *)(a3 + 8), (__int64)&a7, (__int64)&a8, v9);
  v18 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v18 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v19 = WatchdogInformation.DpcTimeCount;
      v20 = 8LL;
      v21 = 10LL;
LABEL_6:
      v18[v21] += v19 - v18[v20];
      break;
    case 2:
      v19 = MEMORY[0xFFFFF78000000008];
      v20 = 4LL;
      v21 = 6LL;
      goto LABEL_6;
    case 3:
      --v18[26];
      v19 = MEMORY[0xFFFFF78000000008];
      if ( !v18[26] )
        *v18 = 0;
      v20 = 14LL;
      v21 = 16LL;
      goto LABEL_6;
  }
  if ( !dword_14022C424 )
    return v17;
  result = v17;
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
      11,
      (v17 & 0x80000000) == 0,
      v17);
    return v17;
  }
  return result;
}
