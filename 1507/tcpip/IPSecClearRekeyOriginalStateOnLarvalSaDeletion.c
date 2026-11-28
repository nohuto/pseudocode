/*
 * XREFs of IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C01FD770
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C01FDACC (IPSecDeleteInboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1C00B4F30 (IPSecClearSaAcquireNLBOnConnectionFailure.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C01FE468 (IPSecGetFilterFromSadbSa.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C01FE498 (IPSecGetFilterInReverseDirection.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C020277C (IPSecLookupSaByIPAddresesAndFilter.c)
 */

void __fastcall IPSecClearRekeyOriginalStateOnLarvalSaDeletion(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int64 v4; // rdx
  int v5; // eax
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v15[16]; // [rsp+80h] [rbp-80h] BYREF

  v12 = 0LL;
  memset(v15, 0, sizeof(v15));
  IPSecGetFilterFromSadbSa(a1, v14);
  IPSecGetFilterInReverseDirection(v14, v15);
  v2 = *(_OWORD *)(a1 + 224);
  v3 = *(_OWORD *)(a1 + 240);
  *(_QWORD *)&v15[4] = *(_QWORD *)(a1 + 296);
  LOBYTE(v4) = 1;
  v5 = *(_DWORD *)(a1 + 464);
  *(_OWORD *)((char *)&v15[5] + 8) = v2;
  DWORD2(v15[11]) = 1;
  v6 = *(_OWORD *)(a1 + 256);
  HIDWORD(v15[4]) = v5 | 0x100000;
  *(_OWORD *)((char *)&v15[6] + 8) = v3;
  *(_QWORD *)&v3 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)((char *)&v15[7] + 8) = v6;
  v7 = *(_OWORD *)(a1 + 336);
  *((_QWORD *)&v15[8] + 1) = v3;
  v8 = *(_OWORD *)(a1 + 352);
  v15[10] = v7;
  v15[15] = v8;
  if ( !IPSecLookupSaByIPAddresesAndFilter(v15, v4, &v12) )
  {
    v9 = v12;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 456), &LockHandle);
    v10 = *(_DWORD *)(v9 + 464);
    if ( (v10 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v9 + 464) = v10 | 0x10;
      IPSecClearSaAcquireNLBOnConnectionFailure(v9);
    }
    *(_DWORD *)(v9 + 464) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = *(_QWORD *)(v9 + 8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 456), &LockHandle);
    *(_DWORD *)(v11 + 464) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
