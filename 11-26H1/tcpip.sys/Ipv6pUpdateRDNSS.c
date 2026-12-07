/*
 * XREFs of Ipv6pUpdateRDNSS
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     __security_check_cookie
 *     IppRemainingLifetime
 *     IppSecondsToTicks
 *     Ipv6AddressType
 *     Ipv6pCreateRDNSSEntry
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock
 *     Ipv6pInitializeRouterContext
 *     Ipv6pRemoveRDNSSEntryUnderLock
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pTraceRaDnsEvent
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 */

void __fastcall Ipv6pUpdateRDNSS(__int64 a1, _NET_BUFFER *a2, __int64 a3, unsigned int a4, _BYTE *a5)
{
  int v6; // esi
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // edx
  unsigned int v11; // r13d
  unsigned int v12; // ecx
  __int64 v13; // rbp
  int i; // edx
  const UCHAR *v15; // rbx
  unsigned int v16; // edx
  unsigned __int8 v17; // dl
  _BYTE *j; // rbx
  __int64 v19; // rcx
  UCHAR *v20; // r10
  __int64 v21; // rcx
  int v22; // esi
  int v23; // r9d
  __int64 v24; // rcx
  _QWORD *v25; // rax
  int v26; // esi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // r8d
  _QWORD *v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rax
  unsigned int v36; // r8d
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 *LeastLifetimeRDNSSEntryUnderLock; // rax
  __int64 v40; // r8
  unsigned __int8 v42; // [rsp+64h] [rbp-B4h]
  unsigned __int16 v43; // [rsp+68h] [rbp-B0h]
  const UCHAR *v44; // [rsp+70h] [rbp-A8h]
  int v45; // [rsp+78h] [rbp-A0h]
  int v46; // [rsp+7Ch] [rbp-9Ch]
  _BYTE *v47; // [rsp+80h] [rbp-98h]
  __int64 v48; // [rsp+90h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-80h] BYREF
  __int128 Storage; // [rsp+B0h] [rbp-68h] BYREF

  v6 = a4;
  v48 = 0LL;
  Storage = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &v48, 1u, 0);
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
  v46 = (*((unsigned __int8 *)DataBuffer + 1) - 1) / 2;
  if ( v12 != -1 )
  {
    v11 = IppSecondsToTicks(_byteswap_ulong(v12));
  }
  if ( *(_QWORD *)(a1 + 1016) || (int)Ipv6pInitializeRouterContext(a1) >= 0 )
  {
    v13 = *(_QWORD *)(a1 + 1016);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v13 + 8); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v13 + 64) )
      {
        ;
      }
    }
    if ( !(_WORD)v46 )
    {
LABEL_41:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    v45 = 0;
    v43 = 0;
    v47 = 0LL;
    v42 = 0;
    while ( 1 )
    {
      v15 = (const UCHAR *)NdisGetDataBuffer(a2, 0x10u, &Storage, 1u, 0);
      v16 = a2->CurrentMdlOffset + 16;
      v44 = v15;
      if ( v16 >= *(_DWORD *)(a2->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(a2, 0x10u, 0, 0LL);
      }
      else
      {
        a2->DataOffset += 16;
        a2->DataLength -= 16;
        a2->CurrentMdlOffset = v16;
      }
      if ( Ipv6AddressType(v15) == NlatUnicast )
      {
        break;
      }
      ++v43;
      v26 = 13;
      v23 = a4;
LABEL_38:
      if ( (unk_14023682C & 2) != 0 )
      {
        if ( v11 )
        {
          v40 = (unsigned int)IppRemainingLifetime(v23, v23, v11);
        }
        else
        {
          v40 = 0LL;
        }
        McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
          a3 != 0 ? 0x10 : 0,
          v15 != 0LL ? 0x10 : 0,
          v40,
          v26,
          *(_DWORD *)(a1 + 8),
          **(_DWORD **)a1,
          a3 != 0 ? 0x10 : 0,
          a3,
          v15 != 0LL ? 0x10 : 0,
          (__int64)v15,
          0LL,
          v40);
      }
LABEL_39:
      HIWORD(v27) = HIWORD(v45);
      LOWORD(v27) = v45 + 1;
      v45 = v27;
      if ( (unsigned __int16)v27 >= (unsigned __int16)v46 )
      {
        goto LABEL_41;
      }
      v6 = a4;
    }
    v17 = 0;
    for ( j = *(_BYTE **)(v13 + 328); j != (_BYTE *)(v13 + 328); j = *(_BYTE **)j )
    {
      if ( !a3 )
      {
        goto LABEL_20;
      }
      v19 = *((_QWORD *)j + 6) - *(_QWORD *)a3;
      if ( !v19 )
      {
        v19 = *((_QWORD *)j + 7) - *(_QWORD *)(a3 + 8);
      }
      if ( !v19 )
      {
LABEL_20:
        v20 = (UCHAR *)v44;
        v21 = *((_QWORD *)j + 9) - *(_QWORD *)v44;
        if ( !v21 )
        {
          v21 = *((_QWORD *)j + 10) - *((_QWORD *)v44 + 1);
        }
        if ( !v21 )
        {
          v42 = v17;
          goto LABEL_24;
        }
        ++v17;
      }
    }
    v20 = (UCHAR *)v44;
    j = 0LL;
LABEL_24:
    if ( v11 )
    {
      if ( j )
      {
        v22 = *((_DWORD *)j + 5);
        *((_DWORD *)j + 4) = v11;
        *((_DWORD *)j + 5) = a4;
        Ipv6pRestartRouterDnsTimer(v13, (__int64)j, a4);
        if ( (unk_14023682C & 2) != 0 )
        {
          v36 = *((_DWORD *)j + 4);
          v37 = (__int64)(j + 72);
          if ( v36 )
          {
            v38 = (unsigned int)IppRemainingLifetime(a4, *((_DWORD *)j + 5), v36);
          }
          else
          {
            v38 = 0LL;
          }
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            a3 != 0 ? 0x10 : 0,
            v37 != 0 ? 0x10 : 0,
            v38,
            7,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            a3 != 0 ? 0x10 : 0,
            a3,
            v37 != 0 ? 0x10 : 0,
            v37,
            0LL,
            v38);
        }
        v23 = a4;
        if ( v22 == a4 )
        {
          ++v43;
          v26 = 14;
LABEL_37:
          v15 = v44;
          goto LABEL_38;
        }
        if ( (unsigned __int16)v45 - v43 == v42 )
        {
          goto LABEL_39;
        }
        v24 = *(_QWORD *)j;
        if ( *(_BYTE **)(*(_QWORD *)j + 8LL) != j )
        {
          goto LABEL_31;
        }
        v25 = (_QWORD *)*((_QWORD *)j + 1);
        if ( (_BYTE *)*v25 != j )
        {
          goto LABEL_31;
        }
        *v25 = v24;
        v26 = 5;
        *(_QWORD *)(v24 + 8) = v25;
        goto LABEL_57;
      }
      if ( (unsigned __int16)v45 < 3u )
      {
        if ( *(_BYTE *)(v13 + 320) < 3u )
        {
          j = Ipv6pCreateRDNSSEntry(v20, (_OWORD *)a3, v11, v6);
          if ( !j )
          {
            v26 = 9;
            goto LABEL_48;
          }
          v30 = a4;
          ++*(_BYTE *)(v13 + 320);
          v26 = 1;
        }
        else
        {
          LeastLifetimeRDNSSEntryUnderLock = Ipv6pFindLeastLifetimeRDNSSEntryUnderLock(v13, (_QWORD *)a3, v11, a4);
          j = LeastLifetimeRDNSSEntryUnderLock;
          if ( !LeastLifetimeRDNSSEntryUnderLock )
          {
            v26 = 8;
            goto LABEL_37;
          }
          Ipv6pTraceRaDnsEvent(
            6,
            a1,
            a3,
            (__int64)(LeastLifetimeRDNSSEntryUnderLock + 9),
            0LL,
            *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 4),
            *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 5),
            v23);
          v33 = *(_QWORD *)j;
          if ( *(_BYTE **)(*(_QWORD *)j + 8LL) != j || (v34 = (_QWORD *)*((_QWORD *)j + 1), (_BYTE *)*v34 != j) )
          {
LABEL_31:
            __fastfail(3u);
          }
          *v34 = v33;
          v26 = 1;
          *(_QWORD *)(v33 + 8) = v34;
          v30 = a4;
          *((_DWORD *)j + 4) = v11;
          *((_DWORD *)j + 5) = a4;
          *(_OWORD *)(j + 72) = *(_OWORD *)v44;
        }
        Ipv6pRestartRouterDnsTimer(v13, (__int64)j, v30);
        v23 = a4;
