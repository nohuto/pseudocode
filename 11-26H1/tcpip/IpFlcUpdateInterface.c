/*
 * XREFs of IpFlcUpdateInterface @ 0x1400CFA20
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterfaceProperty @ 0x140006378 (IppQueryInterfaceProperty.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x14002215C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppUpdateOffloadCapabilities @ 0x1400CFC74 (IppUpdateOffloadCapabilities.c)
 *     IppSetOffloadChange @ 0x1400CFFD4 (IppSetOffloadChange.c)
 *     IppScheduleWolWorkItem @ 0x14012393C (IppScheduleWolWorkItem.c)
 *     IppRandomizeIdentifier @ 0x14012946C (IppRandomizeIdentifier.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401A66C4 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  bool v4; // zf
  __int64 v6; // rsi
  _OWORD *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  char v22; // al
  __int64 v23; // r8
  char v24; // al
  __int64 v25; // r8
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v29[12]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v30[2]; // [rsp+120h] [rbp+20h]

  v3 = *(_QWORD *)a1;
  v4 = (*(_BYTE *)(a1 + 8) & 2) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 120) + 56LL);
  if ( !v4 )
  {
    RtlAcquireWriteLock(v3 + 376, &LockHandle);
    *(_QWORD *)(v3 + 520) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
    if ( *(_BYTE *)(v6 + 19760) )
      IppRandomizeIdentifier(v3);
    IppRegenerateLinkLayerSuffixAddresses(v3);
    if ( (int *)v6 != &Ipv4Global && (*(_BYTE *)(v3 + 392) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v3, 7LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    v4 = *(_BYTE *)(v6 + 19714) == 0;
    v7 = *(_OWORD **)(a1 + 16);
    v8 = v7[6];
    v29[0] = v7[5];
    v9 = v7[7];
    v29[1] = v8;
    v10 = v7[8];
    v29[2] = v9;
    v11 = v7[9];
    v29[3] = v10;
    v12 = v7[10];
    v29[4] = v11;
    v13 = v7[11];
    v29[5] = v12;
    v14 = v7[12];
    v29[6] = v13;
    v15 = v7[13];
    v29[7] = v14;
    v16 = v7[14];
    v29[8] = v15;
    v17 = v7[15];
    v29[9] = v16;
    v18 = v7[16];
    v29[10] = v17;
    v19 = v7[17];
    v29[11] = v18;
    v20 = *(_OWORD *)((char *)v7 + 284);
    v30[0] = v19;
    *(_OWORD *)((char *)v30 + 12) = v20;
    if ( v4 )
    {
      if ( (*(_BYTE *)(v3 + 394) & 0x10) != 0 )
      {
        LOBYTE(a3) = 1;
        IppUpdateOffloadCapabilities(v3, v29, a3);
      }
      else
      {
        IppNotifyInterfaceChange(v3, 0, 0, 0LL, 12);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
        while ( *(_DWORD *)(v3 + 384) )
          ;
        v22 = *(_BYTE *)(v3 + 394);
        if ( (v22 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          *(_BYTE *)(v3 + 394) = v22 | 0x20;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppSetOffloadChange(v3);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireWriteLock(v3 + 376, &LockHandle);
    v24 = *(_BYTE *)(v3 + 412);
    if ( (v24 & 4) != 0 )
    {
      LOBYTE(v23) = 1;
      *(_BYTE *)(v3 + 412) = v24 & 0xFB;
      IppScheduleWolWorkItem(v3, 0LL, v23);
      *(_BYTE *)(v3 + 412) |= 4u;
      LOBYTE(v25) = 1;
      IppScheduleWolWorkItem(v3, 0LL, v25);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 0x10) != 0 )
  {
    v28 = 0LL;
    v26 = 8;
    if ( (int)IppQueryInterfaceProperty((KSPIN_LOCK *)v3, 0, 22, 0, (int *)&v28, &v26) >= 0 )
    {
      RtlAcquireWriteLock(v3 + 376, &LockHandle);
      *(_BYTE *)(v3 + 397) = (32 * (BYTE4(v28) & 1)) | *(_BYTE *)(v3 + 397) & 0xDF;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return 0LL;
}
