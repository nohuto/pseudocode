/*
 * XREFs of IpFlcUpdateInterface @ 0x1C008A4D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppScheduleWolWorkItem @ 0x1C0080F24 (IppScheduleWolWorkItem.c)
 *     IppRandomizeIdentifier @ 0x1C0088EAC (IppRandomizeIdentifier.c)
 *     IppUpdateOffloadCapabilities @ 0x1C008A21C (IppUpdateOffloadCapabilities.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C008B9B8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IppSetOffloadChange @ 0x1C01566A4 (IppSetOffloadChange.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C017A444 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  bool v12; // zf
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  char v16; // al
  char v17; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-F8h] BYREF
  _OWORD v19[11]; // [rsp+40h] [rbp-D8h] BYREF
  int v20; // [rsp+F0h] [rbp-28h]

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 112LL) + 64LL);
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
  {
    RtlAcquireWriteLock(v1 + 376, &LockHandle);
    *(_QWORD *)(v1 + 520) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    if ( *(_BYTE *)(v3 + 17484) )
      IppRandomizeIdentifier(v1);
    IppRegenerateLinkLayerSuffixAddresses(v1);
    if ( (int *)v3 != &Ipv4Global && (*(_BYTE *)(v1 + 392) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    v4 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
    v5 = *(_OWORD *)(*(_QWORD *)(a1 + 16) + 104LL);
    v19[0] = *v4;
    v6 = v4[2];
    v19[1] = v5;
    v7 = v4[3];
    v19[2] = v6;
    v8 = v4[4];
    v19[3] = v7;
    v9 = v4[5];
    v19[4] = v8;
    v10 = v4[6];
    v19[5] = v9;
    v19[6] = v10;
    v11 = v4[7];
    v4 += 8;
    v12 = *(_BYTE *)(v3 + 17478) == 0;
    v19[7] = v11;
    v13 = v4[1];
    v19[8] = *v4;
    v14 = v4[2];
    LODWORD(v4) = *((_DWORD *)v4 + 12);
    v19[9] = v13;
    v19[10] = v14;
    v20 = (int)v4;
    if ( v12 )
    {
      if ( (*(_BYTE *)(v1 + 394) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v1, (__int64)v19);
      }
      else
      {
        RtlAcquireWriteLock(v1 + 376, &LockHandle);
        v16 = *(_BYTE *)(v1 + 394);
        if ( (v16 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          *(_BYTE *)(v1 + 394) = v16 | 0x20;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppSetOffloadChange(v1);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireWriteLock(v1 + 376, &LockHandle);
    v17 = *(_BYTE *)(v1 + 412);
    if ( (v17 & 4) != 0 )
    {
      *(_BYTE *)(v1 + 412) = v17 & 0xFB;
      IppScheduleWolWorkItem(v1, 0LL, 1);
      *(_BYTE *)(v1 + 412) |= 4u;
      IppScheduleWolWorkItem(v1, 0LL, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0LL;
}
