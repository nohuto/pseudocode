/*
 * XREFs of Ipv6pUpdateRDNSS @ 0x1400953EC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     Ipv6AddressType @ 0x140096940 (Ipv6AddressType.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x140096AC4 (Ipv6pRestartRouterDnsTimer.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     IppRemainingLifetime @ 0x140099CC0 (IppRemainingLifetime.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1400CBBFC (Ipv6pTraceRaDnsEvent.c)
 *     Ipv6pInitializeRouterContext @ 0x14014F6B0 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14014F9B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1401A662C (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock @ 0x1401A6860 (Ipv6pFindLeastLifetimeRDNSSEntryUnderLock.c)
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x1401A8118 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv6pUpdateRDNSS(__int64 a1, struct _NET_BUFFER *a2, _QWORD *a3, unsigned int a4, _BYTE *a5)
{
  unsigned int v6; // esi
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // edx
  unsigned int v11; // r13d
  unsigned int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rbp
  int i; // edx
  _QWORD *v16; // rbx
  unsigned int v17; // edx
  unsigned __int8 v18; // dl
  __int64 j; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // r10
  __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 *v26; // rax
  int v27; // esi
  int v28; // eax
  int v29; // edx
  int v30; // r8d
  __int64 v31; // r8
  __int64 *v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // r8d
  __int64 LeastLifetimeRDNSSEntryUnderLock; // rax
  int v41; // r8d
  unsigned __int8 v43; // [rsp+64h] [rbp-B4h]
  unsigned __int16 v44; // [rsp+68h] [rbp-B0h]
  _QWORD *v45; // [rsp+70h] [rbp-A8h]
  int v46; // [rsp+78h] [rbp-A0h]
  int v47; // [rsp+7Ch] [rbp-9Ch]
  __int64 v48; // [rsp+80h] [rbp-98h]
  __int64 v49; // [rsp+90h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-80h] BYREF
  __int128 Storage; // [rsp+B0h] [rbp-68h] BYREF

  v6 = a4;
  v49 = 0LL;
  Storage = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &v49, 1u, 0);
  v10 = a2->CurrentMdlOffset + 8;
  if ( v10 >= *(_DWORD *)(a2->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(a2, 8u, 0, 0LL);
  }
  else
  {
    a2->DataOffset += 8;
    a2->DataLength -= 8;
    a2->CurrentMdlOffset = v10;
  }
  v11 = -1;
  v12 = DataBuffer[1];
  v13 = (unsigned int)((*((unsigned __int8 *)DataBuffer + 1) - 1) >> 31);
  LODWORD(v13) = (*((unsigned __int8 *)DataBuffer + 1) - 1) % 2;
  v47 = (*((unsigned __int8 *)DataBuffer + 1) - 1) / 2;
  if ( v12 != -1 )
    v11 = IppSecondsToTicks(_byteswap_ulong(v12), v13);
  if ( *(_QWORD *)(a1 + 1016) || (int)Ipv6pInitializeRouterContext(a1, v13) >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 1016);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v14 + 8); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v14 + 64) )
        ;
    }
    if ( !(_WORD)v47 )
    {
LABEL_41:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    v46 = 0;
    v44 = 0;
    v48 = 0LL;
    v43 = 0;
    while ( 1 )
    {
      v16 = NdisGetDataBuffer(a2, 0x10u, &Storage, 1u, 0);
      v17 = a2->CurrentMdlOffset + 16;
      v45 = v16;
      if ( v17 >= *(_DWORD *)(a2->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(a2, 0x10u, 0, 0LL);
      }
      else
      {
        a2->DataOffset += 16;
        a2->DataLength -= 16;
        a2->CurrentMdlOffset = v17;
      }
      if ( (unsigned int)Ipv6AddressType(v16) == 1 )
        break;
      ++v44;
      v27 = 13;
      v24 = a4;
LABEL_38:
      if ( (byte_14023682C & 2) != 0 )
      {
        if ( v11 )
          v41 = IppRemainingLifetime((unsigned int)v24, (unsigned int)v24, v11, v24);
        else
          v41 = 0;
        McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
          a3 != 0LL ? 0x10 : 0,
          v16 != 0LL ? 0x10 : 0,
          v41,
          v27,
          *(_DWORD *)(a1 + 8),
          **(_DWORD **)a1,
          a3 != 0LL ? 0x10 : 0,
          (__int64)a3,
          v16 != 0LL ? 0x10 : 0,
          (__int64)v16,
          0LL,
          v41);
      }
LABEL_39:
      HIWORD(v28) = HIWORD(v46);
      LOWORD(v28) = v46 + 1;
      v46 = v28;
      if ( (unsigned __int16)v28 >= (unsigned __int16)v47 )
        goto LABEL_41;
      v6 = a4;
    }
    v18 = 0;
    for ( j = *(_QWORD *)(v14 + 328); j != v14 + 328; j = *(_QWORD *)j )
    {
      if ( !a3 )
        goto LABEL_20;
      v20 = *(_QWORD *)(j + 48) - *a3;
      if ( !v20 )
        v20 = *(_QWORD *)(j + 56) - a3[1];
      if ( !v20 )
      {
LABEL_20:
        v21 = v45;
        v22 = *(_QWORD *)(j + 72) - *v45;
        if ( !v22 )
          v22 = *(_QWORD *)(j + 80) - v45[1];
        if ( !v22 )
        {
          v43 = v18;
          goto LABEL_24;
        }
        ++v18;
      }
    }
    v21 = v45;
    j = 0LL;
LABEL_24:
    if ( v11 )
    {
      if ( j )
      {
        v23 = *(_DWORD *)(j + 20);
        *(_DWORD *)(j + 16) = v11;
        *(_DWORD *)(j + 20) = a4;
        Ipv6pRestartRouterDnsTimer(v14, j, a4);
        if ( (byte_14023682C & 2) != 0 )
        {
          v37 = *(unsigned int *)(j + 16);
          v38 = j + 72;
          if ( (_DWORD)v37 )
            v39 = IppRemainingLifetime(a4, *(unsigned int *)(j + 20), v37, v38);
          else
            v39 = 0;
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            a3 != 0LL ? 0x10 : 0,
            v38 != 0 ? 0x10 : 0,
            v39,
            7,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            a3 != 0LL ? 0x10 : 0,
            (__int64)a3,
            v38 != 0 ? 0x10 : 0,
            v38,
            0LL,
            v39);
        }
        v24 = a4;
        if ( v23 == a4 )
        {
          ++v44;
          v27 = 14;
LABEL_37:
          v16 = v45;
          goto LABEL_38;
        }
        if ( (unsigned __int16)v46 - v44 == v43 )
          goto LABEL_39;
        v25 = *(_QWORD *)j;
        if ( *(_QWORD *)(*(_QWORD *)j + 8LL) != j )
          goto LABEL_31;
        v26 = *(__int64 **)(j + 8);
        if ( *v26 != j )
          goto LABEL_31;
        *v26 = v25;
        v27 = 5;
        *(_QWORD *)(v25 + 8) = v26;
        goto LABEL_57;
      }
      if ( (unsigned __int16)v46 < 3u )
      {
        if ( *(_BYTE *)(v14 + 320) < 3u )
        {
          j = Ipv6pCreateRDNSSEntry(v21, a3, v11, v6);
          if ( !j )
          {
            v27 = 9;
            goto LABEL_48;
          }
          v31 = a4;
          ++*(_BYTE *)(v14 + 320);
          v27 = 1;
        }
        else
        {
          LeastLifetimeRDNSSEntryUnderLock = Ipv6pFindLeastLifetimeRDNSSEntryUnderLock(v14, a3, v11, a4);
          j = LeastLifetimeRDNSSEntryUnderLock;
          if ( !LeastLifetimeRDNSSEntryUnderLock )
          {
            v27 = 8;
            goto LABEL_37;
          }
          Ipv6pTraceRaDnsEvent(
            6,
            a1,
            (_DWORD)a3,
            LeastLifetimeRDNSSEntryUnderLock + 72,
            0LL,
            *(_DWORD *)(LeastLifetimeRDNSSEntryUnderLock + 16),
            *(_DWORD *)(LeastLifetimeRDNSSEntryUnderLock + 20),
            v24);
          v34 = *(_QWORD *)j;
          if ( *(_QWORD *)(*(_QWORD *)j + 8LL) != j || (v35 = *(__int64 **)(j + 8), *v35 != j) )
LABEL_31:
            __fastfail(3u);
          *v35 = v34;
          v27 = 1;
          *(_QWORD *)(v34 + 8) = v35;
          v31 = a4;
          *(_DWORD *)(j + 16) = v11;
          *(_DWORD *)(j + 20) = a4;
          *(_OWORD *)(j + 72) = *(_OWORD *)v45;
        }
        Ipv6pRestartRouterDnsTimer(v14, j, v31);
        v24 = a4;
LABEL_57:
        if ( v48 )
        {
          v36 = *(_QWORD *)v48;
          if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48 )
            goto LABEL_31;
          *(_QWORD *)j = v36;
          *(_QWORD *)(j + 8) = v48;
          *(_QWORD *)(v36 + 8) = j;
          *(_QWORD *)v48 = j;
        }
        else
        {
          v32 = (__int64 *)(v14 + 328);
          v33 = *(_QWORD *)(v14 + 328);
          if ( *(_QWORD *)(v33 + 8) != v14 + 328 )
            goto LABEL_31;
          *(_QWORD *)j = v33;
          *(_QWORD *)(j + 8) = v32;
          *(_QWORD *)(v33 + 8) = j;
          *v32 = j;
        }
        v48 = j;
        goto LABEL_36;
      }
      v27 = 8;
    }
    else
    {
      if ( j )
      {
        v27 = 2;
        Ipv6pRemoveRDNSSEntryUnderLock(v14, j);
        v24 = a4;
LABEL_36:
        *a5 = 1;
        goto LABEL_37;
      }
      v27 = 10;
    }
LABEL_48:
    v24 = a4;
    goto LABEL_37;
  }
  NetioAdvanceNetBuffer(a2, 16 * (unsigned __int16)v47);
  if ( (byte_14023682C & 2) != 0 )
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      a3 != 0LL ? 0x10 : 0,
      v29,
      v30,
      12,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      a3 != 0LL ? 0x10 : 0,
      (__int64)a3,
      0,
      0LL,
      0LL,
      0);
}
