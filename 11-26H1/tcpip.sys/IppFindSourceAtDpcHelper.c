/*
 * XREFs of IppFindSourceAtDpcHelper
 * Callers:
 *     IppFindOrCreatePath
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     IppLogSrcAddrLookupEvent
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppFindSourceAtDpcHelper(int *addr, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5, _BYTE *a6)
{
  __int64 v6; // rsi
  _DWORD **v10; // r15
  __int64 v11; // rbp
  __int64 v12; // r8
  __int64 BestSourceAddressOnHost; // rax
  __int64 v14; // rcx
  int v15; // edx
  int v16; // eax
  KIRQL v18; // di
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int128 *v20; // r9
  __int128 *v21; // r8

  v6 = a4;
  if ( *(_DWORD *)a2 == 1634496585 && *(_DWORD *)(a2 + 24) == 4 )
  {
    a3 = *(_QWORD *)(a2 + 8);
  }
  v10 = *(_DWORD ***)(a2 + 8);
  if ( a4 )
  {
    v12 = *(_QWORD *)(a4 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
    }
LABEL_7:
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v10, (IN6_ADDR *)addr, (int *)a2, 1);
    if ( BestSourceAddressOnHost == v6 )
    {
      if ( (_DWORD **)a3 != v10 )
      {
        *a5 |= 2u;
      }
    }
    else
    {
      *a5 |= 1u;
    }
    if ( BestSourceAddressOnHost )
    {
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
    }
    v11 = v6;
    v14 = *(_DWORD *)(*(_QWORD *)(v6 + 16) + 8LL) >> 28;
    if ( (unsigned int)v14 <= 1 )
    {
      v16 = *(_DWORD *)(a3 + 8);
      v15 = *((_DWORD *)v10 + 2);
    }
    else if ( (unsigned int)v14 >= 0xE )
    {
      v15 = **v10;
      v16 = **(_DWORD **)a3;
    }
    else
    {
      v15 = *((_DWORD *)v10 + v14 + 192) & 0xFFFFFFF;
      v16 = *(_DWORD *)(a3 + 4 * v14 + 768) & 0xFFFFFFF;
    }
    if ( v15 != v16 )
    {
      IppDereferenceLocalAddress(v6);
      v11 = 0LL;
      *a6 = 1;
    }
    goto LABEL_17;
  }
  if ( !a3 )
  {
    v11 = IppFindBestSourceAddressOnHost((__int64 *)v10, (IN6_ADDR *)addr, (int *)a2, 0);
    goto LABEL_17;
  }
  v11 = 0LL;
  v18 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 376));
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(
                                            (_QWORD *)a3,
                                            (unsigned __int8 *)addr,
                                            a2,
                                            0);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 384));
  v6 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(v18);
  if ( v6 )
  {
    goto LABEL_7;
  }
LABEL_17:
  if ( (unk_140236825 & 0x20) != 0 )
  {
    if ( v11 )
    {
      v20 = **(__int128 ***)(v11 + 16);
    }
    else
    {
      v20 = 0LL;
    }
    if ( v6 )
    {
      v21 = **(__int128 ***)(v6 + 16);
    }
    else
    {
      v21 = 0LL;
    }
    IppLogSrcAddrLookupEvent((__int64)*v10, addr, v21, v20, a3, (__int64)v10, *(_DWORD *)a5);
  }
  return v11;
}
