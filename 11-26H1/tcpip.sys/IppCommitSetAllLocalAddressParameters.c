/*
 * XREFs of IppCommitSetAllLocalAddressParameters
 * Callers:
 *     IppSetAllLocalAddressParameters
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindOrCreateLocalAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppRemoveLocalAddressUnderLock
 *     IppSecondsToTicks
 *     IppTraceAddressLifetimes
 *     IppUpdateOnLinkRouteForAddress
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
  int v16; // edi
  int v17; // ecx
  char v18; // dl
  char v19; // r8
  char v20; // r9
  char v21; // r10
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // r9
  int v25; // eax
  int v27; // ecx
  int LocalAddress; // eax
  __int16 v29; // di
  bool v30; // cc
  KSPIN_LOCK v31; // r14
  int i; // ecx
  int v33; // eax
  __int16 v34; // r14
  _KLOCK_QUEUE_HANDLE v35; // [rsp+78h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-9h] BYREF
  char v37; // [rsp+100h] [rbp+67h]
  __int64 v39; // [rsp+110h] [rbp+77h] BYREF
  __int64 v40; // [rsp+118h] [rbp+7Fh]

  v2 = *(_QWORD *)(a1 + 16);
  v37 = 0;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v35, 0, sizeof(v35));
  P = *(_QWORD *)(a1 + 56);
  v6 = *(KSPIN_LOCK **)(P + 8);
  v40 = *(_QWORD *)(*v6 + 40);
  if ( *(_DWORD *)(a1 + 40) )
  {
    v7 = *(int **)(a1 + 32);
  }
  else
  {
    v7 = (int *)&IpDefaultLocalUnicastAddressRw;
  }
  KeAcquireInStackQueuedSpinLock(v6 + 47, &LockHandle);
  while ( *((_DWORD *)v6 + 96) )
  {
    ;
  }
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v6, (char *)(v2 + 8));
  v9 = *(_DWORD *)(a1 + 48);
  v10 = (__int64)AddressOnInterface;
  v39 = (__int64)AddressOnInterface;
  if ( !v9 )
  {
    goto LABEL_9;
  }
  v11 = v9 - 1;
  if ( !v11 || (v12 = v11 - 1) == 0 )
  {
    if ( !AddressOnInterface )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(P + 32), 1);
      v27 = *((unsigned __int8 *)v7 + 16);
      if ( (_BYTE)v27 == 0xFF )
      {
        v27 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v40 + 16) + 6LL);
      }
      LocalAddress = IppFindOrCreateLocalAddress(
                       v40,
                       (char *)(v2 + 8),
                       a2,
                       (__int64)v6,
                       *(_BYTE *)(P + 60),
                       *v7,
                       v7[1],
                       v27,
                       1,
                       0LL,
                       0,
                       (__int64 *)P,
                       (__int64 **)&v39);
      v10 = v39;
      v3 = LocalAddress;
      if ( LocalAddress < 0 )
      {
        P = 0LL;
        v13 = 0;
      }
      else
      {
        v13 = 1;
        v37 = 1;
      }
LABEL_10:
      if ( !v10 || *(_DWORD *)(v10 + 24) != 1 )
      {
        goto LABEL_25;
      }
      if ( v13 )
      {
        *(_DWORD *)(v10 + 200) = 0;
      }
      v14 = *((unsigned __int8 *)v7 + 16);
      if ( (_BYTE)v14 != 0xFF )
      {
        LODWORD(v39) = *(_DWORD *)(v10 + 188);
        if ( v14 != (_DWORD)v39 )
        {
          v29 = *(_WORD *)(v10 + 56);
          *(_DWORD *)(v10 + 188) = v14;
          v30 = *(_DWORD *)(v10 + 104) < 3;
          *(_WORD *)(v10 + 56) = v29 & 0xFFEF;
          if ( !v30 && (v29 & 8) != 0 )
          {
            v31 = *v6;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v31 + 256), &v35);
            for ( i = 0; i <= *(_DWORD *)(v31 + 264); ++i )
            {
              while ( *(_DWORD *)(((__int64)i << 6) + v31 + 320) )
              {
                ;
              }
            }
            v33 = IppUpdateOnLinkRouteForAddress(v40, v10, 6);
            v34 = *(_WORD *)(v10 + 56);
            v3 = v33;
            *(_DWORD *)(v10 + 188) = v39;
            *(_WORD *)(v10 + 56) = v34 ^ ((unsigned __int8)v34 ^ v29 & 0xF0) & 0x10;
            if ( v33 < 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
              goto LABEL_25;
            }
            IppUpdateOnLinkRouteForAddress(v40, v10, 3);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
            *(_DWORD *)(v10 + 188) = *((unsigned __int8 *)v7 + 16);
            *(_WORD *)(v10 + 56) ^= ((unsigned __int8)*(_WORD *)(v10 + 56) ^ (unsigned __int8)v34) & 0x10;
          }
        }
      }
      v15 = 0;
      v16 = 10;
      *(_DWORD *)(v10 + 180) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      v17 = v7[1];
      v39 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      *(_DWORD *)(v10 + 172) = IppSecondsToTicks(v17);
      *(_DWORD *)(v10 + 176) = IppSecondsToTicks(*v7);
      IppTraceAddressLifetimes(v21, v10, v19, v20, v18, 17);
      LOBYTE(v23) = *((_BYTE *)v7 + 17);
      if ( (_BYTE)v23 != 0xFF )
      {
        v22 = *(unsigned __int16 *)(v10 + 56);
        if ( (*(_WORD *)(v10 + 56) & 1) != ((_BYTE)v23 != 0) )
        {
          LOWORD(v22) = ((_BYTE)v23 != 0) | v22 & 0xFFFE;
          *(_WORD *)(v10 + 56) = v22;
          if ( !(_BYTE)v23 )
          {
            LOWORD(v22) = v22 & 0xFF7F;
            *(_WORD *)(v10 + 56) = v22;
          }
          v15 = 1;
          LOBYTE(v22) = -(v22 & 1);
          v16 = 6 - ((_BYTE)v22 != 0);
        }
      }
      LOBYTE(v23) = *((_BYTE *)v7 + 24);
      v24 = v15;
      if ( (_BYTE)v23 != 0xFF )
      {
        v22 = *(unsigned __int16 *)(v10 + 56);
        if ( (v22 & 1) != 0 && (((unsigned int)v22 >> 7) & 1) != ((_BYTE)v23 != 0) )
        {
          v15 = 1;
          LOWORD(v22) = ((_BYTE)v23 != 0 ? 0x80 : 0) | v22 & 0xFF7F;
          LOBYTE(v23) = -(char)v23;
          *(_WORD *)(v10 + 56) = v22;
          v16 = 8 - ((_BYTE)v23 != 0);
        }
      }
      v25 = v7[5];
      if ( v25 == -1 )
      {
        if ( !v24 )
        {
          goto LABEL_21;
        }
      }
      else
      {
        *(_DWORD *)(v10 + 200) = v25;
      }
      IppInvalidateDestinationCache(**(_QWORD **)(v10 + 8), v22, v23);
LABEL_21:
      if ( !v37 )
      {
        if ( v15 )
        {
          IppNotifyAddressChange(v10, 0, v16);
        }
        IppHandleAddressLifetimeTimeout(v10, v39);
      }
      goto LABEL_25;
    }
LABEL_9:
    v13 = 0;
    goto LABEL_10;
  }
  if ( v12 == 1 && AddressOnInterface )
  {
    IppRemoveLocalAddressUnderLock((__int64)AddressOnInterface, 0);
  }
LABEL_25:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( P )
  {
    IppDereferenceLocalAddress(P);
  }
  if ( v10 )
  {
    IppDereferenceLocalAddress(v10);
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  return v3;
}
