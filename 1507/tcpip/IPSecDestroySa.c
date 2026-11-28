/*
 * XREFs of IPSecDestroySa @ 0x1C01FDDE8
 * Callers:
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     IPSecUninitializePacketQueue @ 0x1C0172ED0 (IPSecUninitializePacketQueue.c)
 *     WfpTraceActivityIdStop @ 0x1C018EA30 (WfpTraceActivityIdStop.c)
 *     IPsecDrainPendedPktQueue @ 0x1C01F7628 (IPsecDrainPendedPktQueue.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C01FD6D8 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C01FDD78 (IPSecDestroyFlowHandleList.c)
 *     IPsecDeleteSeqRange @ 0x1C01FFC60 (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C01FFC94 (IPsecFreeIPsecId.c)
 *     IPSecDeleteSaOffload @ 0x1C0207708 (IPSecDeleteSaOffload.c)
 *     IPsecFreePickledMemory @ 0x1C020BC3C (IPsecFreePickledMemory.c)
 */

__int64 __fastcall IPSecDestroySa(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // zf
  ULONG v7; // ecx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_36b8d10f896dc691953acf6d6d727ee9_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  IPSecDeleteSaOffload(a1, 4LL);
  IPSecDestroyFlowHandleList(a1);
  if ( *(_QWORD *)(a1 + 192) )
  {
    IPSecCleanupSaSecurityOperationCryptoInfo(a1);
    IPsecFreePickledMemory(*(_QWORD *)(a1 + 192));
  }
  IPsecFreeIPsecId((void *)(a1 + 224));
  if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 472);
    if ( v2 )
    {
      while ( *(_DWORD *)(v2 + 8) )
        IPsecDeleteSeqRange(v2, v2);
      WfpNamedPoolFree(0x73697049u, (PVOID *)(a1 + 472));
    }
  }
  IPsecDrainPendedPktQueue(0xC00000E5, a1);
  if ( *(_DWORD *)(a1 + 912) )
    IPSecUninitializePacketQueue(a1 + 912);
  WfpTraceActivityIdStop(a1, v3, v4, v5);
  if ( *(_QWORD *)(a1 + 360) )
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 360));
  v6 = *(_DWORD *)(a1 + 120) == 4;
  v9 = a1;
  v7 = 1634939977;
  if ( !v6 )
    v7 = 1634940489;
  return WfpNamedPoolFree(v7, (PVOID *)&v9);
}
