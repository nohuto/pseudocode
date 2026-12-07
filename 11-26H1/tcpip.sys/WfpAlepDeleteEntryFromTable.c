/*
 * XREFs of WfpAlepDeleteEntryFromTable
 * Callers:
 *     WfpAlepDeleteRemoteEndpointByPointer
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 *     WfpAleDecrementWaitRef
 *     WfpAleDisableWaitRef
 */

void __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  char v2; // r14
  volatile signed __int32 *v3; // rax
  __int64 v4; // rax
  UCHAR v5; // al
  char v6; // dl
  __int64 v7; // rcx
  __int64 v8; // r8
  sockaddr v9[8]; // [rsp+40h] [rbp-128h] BYREF
  sockaddr a[8]; // [rsp+C0h] [rbp-A8h] BYREF

  v2 = *(_BYTE *)(pRemoteEndpointTable + 8) & *(_BYTE *)(a1 + 592);
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(((unsigned __int64)(unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 8) & *(_DWORD *)(a1 + 592)) << 7)
                            + pRemoteEndpointTable
                            + 72),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 576),
    0LL);
  WfpAleDisableWaitRef(a1 + 128);
  v3 = *(volatile signed __int32 **)(a1 + 288);
  if ( v3 )
  {
    _InterlockedDecrement(v3);
  }
  if ( (unk_14023682A & 1) != 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v9, 0, sizeof(v9));
    INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 60), a, *(const void **)(a1 + 480), scopeid_unspecified, *(_WORD *)(a1 + 62));
    INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 60), v9, *(const void **)(a1 + 32), scopeid_unspecified, *(_WORD *)(a1 + 64));
    if ( (unk_14023682A & 1) != 0 )
    {
      v5 = SOCKADDR_SIZE(*(_WORD *)(a1 + 60));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(v7, &REMOTEENDPOINT_DELETE_V1, v8, v5, (__int64)a, (__int64)v9, v2, v6);
    }
  }
  if ( gAleDebugEnabled )
  {
    v4 = *(_QWORD *)(a1 + 152);
    if ( v4 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 4));
    }
  }
  WfpAleDecrementWaitRef(a1 + 128);
}
