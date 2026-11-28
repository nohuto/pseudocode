/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1401A3930
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     IppUpdateAutoConfiguredRoute @ 0x14009AC48 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1400CC2E8 (Ipv4pResetAutoConfiguredRoutes.c)
 */

void __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r12
  __int64 v4; // rdx
  __int64 v6; // rax
  struct _NET_BUFFER *v7; // rbx
  int v8; // r10d
  __int64 v9; // rdi
  unsigned int v10; // r9d
  int v11; // edx
  unsigned int v12; // r15d
  __int64 v13; // rdx
  ULONG v14; // r8d
  __int64 v15; // r13
  int *DataBuffer; // rax
  __int64 v17; // rbx
  unsigned int ScopeId; // eax
  PVOID v19; // rdx
  char v20; // dl
  unsigned int v21; // ecx
  volatile signed __int64 *v22; // rcx
  int v23; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int32 v24; // [rsp+64h] [rbp-25h]
  PVOID P; // [rsp+68h] [rbp-21h] BYREF
  struct _NET_BUFFER *v26; // [rsp+70h] [rbp-19h]
  __int64 Storage; // [rsp+78h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  char v29; // [rsp+F0h] [rbp+67h]
  int v30; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned int v31; // [rsp+108h] [rbp+7Fh]

  v2 = 0;
  v4 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 216);
  v7 = *(struct _NET_BUFFER **)(v4 + 8);
  v8 = 8;
  v26 = v7;
  v9 = *(_QWORD *)(v6 + 8);
  P = 0LL;
  Storage = 0LL;
  v23 = 0;
  v30 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_BYTE *)(a1 + 1) )
  {
    v12 = *(unsigned __int8 *)(a1 + 4);
    v31 = IppSecondsToTicks((unsigned __int16)__ROR2__(*(_WORD *)(a1 + 6), 8));
    if ( !(_BYTE)v12 || (v15 = *(unsigned __int8 *)(a1 + 5), (unsigned __int8)v15 < 2u) )
    {
      *(_DWORD *)(v13 + 140) = -1073741285;
      v10 = 29;
      v11 = -536854115;
      goto LABEL_38;
    }
    NetioAdvanceNetBuffer(v7, v14);
    *(_DWORD *)(a2 + 48) += 8;
    if ( v7->DataLength < 4 * v15 * (unsigned __int64)v12 )
    {
      v11 = -536854114;
      v10 = 15;
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
LABEL_7:
      v8 = 0;
      goto LABEL_38;
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v9 + 376));
    if ( (*(_BYTE *)(v9 + 392) & 2) != 0 || (*(_BYTE *)(v9 + 393) & 8) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 384));
      v11 = -536854113;
      v10 = 28;
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
      goto LABEL_7;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 384));
    v29 = 1;
    while ( 1 )
    {
      if ( v2 >= (unsigned __int8)v12 )
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
        return;
      }
      DataBuffer = (int *)NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
      v30 = *DataBuffer;
      v24 = _byteswap_ulong(DataBuffer[1]);
      NetioAdvanceNetBuffer(v26, 4 * v15);
      *(_DWORD *)(a2 + 48) += 4 * v15;
      v17 = *(_QWORD *)v9;
      ScopeId = IppGetScopeId((_DWORD *)v9, (__int64)&v30);
      if ( (int)IppFindNextHopAtDpc(
                  v17,
                  (__int16 *)&v30,
                  0LL,
                  v9,
                  ScopeId,
                  0xFFFFFFFF,
                  0,
                  0LL,
                  (__int64 *)&P,
                  (char *)&v23,
                  0LL) >= 0 )
      {
        v19 = P;
        if ( *(_DWORD *)P == 1701736521 )
        {
          if ( v30 != *((_DWORD *)P + 42) )
          {
            v22 = (volatile signed __int64 *)P;
LABEL_29:
            IppDereferenceNeighbor(v22);
            goto LABEL_33;
          }
          if ( v29 )
          {
            RtlAcquireWriteLockAtDpcLevel(v9 + 376, &LockHandle);
            v20 = *(_BYTE *)(v9 + 393);
            if ( (v20 & 8) == 0 || (*(_BYTE *)(v9 + 392) & 2) != 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v11 = -536854112;
              v10 = 28;
              v8 = 0;
              *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
              goto LABEL_38;
            }
            v29 = 0;
            if ( (v20 & 4) != 0 )
            {
              *(_BYTE *)(v9 + 393) = v20 & 0xFB;
              Ipv4pResetAutoConfiguredRoutes((_BYTE *)v9, 8u);
            }
            if ( v31 && *(_DWORD *)(v9 + 472) < 3u )
              *(_QWORD *)(v9 + 472) = 0LL;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v19 = P;
          }
          v21 = v31;
          if ( v24 == 0x80000000 )
            v21 = 0;
          IppUpdateAutoConfiguredRoute(v9, (__int64)&v30, (__int64)v19, (int)&in4addr_any, 0, v21, 0x7FFFFFFF - v24);
          v22 = (volatile signed __int64 *)P;
          if ( *(_DWORD *)P != 1634496585 )
          {
            if ( *(_DWORD *)P != 1701736521 )
              goto LABEL_33;
            goto LABEL_29;
          }
        }
        else
        {
          if ( *(_DWORD *)P != 1634496585 )
            goto LABEL_33;
          v22 = (volatile signed __int64 *)P;
        }
        IppDereferenceLocalAddress((__int64)v22);
      }
LABEL_33:
      v7 = v26;
      ++v2;
    }
  }
  *(_DWORD *)(v4 + 140) = -1073741285;
  v10 = 18;
  v11 = -536854116;
LABEL_38:
  LogIcmpReceiveDrop(
    *(_QWORD *)(*(_QWORD *)v9 + 40LL),
    9,
    *(_BYTE *)(a1 + 1),
    v10,
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
    (__int64 *)a2,
    v8,
    v11);
}
