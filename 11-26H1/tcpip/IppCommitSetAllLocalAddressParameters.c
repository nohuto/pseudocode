/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x140096B2C
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x14009536C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14008BD40 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x140098CD4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceAddressLifetimes @ 0x14018ED18 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // r12d
  __int64 P; // r15
  KSPIN_LOCK *v6; // r14
  int *v7; // rsi
  PVOID *AddressOnInterface; // rax
  int v9; // ecx
  __int64 v10; // rbx
  int v11; // ecx
  int v12; // ecx
  char v13; // al
  int v14; // eax
  char v15; // r14
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // edx
  int v21; // r8d
  int v22; // r9d
  int v23; // r10d
  __int64 v24; // rdx
  int v25; // r8d
  char v26; // r9
  unsigned int v27; // eax
  int v29; // ecx
  int LocalAddress; // eax
  __int16 v31; // di
  bool v32; // cc
  KSPIN_LOCK v33; // r14
  int i; // ecx
  int v35; // eax
  __int16 v36; // r14
  unsigned __int64 v37; // [rsp+70h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+78h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-9h] BYREF
  char v40; // [rsp+100h] [rbp+67h]
  __int64 v42; // [rsp+110h] [rbp+77h] BYREF
  __int64 v43; // [rsp+118h] [rbp+7Fh]

  v2 = *(_QWORD *)(a1 + 16);
  v40 = 0;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v38, 0, sizeof(v38));
  P = *(_QWORD *)(a1 + 56);
  v37 = MEMORY[0xFFFFF78000000008];
  v6 = *(KSPIN_LOCK **)(P + 8);
  v43 = *(_QWORD *)(*v6 + 40);
  if ( *(_DWORD *)(a1 + 40) )
    v7 = *(int **)(a1 + 32);
  else
    v7 = (int *)&IpDefaultLocalUnicastAddressRw;
  KeAcquireInStackQueuedSpinLock(v6 + 47, &LockHandle);
  while ( *((_DWORD *)v6 + 96) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v6, (char *)(v2 + 8));
  v9 = *(_DWORD *)(a1 + 48);
  v10 = (__int64)AddressOnInterface;
  v42 = (__int64)AddressOnInterface;
  if ( !v9 )
    goto LABEL_9;
  v11 = v9 - 1;
  if ( !v11 || (v12 = v11 - 1) == 0 )
  {
    if ( !AddressOnInterface )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(P + 32), 1);
      v29 = *((unsigned __int8 *)v7 + 16);
      if ( (_BYTE)v29 == 0xFF )
        v29 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v43 + 16) + 6LL);
      LocalAddress = IppFindOrCreateLocalAddress(
                       v43,
                       (int)v2 + 8,
                       a2,
                       (int)v6,
                       *(_BYTE *)(P + 60),
                       *v7,
                       v7[1],
                       v29,
                       1,
                       0LL,
                       0,
                       (PVOID)P,
                       (__int64)&v42);
      v10 = v42;
      v3 = LocalAddress;
      if ( LocalAddress < 0 )
      {
        P = 0LL;
        v13 = 0;
      }
      else
      {
        v13 = 1;
        v40 = 1;
      }
