/*
 * XREFs of IppInspectLocalPacketsIn @ 0x1400779B0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1400DCA70 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpQueueRcvPacket @ 0x140075F24 (WfpQueueRcvPacket.c)
 *     WfpIsNextHeaderIPsec @ 0x140076108 (WfpIsNextHeaderIPsec.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     ShimIpPacketInV4 @ 0x140078170 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x140079500 (ShimIpPacketInV6.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpIsInjectedByHandle @ 0x1401559D8 (WfpIsInjectedByHandle.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecIsInboundContextRecvPacketBatched @ 0x140268C08 (IPSecIsInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IppInspectLocalPacketsIn(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        ULONG a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v13; // esi
  int *v14; // r14
  int v15; // ecx
  __int64 DpcTimeCount; // rax
  _QWORD *v17; // rcx
  __int64 SecurityContext; // rax
  unsigned int v19; // eax
  _DWORD *v20; // rbx
  ULONG v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  HANDLE v25; // rcx
  __int64 v26; // r9
  int v27; // ecx
  NET_BUFFER_LIST *v28; // [rsp+20h] [rbp-98h]
  __int64 v29; // [rsp+30h] [rbp-88h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+60h] [rbp-58h] BYREF

  v13 = 3;
  v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v15 = *v14;
  if ( *v14 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v17 = v14 + 16;
  }
  else if ( v15 )
  {
    v27 = v15 - 2;
    if ( v27 )
    {
      if ( v27 != 1 )
        goto LABEL_4;
      ++v14[26];
      v17 = v14 + 22;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v17 = v14 + 12;
    }
  }
  else
  {
    *v14 = 3;
    v17 = v14 + 22;
    *(_OWORD *)(v14 + 14) = 0LL;
    *(_OWORD *)(v14 + 18) = 0LL;
    *(_OWORD *)(v14 + 22) = 0LL;
    *(_OWORD *)(v14 + 2) = 0LL;
    *(_OWORD *)(v14 + 6) = 0LL;
    *(_OWORD *)(v14 + 10) = 0LL;
    v14[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *v17 = DpcTimeCount;
LABEL_4:
  if ( (gWfpPacketQueue & 4) != 0
    && WfpIsNextHeaderIPsec(a1, a9, a10)
    && ((gWfpPacketQueue & 4) == 0
     || (SecurityContext = IpSecGetSecurityContext(a10)) == 0
     || !(unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext)) )
  {
    if ( !IPsecAddRecvPacketToBatchingQueue(a10, a1, a8, *(_DWORD *)(a9 + 44), *(_DWORD *)(a2 + 8)) )
      goto LABEL_15;
LABEL_10:
    if ( a1 == 4 || !a1 )
    {
      v19 = ShimIpPacketInV4(a4, a5, a2, a3, a6, a7, a8, a9, a10);
    }
    else
    {
      v13 = 1;
      if ( a1 != 41 )
      {
LABEL_13:
        if ( a10 )
          *(_DWORD *)(a10 + 136) &= ~0x800000u;
        goto LABEL_15;
      }
      v19 = ShimIpPacketInV6(a4, a5, a2, a3, a6, a7, a8, a9, a10);
    }
    v13 = v19;
    goto LABEL_13;
  }
  if ( (gWfpPacketQueue & 1) == 0 || !WfpIsNextHeaderIPsec(a1, a9, a10) )
    goto LABEL_10;
  v25 = injectionHandle;
  if ( (a1 & 0xFFFFFFFB) != 0 )
    v25 = qword_140233F18;
  if ( (unsigned __int8)WfpIsInjectedByHandle(v25, a10) || WfpQueueRcvPacket(a1, a2, a3, v26, v28, a10, v29, a8) )
    goto LABEL_10;
LABEL_15:
  v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v20 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v21 = WatchdogInformation.DpcTimeCount;
      v22 = 18LL;
      v23 = 16LL;
      break;
    case 2:
      v22 = 14LL;
      v23 = 12LL;
      v21 = MEMORY[0xFFFFF78000000008];
      break;
    case 3:
      --v20[26];
      v21 = MEMORY[0xFFFFF78000000008];
      if ( !v20[26] )
        *v20 = 0;
      v22 = 24LL;
      v23 = 22LL;
      break;
    default:
      return v13;
  }
  v20[v22] += v21 - v20[v23];
  return v13;
}
