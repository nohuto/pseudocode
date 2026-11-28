/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x14008A9E0
 * Callers:
 *     IppEnumerateAllAddresses @ 0x140100490 (IppEnumerateAllAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFillUnicastAddressStructs @ 0x14008AE00 (IppFillUnicastAddressStructs.c)
 *     IppFillMulticastAddressStructs @ 0x14008B1C0 (IppFillMulticastAddressStructs.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, PVOID *a2, int a3, __int64 *a4, unsigned int *a5)
{
  __int64 v5; // rbx
  __int64 v7; // r15
  __int64 v10; // rax
  KIRQL v11; // bp
  unsigned int v12; // esi
  _QWORD *Pool2; // r12
  PVOID *v14; // r8
  __int64 v15; // r9
  unsigned int *v16; // r14
  __int64 v17; // rbp
  unsigned int v18; // edi
  __int64 v19; // rsi
  __int64 v20; // r8
  __int128 v21; // xmm0
  __int64 v23; // rdx
  __int64 v24; // r8
  char *v25; // rax
  unsigned int v26; // [rsp+40h] [rbp-B8h]
  unsigned int Size; // [rsp+44h] [rbp-B4h]
  int v29; // [rsp+4Ch] [rbp-ACh]
  __int64 v30; // [rsp+50h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-98h]
  char *v32; // [rsp+68h] [rbp-90h]
  int *v33; // [rsp+70h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-80h] BYREF
  PVOID RestartKey[2]; // [rsp+90h] [rbp-68h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v7 = 0LL;
  v30 = a4[2];
  v29 = *((_DWORD *)a4 + 22);
  v10 = *a4;
  *(_OWORD *)RestartKey = 0LL;
  v36 = 0LL;
  v33 = *(int **)(v10 + 32);
  v26 = 0;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = *((_DWORD *)a2 + 4);
  if ( v12 )
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8LL * v12, 1735290953LL);
    if ( Pool2 )
    {
      do
      {
        if ( a2[1] )
        {
          v14 = (PVOID *)RestartKey[1];
          if ( !RestartKey[1] )
            v14 = (PVOID *)*a2;
          if ( v14 == a2 )
          {
            RestartKey[1] = 0LL;
            v14 = 0LL;
          }
          else
          {
            RestartKey[1] = *v14;
          }
        }
        else
        {
          Size = *((_DWORD *)*a2 + 22);
          v31 = *((unsigned int *)*a2 + 20);
          v25 = (char *)RtlEnumerateGenericTableLikeADirectory(
                          (PRTL_AVL_TABLE)*a2,
                          0LL,
                          0LL,
                          1u,
                          &RestartKey[1],
                          (PULONG)RestartKey,
                          (char *)&v36 - v31);
          v32 = v25;
          if ( !v25 )
            break;
          memmove(&v36, &v25[v31], Size);
          v14 = (PVOID *)(v32 - 32);
        }
        if ( !v14 )
          break;
        v15 = (__int64)*(v14 - 5);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v15
                                          + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
        Pool2[v7] = v14 - 9;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < v12 );
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
      KeLowerIrql(v11);
      qsort(Pool2, (unsigned int)v7, 8uLL, IppAddressCompare);
      v16 = a5;
      v17 = 0LL;
      v18 = *a5;
      if ( (_DWORD)v7 )
      {
        do
        {
          v19 = Pool2[v17];
          if ( v29 == v18 )
          {
            v26 = 261;
          }
          else
          {
            if ( a3 == 1 )
            {
              IppFillUnicastAddressStructs(Pool2[v17], v18, a4);
            }
            else if ( a3 == 3 )
            {
              IppFillMulticastAddressStructs(Pool2[v17], v18, a4);
            }
            if ( v33 == &Ipv4Global )
            {
              v23 = 2LL * v18;
              *(_OWORD *)(v30 + 8 * v23) = 0LL;
              *(_DWORD *)(v30 + 8 * v23 + 8) = ***(_DWORD ***)(v19 + 16);
              *(_QWORD *)(v30 + 8 * v23) = v5;
            }
            else
            {
              v20 = v30 + 24LL * v18;
              *(_OWORD *)v20 = 0LL;
              *(_QWORD *)(v20 + 16) = 0LL;
              v21 = *(_OWORD *)**(_QWORD **)(v19 + 16);
              *(_QWORD *)v20 = v5;
              *(_OWORD *)(v20 + 8) = v21;
            }
            ++v18;
          }
          IppDereferenceLocalAddress(v19);
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < (unsigned int)v7 );
        v16 = a5;
      }
      *v16 = v18;
      ExFreePoolWithTag(Pool2, 0x676E7049u);
      return v26;
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
      KeLowerIrql(v11);
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v24,
          L"local address array (IPNG)");
      return 3221225626LL;
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeLowerIrql(v11);
    return 0LL;
  }
}
