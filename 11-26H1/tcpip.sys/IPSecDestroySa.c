/*
 * XREFs of IPSecDestroySa
 * Callers:
 *     IPSecDeRefSa
 *     IPSecPlumbHw
 *     IPSecPlumbSa
 * Callees:
 *     IPSecCleanupSaSecurityOperationCryptoInfo
 *     IPsecDeleteSeqRange
 *     IPSecDestroyFlowHandleList
 *     IPsecDrainPendedPktQueue
 *     IPsecFreeIPsecId
 *     IPsecFreePickledMemory
 *     IPSecOffloadDestroySaIndication
 *     IPSecUninitializePacketBatchQueue
 *     IPSecUninitializePacketQueue
 *     WfpDestroyFastRWLock
 *     WfpNamedPoolFree
 *     WfpTraceActivityIdStop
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

  IPSecOffloadDestroySaIndication(a1);
  IPSecDestroyFlowHandleList(a1);
  if ( *(_QWORD *)(a1 + 192) )
  {
    IPSecCleanupSaSecurityOperationCryptoInfo(a1);
    IPsecFreePickledMemory(*(void **)(a1 + 192));
  }
  IPsecFreeIPsecId(a1 + 224);
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 512);
    if ( v2 )
    {
      while ( *(_DWORD *)(v2 + 8) )
      {
        IPsecDeleteSeqRange(v2, (_QWORD **)v2);
      }
      WfpNamedPoolFree('sipI', (PVOID *)(a1 + 512));
    }
  }
  IPsecDrainPendedPktQueue(0xC00000E5, a1);
  if ( *(_DWORD *)(a1 + 952) )
  {
    IPSecUninitializePacketQueue(a1 + 952);
  }
  if ( *(_QWORD *)(a1 + 976) )
  {
    IPSecUninitializePacketBatchQueue(a1);
  }
  WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(a1 + 984));
  WfpTraceActivityIdStop(a1, v3, v4, v5);
  if ( *(_QWORD *)(a1 + 360) )
  {
    WfpNamedPoolFree('RSpI', (PVOID *)(a1 + 360));
  }
  v6 = *(_DWORD *)(a1 + 120) == 4;
  v9 = a1;
  v7 = 1634939977;
  if ( !v6 )
  {
    v7 = 1634940489;
  }
  return WfpNamedPoolFree(v7, (PVOID *)&v9);
}
