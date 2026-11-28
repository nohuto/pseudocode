/*
 * XREFs of Ipv4pHandleRedirect @ 0x14008264C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv4pHandleRedirect(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *v4; // rdi
  _BYTE *v5; // r15
  __int64 v6; // r12
  unsigned int v7; // ecx
  int v8; // esi
  UCHAR *v9; // r14
  volatile signed __int64 *v10; // rdi
  unsigned int v11; // r9d
  int v12; // edx
  __int64 v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-78h] BYREF
  __int128 Storage; // [rsp+58h] [rbp-60h] BYREF
  int v16; // [rsp+68h] [rbp-50h]

  v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v5 = *(_BYTE **)(*(_QWORD *)(a2 + 216) + 8LL);
  Storage = 0LL;
  v16 = 0;
  if ( !byte_1402226A0 || (v5[392] & 0x10) != 0 )
  {
    v8 = 8;
    v12 = -536854103;
    v11 = 28;
    goto LABEL_10;
  }
  v6 = *(_QWORD *)(a2 + 224);
  v7 = v4->CurrentMdlOffset + 8;
  if ( v7 >= *(_DWORD *)(v4->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v4, 8u, 0, 0LL);
  }
  else
  {
    v4->DataOffset += 8;
    v4->DataLength -= 8;
    v4->CurrentMdlOffset = v7;
  }
  *(_DWORD *)(a2 + 48) += 8;
  v8 = 0;
  if ( v4->DataLength < 0x14 )
  {
    v12 = -536854102;
    v11 = 6;
    goto LABEL_10;
  }
  v9 = (UCHAR *)NdisGetDataBuffer(v4, 0x14u, &Storage, 4u, 0) + 16;
  if ( Ipv4AddressType(v9) != NlatUnicast || Ipv4AddressType((const UCHAR *)(a1 + 4)) != NlatUnicast )
  {
    v12 = -536854101;
    v11 = 31;
    goto LABEL_10;
  }
  v10 = IppRedirectPath(v6, *(_QWORD *)(a2 + 216), v9, *(_DWORD **)(a2 + 24), (void *)(a1 + 4));
  if ( !v10 )
  {
    v11 = 35;
    v12 = -536854100;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741670;
LABEL_10:
    v13 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v13 + 140) >= 0 )
      *(_DWORD *)(v13 + 140) = -1073741285;
    LogIcmpReceiveDrop(
      *(_QWORD *)(*(_QWORD *)v5 + 40LL),
      5,
      *(_BYTE *)(a1 + 1),
      v11,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (__int64 *)a2,
      v8,
      v12);
    return;
  }
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)v9 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v5 + 376, &LockHandle);
    *((_BYTE *)v10 + 81) |= 2u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceNeighbor(v10);
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
}
