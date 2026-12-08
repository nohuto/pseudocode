/*
 * XREFs of IpFlcUpdateInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppNotifyInterfaceChange
 *     IppQueryInterfaceProperty
 *     IppRandomizeIdentifier
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppScheduleWolWorkItem
 *     IppSetOffloadChange
 *     IppUpdateOffloadCapabilities
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  __int64 v4; // rsi
  _OWORD *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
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
  int v20; // eax
  char v21; // al
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v25[12]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v26[2]; // [rsp+120h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  v2 = (*(_BYTE *)(a1 + 8) & 2) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  if ( !v2 )
  {
    RtlAcquireWriteLock(v1 + 376, &LockHandle);
    *(_QWORD *)(v1 + 520) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
    if ( *(_BYTE *)(v4 + 19760) )
    {
      IppRandomizeIdentifier(v1);
    }
    IppRegenerateLinkLayerSuffixAddresses(v1);
    if ( (int *)v4 != &Ipv4Global && (*(_BYTE *)(v1 + 392) & 2) != 0 )
    {
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)v1, 7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    v2 = *(_BYTE *)(v4 + 19714) == 0;
    v5 = *(_OWORD **)(a1 + 16);
    v6 = v5[6];
    v25[0] = v5[5];
    v7 = v5[7];
    v25[1] = v6;
    v8 = v5[8];
    v25[2] = v7;
    v9 = v5[9];
    v25[3] = v8;
    v10 = v5[10];
    v25[4] = v9;
    v11 = v5[11];
    v25[5] = v10;
    v12 = v5[12];
    v25[6] = v11;
    v13 = v5[13];
    v25[7] = v12;
    v14 = v5[14];
    v25[8] = v13;
    v15 = v5[15];
    v25[9] = v14;
    v16 = v5[16];
    v25[10] = v15;
    v17 = v5[17];
    v25[11] = v16;
    v18 = *(_OWORD *)((char *)v5 + 284);
    v26[0] = v17;
    *(_OWORD *)((char *)v26 + 12) = v18;
    if ( v2 )
    {
      if ( (*(_BYTE *)(v1 + 394) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v1, (__int64)v25, 1);
      }
      else
      {
        IppNotifyInterfaceChange(v1, 0, 0, 0LL, 0xCu);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
        while ( *(_DWORD *)(v1 + 384) )
        {
          ;
        }
        v20 = *(unsigned __int8 *)(v1 + 394);
        if ( (v20 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          *(_BYTE *)(v1 + 394) = v20 | 0x20;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppSetOffloadChange(v1);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireWriteLock(v1 + 376, &LockHandle);
    v21 = *(_BYTE *)(v1 + 412);
    if ( (v21 & 4) != 0 )
    {
      *(_BYTE *)(v1 + 412) = v21 & 0xFB;
      IppScheduleWolWorkItem(v1, 0LL, 1);
      *(_BYTE *)(v1 + 412) |= 4u;
      IppScheduleWolWorkItem(v1, 0LL, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 0x10) != 0 )
  {
    v24 = 0LL;
    v22 = 8;
    if ( (int)IppQueryInterfaceProperty(v1, 0, 22, 0, (int *)&v24, &v22) >= 0 )
    {
      RtlAcquireWriteLock(v1 + 376, &LockHandle);
      *(_BYTE *)(v1 + 397) = (32 * (BYTE4(v24) & 1)) | *(_BYTE *)(v1 + 397) & 0xDF;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return 0LL;
}
