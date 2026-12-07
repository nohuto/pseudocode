/*
 * XREFs of IppInspectLocalPacketsIn
 * Callers:
 *     IppReceiveHeadersHelper
 * Callees:
 *     __security_check_cookie
 *     IPsecAddRecvPacketToBatchingQueue
 *     IpSecGetSecurityContext
 *     IPSecIsInboundContextRecvPacketBatched
 *     ShimIpPacketInV4
 *     ShimIpPacketInV6
 *     WfpIsInjectedByHandle
 *     WfpIsNextHeaderIPsec
 *     WfpQueueRcvPacket
 */

__int64 __fastcall IppInspectLocalPacketsIn(
        int a1,
        __int64 a2,
        int a3,
        unsigned int *a4,
        __int64 a5,
        char a6,
        char a7,
        int a8,
        __int64 a9,
        const NET_BUFFER_LIST *a10)
{
  unsigned int v13; // esi
  int *v14; // r14
  int v15; // ecx
  __int64 DpcTimeCount; // rax
  _QWORD *v17; // rcx
  _DWORD *SecurityContext; // rax
  unsigned int v19; // eax
  _DWORD *v20; // rbx
  ULONG LowPart; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  HANDLE v25; // rcx
  __int64 v26; // r9
  int v27; // ecx
  NET_BUFFER_LIST *v28; // [rsp+20h] [rbp-98h]
  __int64 v29; // [rsp+30h] [rbp-88h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+60h] [rbp-58h] BYREF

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
      {
        goto LABEL_4;
      }
      ++v14[26];
      v17 = v14 + 22;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *v17 = DpcTimeCount;
LABEL_4:
  if ( (gWfpPacketQueue & 4) != 0
    && WfpIsNextHeaderIPsec(a1, a9, (__int64)a10)
    && ((gWfpPacketQueue & 4) == 0
     || (SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a10)) == 0LL
     || !(unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext)) )
  {
    if ( !IPsecAddRecvPacketToBatchingQueue((__int64)a10, a1, a8, *(_DWORD *)(a9 + 44), *(_DWORD *)(a2 + 8)) )
    {
      goto LABEL_15;
    }
LABEL_10:
    if ( a1 == 4 || !a1 )
    {
      v19 = ShimIpPacketInV4(a4, a5, a2, a3, a6, a7, a8, a9, (__int64)a10);
    }
    else
    {
      v13 = 1;
      if ( a1 != 41 )
      {
LABEL_13:
        if ( a10 )
        {
          a10->Flags &= ~0x800000u;
        }
        goto LABEL_15;
      }
      v19 = ShimIpPacketInV6((__int64)a4, a5, a2, a3, a6, a7, a8, a9, (__int64)a10);
    }
    v13 = v19;
    goto LABEL_13;
  }
  if ( (gWfpPacketQueue & 1) == 0 || !WfpIsNextHeaderIPsec(a1, a9, (__int64)a10) )
  {
    goto LABEL_10;
  }
  v25 = injectionHandle;
  if ( (a1 & 0xFFFFFFFB) != 0 )
  {
    v25 = qword_140233F18;
  }
  if ( WfpIsInjectedByHandle(v25, a10) || WfpQueueRcvPacket(a1, a2, a3, v26, v28, (__int64)a10, v29, a8) )
  {
    goto LABEL_10;
  }
LABEL_15:
  v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v20 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      LowPart = WatchdogInformation.DpcTimeCount;
      v22 = 18LL;
      v23 = 16LL;
      break;
    case 2:
      v22 = 14LL;
      v23 = 12LL;
      LowPart = SharedUserData.InterruptTime.LowPart;
      break;
    case 3:
      --v20[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v20[26] )
      {
        *v20 = 0;
      }
      v22 = 24LL;
      v23 = 22LL;
      break;
    default:
      return v13;
  }
  v20[v22] += LowPart - v20[v23];
  return v13;
}
