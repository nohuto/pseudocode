/*
 * XREFs of Ipv6pUpdateDNSSL @ 0x1400CB3B8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x140096AC4 (Ipv6pRestartRouterDnsTimer.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     GetNextSuffixFromOption @ 0x1400CB840 (GetNextSuffixFromOption.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1400CBBFC (Ipv6pTraceRaDnsEvent.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x14014F648 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x14014F6B0 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1401A64D0 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1401A67EC (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x1401A8118 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv6pUpdateDNSSL(__int64 a1, struct _NET_BUFFER *a2, _QWORD *a3, unsigned int a4, _BYTE *a5)
{
  __int64 v8; // rdx
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  ULONG v12; // r12d
  unsigned __int8 v13; // bl
  int v14; // edx
  int v15; // r8d
  __int64 v16; // r13
  int i; // edx
  __int64 LeastLifetimeDNSSLEntryUnderLock; // rdi
  ULONG v19; // edx
  PVOID v20; // rax
  __int64 v21; // rdx
  int NextSuffixFromOption; // eax
  struct _NET_BUFFER *v23; // rcx
  __int64 v24; // rcx
  int v25; // ebx
  int v26; // edx
  int v27; // r8d
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 *v33; // rax
  int v34; // ebx
  unsigned __int8 v35; // [rsp+60h] [rbp-A0h]
  unsigned int v37; // [rsp+68h] [rbp-98h]
  unsigned __int16 j; // [rsp+6Ch] [rbp-94h]
  ULONG v39; // [rsp+70h] [rbp-90h] BYREF
  int v40; // [rsp+74h] [rbp-8Ch]
  __int64 v41; // [rsp+78h] [rbp-88h]
  _BYTE *v42; // [rsp+80h] [rbp-80h]
  __int64 Storage; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  char Str2[256]; // [rsp+B0h] [rbp-50h] BYREF
  char v46[256]; // [rsp+1B0h] [rbp+B0h] BYREF

  v42 = a5;
  Storage = 0LL;
  v39 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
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
  v11 = DataBuffer[1];
  v12 = 8 * *((unsigned __int8 *)DataBuffer + 1) - 8;
  v37 = -1;
  if ( v11 != -1 )
    v37 = IppSecondsToTicks(_byteswap_ulong(v11));
  v13 = 0;
  if ( *(_QWORD *)(a1 + 1016) || (int)Ipv6pInitializeRouterContext(a1, v8) >= 0 )
  {
    v16 = *(_QWORD *)(a1 + 1016);
    v40 = 0;
    v41 = 0LL;
    v35 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v16 + 8); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v16 + 64) )
        ;
    }
    for ( j = 0; ; ++j )
    {
      LeastLifetimeDNSSLEntryUnderLock = v16 + 344;
      if ( !v12 )
      {
LABEL_35:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return;
      }
      v19 = v12;
      if ( v12 > 0x100 )
        v19 = 256;
      v20 = NdisGetDataBuffer(a2, v19, v46, 1u, 0);
      v21 = v12;
      if ( v12 > 0x100 )
        v21 = 256LL;
      NextSuffixFromOption = GetNextSuffixFromOption(v20, v21, Str2, &v39);
      v23 = a2;
      if ( NextSuffixFromOption < 0 )
        goto LABEL_33;
      NetioAdvanceNetBuffer(a2, v39);
      v12 -= v39;
      while ( 1 )
      {
        do
        {
          LeastLifetimeDNSSLEntryUnderLock = *(_QWORD *)LeastLifetimeDNSSLEntryUnderLock;
          if ( LeastLifetimeDNSSLEntryUnderLock == v16 + 344 )
          {
            LeastLifetimeDNSSLEntryUnderLock = 0LL;
            goto LABEL_29;
          }
          if ( !a3 )
            break;
          v24 = *(_QWORD *)(LeastLifetimeDNSSLEntryUnderLock + 48) - *a3;
          if ( !v24 )
            v24 = *(_QWORD *)(LeastLifetimeDNSSLEntryUnderLock + 56) - a3[1];
        }
        while ( v24 );
        if ( !_stricmp((const char *)(LeastLifetimeDNSSLEntryUnderLock + 72), Str2) )
          break;
        ++v13;
      }
      v35 = v13;
LABEL_29:
      if ( !v37 )
        break;
      if ( !LeastLifetimeDNSSLEntryUnderLock )
      {
        if ( j >= 3u )
          goto LABEL_32;
        if ( *(_BYTE *)(v16 + 321) >= 3u )
        {
          LeastLifetimeDNSSLEntryUnderLock = Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(v16, a3, v37, a4);
          if ( LeastLifetimeDNSSLEntryUnderLock )
          {
            if ( (strnlen(Str2, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
            {
              v23 = a2;
LABEL_33:
              NetioAdvanceNetBuffer(v23, v12);
              if ( (byte_14023682C & 2) != 0 )
                McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
                  a3 != 0LL ? 0x10 : 0,
                  v26,
                  v27,
                  11,
                  *(_DWORD *)(a1 + 8),
                  **(_DWORD **)a1,
                  a3 != 0LL ? 0x10 : 0,
                  (__int64)a3,
                  0,
                  0LL,
                  0LL,
                  0);
              goto LABEL_35;
            }
            Ipv6pTraceRaDnsEvent(
              6,
              a1,
              (_DWORD)a3,
              0,
              LeastLifetimeDNSSLEntryUnderLock + 72,
              *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 16),
              *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20),
              a4);
            v32 = *(_QWORD *)LeastLifetimeDNSSLEntryUnderLock;
            if ( *(_QWORD *)(*(_QWORD *)LeastLifetimeDNSSLEntryUnderLock + 8LL) != LeastLifetimeDNSSLEntryUnderLock )
              goto LABEL_37;
            v33 = *(__int64 **)(LeastLifetimeDNSSLEntryUnderLock + 8);
            if ( *v33 != LeastLifetimeDNSSLEntryUnderLock )
              goto LABEL_37;
            *v33 = v32;
            *(_QWORD *)(v32 + 8) = v33;
            *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 16) = v37;
            *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20) = a4;
            strcpy_s((char *)(LeastLifetimeDNSSLEntryUnderLock + 72), 0x100uLL, Str2);
            v25 = 1;
            goto LABEL_51;
          }
LABEL_32:
          v25 = 8;
LABEL_46:
          Ipv6pTraceRaDnsEvent(v25, a1, (_DWORD)a3, 0, (__int64)Str2, v37, a4, a4);
          goto LABEL_47;
        }
        LeastLifetimeDNSSLEntryUnderLock = Ipv6pCreateDNSSLEntry(Str2);
        if ( !LeastLifetimeDNSSLEntryUnderLock )
        {
          v25 = 9;
          goto LABEL_46;
        }
        ++*(_BYTE *)(v16 + 321);
        v25 = 1;
LABEL_51:
        Ipv6pRestartRouterDnsTimer(v16, LeastLifetimeDNSSLEntryUnderLock, a4);
LABEL_41:
        v30 = v41;
        if ( !v41 )
          v30 = v16 + 344;
        v31 = *(_QWORD *)v30;
        if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 )
LABEL_37:
          __fastfail(3u);
        *(_QWORD *)LeastLifetimeDNSSLEntryUnderLock = v31;
        *(_QWORD *)(LeastLifetimeDNSSLEntryUnderLock + 8) = v30;
        *(_QWORD *)(v31 + 8) = LeastLifetimeDNSSLEntryUnderLock;
        *(_QWORD *)v30 = LeastLifetimeDNSSLEntryUnderLock;
        v41 = LeastLifetimeDNSSLEntryUnderLock;
LABEL_45:
        *v42 = 1;
        goto LABEL_46;
      }
      v34 = *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20);
      *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 16) = v37;
      *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20) = a4;
      Ipv6pRestartRouterDnsTimer(v16, LeastLifetimeDNSSLEntryUnderLock, a4);
      Ipv6pTraceRaDnsEvent(
        7,
        a1,
        (_DWORD)a3,
        0,
        LeastLifetimeDNSSLEntryUnderLock + 72,
        *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 16),
        *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20),
        a4);
      if ( v34 == a4 )
      {
        LOWORD(v40) = v40 + 1;
        v25 = 14;
        goto LABEL_46;
      }
      if ( j - (unsigned __int16)v40 != v35 )
      {
        v28 = *(_QWORD *)LeastLifetimeDNSSLEntryUnderLock;
        if ( *(_QWORD *)(*(_QWORD *)LeastLifetimeDNSSLEntryUnderLock + 8LL) != LeastLifetimeDNSSLEntryUnderLock )
          goto LABEL_37;
        v29 = *(__int64 **)(LeastLifetimeDNSSLEntryUnderLock + 8);
        if ( *v29 != LeastLifetimeDNSSLEntryUnderLock )
          goto LABEL_37;
        *v29 = v28;
        v25 = 5;
        *(_QWORD *)(v28 + 8) = v29;
        goto LABEL_41;
      }
LABEL_47:
      v13 = 0;
    }
    if ( !LeastLifetimeDNSSLEntryUnderLock )
    {
      v25 = 10;
      goto LABEL_46;
    }
    v25 = 2;
    Ipv6pRemoveDNSSLEntryUnderLock(v16, LeastLifetimeDNSSLEntryUnderLock);
    goto LABEL_45;
  }
  NetioAdvanceNetBuffer(a2, v12);
  if ( (byte_14023682C & 2) != 0 )
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      a3 != 0LL ? 0x10 : 0,
      v14,
      v15,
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
