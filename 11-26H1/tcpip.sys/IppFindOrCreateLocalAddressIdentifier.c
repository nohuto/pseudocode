/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier
 * Callers:
 *     IppCreateLocalAddress
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 */

__int64 *__fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r12
  size_t v7; // r15
  volatile signed __int32 **v8; // r14
  volatile signed __int32 *i; // rdi
  __int64 *v10; // rsi
  ULONG v11; // r8d
  __int64 *Pool2; // rax
  __int64 v13; // r8
  volatile signed __int32 ***v14; // rax
  KIRQL v16; // [rsp+60h] [rbp+8h]
  KSPIN_LOCK *SpinLock; // [rsp+78h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 40);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  SpinLock = (KSPIN_LOCK *)(a1 + 776);
  v8 = (volatile signed __int32 **)(a1 + 784);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 776));
  for ( i = *v8; i != (volatile signed __int32 *)v8; i = *(volatile signed __int32 **)i )
  {
    v10 = (__int64 *)(i - 4);
    if ( !memcmp(*((const void **)i - 2), a2, v7) && *((_DWORD *)i - 2) == a3 )
    {
      _InterlockedIncrement(i + 4);
      goto LABEL_12;
    }
  }
  v11 = 1767978057;
  if ( *(_WORD *)(v3 + 28) != 2 )
  {
    v11 = 1767978569;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v3 + 64), v11);
  v10 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 2) = a3;
    *Pool2 = (__int64)(Pool2 + 5);
    *((_DWORD *)Pool2 + 8) = 1;
    memmove(Pool2 + 5, a2, v7);
    v14 = *(volatile signed __int32 ****)(a1 + 792);
    if ( *v14 != v8 )
    {
      __fastfail(3u);
    }
    v10[3] = (__int64)v14;
    v10[2] = (__int64)v8;
    *v14 = (volatile signed __int32 **)(v10 + 2);
    *(_QWORD *)(a1 + 792) = v10 + 2;
    ++*(_DWORD *)(a1 + 800);
  }
  else if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v13,
      L"address identifier (IPNG)");
  }
LABEL_12:
  KeReleaseSpinLock(SpinLock, v16);
  return v10;
}
