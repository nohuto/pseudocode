/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1400A8A80
 * Callers:
 *     WfpAlepDeleteRemoteEndpointByPointer @ 0x140019E68 (WfpAlepDeleteRemoteEndpointByPointer.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1400A85F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     WfpAleDisableWaitRef @ 0x1400A8C40 (WfpAleDisableWaitRef.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1401212EC (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  char v2; // r14
  volatile signed __int32 *v3; // rax
  __int64 v4; // rax
  UCHAR v5; // al
  char v6; // dl
  int v7; // ecx
  int v8; // r8d
  _BYTE v9[128]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v10[128]; // [rsp+C0h] [rbp-A8h] BYREF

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
    _InterlockedDecrement(v3);
  if ( (byte_14023682A & 1) != 0 )
  {
    memset(v10, 0, sizeof(v10));
    memset(v9, 0, sizeof(v9));
    INETADDR_SETSOCKADDR(
      *(_WORD *)(a1 + 60),
      (__int64)v10,
      *(__int128 **)(a1 + 480),
      scopeid_unspecified.Value,
      *(_WORD *)(a1 + 62));
    INETADDR_SETSOCKADDR(
      *(_WORD *)(a1 + 60),
      (__int64)v9,
      *(__int128 **)(a1 + 32),
      scopeid_unspecified.Value,
      *(_WORD *)(a1 + 64));
    if ( (byte_14023682A & 1) != 0 )
    {
      v5 = SOCKADDR_SIZE(*(_WORD *)(a1 + 60));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(
        v7,
        (unsigned int)&REMOTEENDPOINT_DELETE_V1,
        v8,
        v5,
        (__int64)v10,
        (__int64)v9,
        v2,
        v6);
    }
  }
  if ( gAleDebugEnabled )
  {
    v4 = *(_QWORD *)(a1 + 152);
    if ( v4 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 4));
  }
  WfpAleDecrementWaitRef(a1 + 128);
}
