/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x140158698
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x14003A1C0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140158978 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

void __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, __int64 *a2)
{
  __int64 v2; // r13
  __int16 *v3; // r15
  unsigned int v5; // r14d
  __int64 v6; // rsi
  __int64 v7; // rax
  int v8; // r12d
  __int64 v9; // rbx
  unsigned int ScopeId; // eax
  int v11; // edx
  unsigned int v12; // r9d
  bool v13; // bl
  char v14; // bl
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 BestSourceAddressOnInterfaceUnderLock; // rbx
  __int64 v18; // [rsp+60h] [rbp-9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-1h] BYREF
  __int128 Buf1; // [rsp+D8h] [rbp+6Fh] BYREF
  PVOID P; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = a2[27];
  v3 = (__int16 *)a2[3];
  v5 = 1;
  v6 = *(_QWORD *)(v2 + 8);
  DWORD2(Buf1) = 0;
  P = 0LL;
  v7 = a2[28];
  LODWORD(Buf1) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_DWORD *)(v2 + 24);
  v18 = v7;
  if ( *(_DWORD *)v3 != in4addr_any )
  {
    v9 = *(_QWORD *)v6;
    ScopeId = IppGetScopeId((_DWORD *)v6, (__int64)v3);
    if ( (int)IppFindNextHopAtDpc(v9, v3, 0LL, v6, ScopeId, 0xFFFFFFFF, 0, 0LL, (__int64 *)&P, (char *)&Buf1 + 8, 0LL) < 0 )
    {
      v11 = -536854111;
      v12 = 13;
LABEL_31:
      *(_DWORD *)(a2[1] + 140) = -1073741285;
      goto LABEL_32;
    }
    if ( *(_DWORD *)P == 1701736521 )
    {
      v13 = *(_DWORD *)v3 != *((_DWORD *)P + 42);
      IppDereferenceNeighbor((volatile signed __int64 *)P);
      if ( !v13 )
        goto LABEL_6;
    }
    else if ( *(_DWORD *)P == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)P);
    }
    v11 = -536854110;
    v12 = 30;
    goto LABEL_31;
  }
LABEL_6:
  if ( *(_BYTE *)(a1 + 1) )
  {
    v11 = -536854109;
    v12 = 18;
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 28LL) & 2) == 0 )
  {
    if ( *(_DWORD *)v3 )
    {
      v14 = 0;
      LODWORD(Buf1) = *(_DWORD *)v3;
      goto LABEL_16;
    }
    if ( v8 != 4 )
    {
      v11 = -536854108;
      v12 = 10;
      goto LABEL_31;
    }
  }
  v14 = 1;
LABEL_16:
  RtlAcquireWriteLock(v6 + 376, &LockHandle);
  if ( (*(_BYTE *)(v6 + 392) & 2) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = -536854107;
    v12 = 28;
    *(_DWORD *)(a2[1] + 140) = 0;
LABEL_32:
    LogIcmpReceiveDrop(
      *(_QWORD *)(*(_QWORD *)v6 + 40LL),
      10,
      *(_BYTE *)(a1 + 1),
      v12,
      *(_DWORD *)(a2[1] + 140),
      a2,
      8,
      v11);
    return;
  }
  if ( v14 )
  {
    v15 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v16 = (v15 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v15) >> 1)) >> 8;
    *(_DWORD *)(v6 + 476) = v16 + 1;
    if ( (_DWORD)v16 == -1 )
      *(_DWORD *)(v6 + 476) = 1;
    else
      v5 = v16 + 1;
    IppTimerUpdateNextExpirationTick(v16, v5);
    *(_BYTE *)(v6 + 394) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    if ( v8 == 1 )
      BestSourceAddressOnInterfaceUnderLock = v2;
    else
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)v6, &Buf1, 0LL, 0);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( BestSourceAddressOnInterfaceUnderLock )
    {
      Icmpv4SendRouterAdvertisementOnSubInterface(v18, BestSourceAddressOnInterfaceUnderLock, &Buf1);
      if ( BestSourceAddressOnInterfaceUnderLock != v2 )
        IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
    }
  }
  *(_DWORD *)(a2[1] + 140) = 0;
}
