/*
 * XREFs of IppDereferenceAddressPrimitive @ 0x1400CB1B0
 * Callers:
 *     IppDereferenceLocalBroadcastAddress @ 0x14011F22C (IppDereferenceLocalBroadcastAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x140145954 (IppUpdateWolForAllAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     CarFreeCacheAwareReference @ 0x1400CB324 (CarFreeCacheAwareReference.c)
 */

void __fastcall IppDereferenceAddressPrimitive(PVOID P)
{
  __int64 v1; // r8
  char v3; // al
  volatile signed __int32 *v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rdi
  KIRQL v7; // r15
  __int64 v8; // rdx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  ULONG v11; // edx
  __int64 v12; // rax

  v1 = *((_QWORD *)P + 4);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v1
                                    + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v3 = *((_BYTE *)P + 60);
    v4 = (volatile signed __int32 *)*((_QWORD *)P + 1);
    if ( v3 == 69 )
    {
      v10 = *((_QWORD *)P + 24);
      if ( v10 )
        IppDereferenceLocalAddress(v10);
    }
    else if ( v3 == 68 )
    {
      _InterlockedDecrement(v4 + 126);
    }
    v5 = *(_QWORD *)v4;
    v6 = *((_QWORD *)P + 2);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)v4 + 776LL));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 32), 0xFFFFFFFF) == 1 )
    {
      v8 = *(_QWORD *)(v6 + 16);
      if ( *(_QWORD *)(v8 + 8) != v6 + 16 || (v9 = *(_QWORD **)(v6 + 24), *v9 != v6 + 16) )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      v11 = 1767978057;
      v12 = *(_QWORD *)(v5 + 40);
      --*(_DWORD *)(v5 + 800);
      if ( *(_WORD *)(v12 + 28) != 2 )
        v11 = 1767978569;
      ExFreePoolWithTag((PVOID)v6, v11);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 776), v7);
    CarFreeCacheAwareReference(*((PVOID *)P + 4));
    ExFreePoolWithTag(P, 0);
    IppDereferenceInterface((PVOID)v4);
  }
}