LABEL_57:
        if ( v47 )
        {
          v35 = *(_QWORD *)v47;
          if ( *(_BYTE **)(*(_QWORD *)v47 + 8LL) != v47 )
          {
            goto LABEL_31;
          }
          *(_QWORD *)j = v35;
          *((_QWORD *)j + 1) = v47;
          *(_QWORD *)(v35 + 8) = j;
          *(_QWORD *)v47 = j;
        }
        else
        {
          v31 = (_QWORD *)(v13 + 328);
          v32 = *(_QWORD *)(v13 + 328);
          if ( *(_QWORD *)(v32 + 8) != v13 + 328 )
          {
            goto LABEL_31;
          }
          *(_QWORD *)j = v32;
          *((_QWORD *)j + 1) = v31;
          *(_QWORD *)(v32 + 8) = j;
          *v31 = j;
        }
        v47 = j;
        goto LABEL_36;
      }
      v26 = 8;
    }
    else
    {
      if ( j )
      {
        v26 = 2;
        Ipv6pRemoveRDNSSEntryUnderLock(v13, j);
        v23 = a4;
LABEL_36:
        *a5 = 1;
        goto LABEL_37;
      }
      v26 = 10;
    }
LABEL_48:
    v23 = a4;
    goto LABEL_37;
  }
  NetioAdvanceNetBuffer(a2, 16 * (unsigned __int16)v46);
  if ( (unk_14023682C & 2) != 0 )
  {
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      a3 != 0 ? 0x10 : 0,
      v28,
      v29,
      12,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      a3 != 0 ? 0x10 : 0,
      a3,
      0,
      0LL,
      0LL,
      0);
  }
}