LABEL_10:
      if ( !v10 || *(_DWORD *)(v10 + 24) != 1 )
        goto LABEL_25;
      if ( v13 )
        *(_DWORD *)(v10 + 200) = 0;
      v14 = *((unsigned __int8 *)v7 + 16);
      if ( (_BYTE)v14 != 0xFF )
      {
        LODWORD(v42) = *(_DWORD *)(v10 + 188);
        if ( v14 != (_DWORD)v42 )
        {
          v31 = *(_WORD *)(v10 + 56);
          *(_DWORD *)(v10 + 188) = v14;
          v32 = *(_DWORD *)(v10 + 104) < 3;
          *(_WORD *)(v10 + 56) = v31 & 0xFFEF;
          if ( !v32 && (v31 & 8) != 0 )
          {
            v33 = *v6;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 256), &v38);
            for ( i = 0; i <= *(_DWORD *)(v33 + 264); ++i )
            {
              while ( *(_DWORD *)(((__int64)i << 6) + v33 + 320) )
                ;
            }
            v35 = IppUpdateOnLinkRouteForAddress(v43, v10, 6LL);
            v36 = *(_WORD *)(v10 + 56);
            v3 = v35;
            *(_DWORD *)(v10 + 188) = v42;
            *(_WORD *)(v10 + 56) = v36 ^ ((unsigned __int8)v36 ^ v31 & 0xF0) & 0x10;
            if ( v35 < 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
              goto LABEL_25;
            }
            IppUpdateOnLinkRouteForAddress(v43, v10, 3LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
            *(_DWORD *)(v10 + 188) = *((unsigned __int8 *)v7 + 16);
            *(_WORD *)(v10 + 56) ^= ((unsigned __int8)*(_WORD *)(v10 + 56) ^ (unsigned __int8)v36) & 0x10;
          }
        }
      }
      v15 = 0;
      v16 = 10;
      v17 = *(unsigned int *)(v10 + 176);
      *(_DWORD *)(v10 + 180) = v37 / 0x2710 / 0x1F4;
      v18 = (unsigned int)v7[1];
      v42 = v37 / 0x2710 / 0x1F4;
      *(_DWORD *)(v10 + 172) = IppSecondsToTicks(v18, v17);
      *(_DWORD *)(v10 + 176) = IppSecondsToTicks((unsigned int)*v7, v19);
      IppTraceAddressLifetimes(v23, v10, v21, v22, v20, 17);
      LOBYTE(v25) = *((_BYTE *)v7 + 17);
      if ( (_BYTE)v25 != 0xFF )
      {
        v24 = *(unsigned __int16 *)(v10 + 56);
        if ( (*(_WORD *)(v10 + 56) & 1) != ((_BYTE)v25 != 0) )
        {
          LOWORD(v24) = ((_BYTE)v25 != 0) | v24 & 0xFFFE;
          *(_WORD *)(v10 + 56) = v24;
          if ( !(_BYTE)v25 )
          {
            LOWORD(v24) = v24 & 0xFF7F;
            *(_WORD *)(v10 + 56) = v24;
          }
          v15 = 1;
          LOBYTE(v24) = -(v24 & 1);
          v16 = 6 - ((_BYTE)v24 != 0);
        }
      }
      LOBYTE(v25) = *((_BYTE *)v7 + 24);
      v26 = v15;
      if ( (_BYTE)v25 != 0xFF )
      {
        v24 = *(unsigned __int16 *)(v10 + 56);
        if ( (v24 & 1) != 0 && (((unsigned int)v24 >> 7) & 1) != ((_BYTE)v25 != 0) )
        {
          v15 = 1;
          LOWORD(v24) = ((_BYTE)v25 != 0 ? 0x80 : 0) | v24 & 0xFF7F;
          LOBYTE(v25) = -(char)v25;
          *(_WORD *)(v10 + 56) = v24;
          v16 = 8 - ((_BYTE)v25 != 0);
        }
      }
      v27 = v7[5];
      if ( v27 == -1 )
      {
        if ( !v26 )
          goto LABEL_21;
      }
      else
      {
        *(_DWORD *)(v10 + 200) = v27;
      }
      IppInvalidateDestinationCache(**(_QWORD **)(v10 + 8), v24, v25);
LABEL_21:
      if ( !v40 )
      {
        if ( v15 )
          IppNotifyAddressChange(v10, 0LL, v16);
        IppHandleAddressLifetimeTimeout(v10, (unsigned int)v42);
      }
      goto LABEL_25;
    }
LABEL_9:
    v13 = 0;
    goto LABEL_10;
  }
  if ( v12 == 1 && AddressOnInterface )
    IppRemoveLocalAddressUnderLock(AddressOnInterface, 0LL);
LABEL_25:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( P )
    IppDereferenceLocalAddress(P);
  if ( v10 )
    IppDereferenceLocalAddress(v10);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v3;
}
