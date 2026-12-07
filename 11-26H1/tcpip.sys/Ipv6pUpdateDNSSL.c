/*
 * XREFs of Ipv6pUpdateDNSSL
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     __security_check_cookie
 *     GetNextSuffixFromOption
 *     IppSecondsToTicks
 *     Ipv6pCreateDNSSLEntry
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock
 *     Ipv6pInitializeRouterContext
 *     Ipv6pRemoveDNSSLEntryUnderLock
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pTraceRaDnsEvent
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 */

void __fastcall Ipv6pUpdateDNSSL(__int64 a1, _NET_BUFFER *a2, _QWORD *a3, unsigned int a4, _BYTE *a5)
{
  _DWORD *DataBuffer; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  ULONG v11; // r12d
  unsigned __int8 v12; // bl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  int i; // edx
  _QWORD *LeastLifetimeDNSSLEntryUnderLock; // rdi
  ULONG v18; // edx
  unsigned __int8 *v19; // rax
  unsigned int v20; // edx
  int NextSuffixFromOption; // eax
  _NET_BUFFER *v22; // rcx
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rax
  int v33; // ebx
  unsigned __int8 v34; // [rsp+60h] [rbp-A0h]
  unsigned int v36; // [rsp+68h] [rbp-98h]
  unsigned __int16 j; // [rsp+6Ch] [rbp-94h]
  ULONG v38; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+74h] [rbp-8Ch]
  _QWORD *v40; // [rsp+78h] [rbp-88h]
  _BYTE *v41; // [rsp+80h] [rbp-80h]
  __int64 Storage; // [rsp+88h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  char Str2[256]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v45[256]; // [rsp+1B0h] [rbp+B0h] BYREF

  v41 = a5;
  Storage = 0LL;
  v38 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  v9 = a2->CurrentMdlOffset + 8;
  if ( v9 >= *(_DWORD *)(a2->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(a2, 8u, 0, 0LL);
  }
  else
  {
    a2->DataOffset += 8;
    a2->DataLength -= 8;
    a2->CurrentMdlOffset = v9;
  }
  v10 = DataBuffer[1];
  v11 = 8 * *((unsigned __int8 *)DataBuffer + 1) - 8;
  v36 = -1;
  if ( v10 != -1 )
  {
    v36 = IppSecondsToTicks(_byteswap_ulong(v10));
  }
  v12 = 0;
  if ( *(_QWORD *)(a1 + 1016) || (int)Ipv6pInitializeRouterContext(a1) >= 0 )
  {
    v15 = *(_QWORD *)(a1 + 1016);
    v39 = 0;
    v40 = 0LL;
    v34 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v15 + 8); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v15 + 64) )
      {
        ;
      }
    }
    for ( j = 0; ; ++j )
    {
      LeastLifetimeDNSSLEntryUnderLock = (_QWORD *)(v15 + 344);
      if ( !v11 )
      {
LABEL_35:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return;
      }
      v18 = v11;
      if ( v11 > 0x100 )
      {
        v18 = 256;
      }
      v19 = (unsigned __int8 *)NdisGetDataBuffer(a2, v18, v45, 1u, 0);
      v20 = v11;
      if ( v11 > 0x100 )
      {
        v20 = 256;
      }
      NextSuffixFromOption = GetNextSuffixFromOption(v19, v20, Str2, &v38);
      v22 = a2;
      if ( NextSuffixFromOption < 0 )
      {
        goto LABEL_33;
      }
      NetioAdvanceNetBuffer(a2, v38);
      v11 -= v38;
      while ( 1 )
      {
        do
        {
          LeastLifetimeDNSSLEntryUnderLock = (_QWORD *)*LeastLifetimeDNSSLEntryUnderLock;
          if ( LeastLifetimeDNSSLEntryUnderLock == (_QWORD *)(v15 + 344) )
          {
            LeastLifetimeDNSSLEntryUnderLock = 0LL;
            goto LABEL_29;
          }
          if ( !a3 )
          {
            break;
          }
          v23 = LeastLifetimeDNSSLEntryUnderLock[6] - *a3;
          if ( !v23 )
          {
            v23 = LeastLifetimeDNSSLEntryUnderLock[7] - a3[1];
          }
        }
        while ( v23 );
        if ( !_stricmp((const char *)LeastLifetimeDNSSLEntryUnderLock + 72, Str2) )
        {
          break;
        }
        ++v12;
      }
      v34 = v12;
LABEL_29:
      if ( !v36 )
      {
        break;
      }
      if ( !LeastLifetimeDNSSLEntryUnderLock )
      {
        if ( j >= 3u )
        {
          goto LABEL_32;
        }
        if ( *(_BYTE *)(v15 + 321) >= 3u )
        {
          LeastLifetimeDNSSLEntryUnderLock = Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(v15, a3, v36, a4);
          if ( LeastLifetimeDNSSLEntryUnderLock )
          {
            if ( (strnlen(Str2, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
            {
              v22 = a2;
LABEL_33:
              NetioAdvanceNetBuffer(v22, v11);
              if ( (unk_14023682C & 2) != 0 )
              {
                McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
                  a3 != 0LL ? 0x10 : 0,
                  v25,
                  v26,
                  11,
                  *(_DWORD *)(a1 + 8),
                  **(_DWORD **)a1,
                  a3 != 0LL ? 0x10 : 0,
                  (__int64)a3,
                  0,
                  0LL,
                  0LL,
                  0);
              }
              goto LABEL_35;
            }
            Ipv6pTraceRaDnsEvent(
              6,
              a1,
              (__int64)a3,
              0LL,
              (const char *)LeastLifetimeDNSSLEntryUnderLock + 72,
              *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 4),
              *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5),
              a4);
            v31 = *LeastLifetimeDNSSLEntryUnderLock;
            if ( *(_QWORD **)(*LeastLifetimeDNSSLEntryUnderLock + 8LL) != LeastLifetimeDNSSLEntryUnderLock )
            {
              goto LABEL_37;
            }
            v32 = (_QWORD *)LeastLifetimeDNSSLEntryUnderLock[1];
            if ( (_QWORD *)*v32 != LeastLifetimeDNSSLEntryUnderLock )
            {
              goto LABEL_37;
            }
            *v32 = v31;
            *(_QWORD *)(v31 + 8) = v32;
            *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 4) = v36;
            *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5) = a4;
            strcpy_s((char *)LeastLifetimeDNSSLEntryUnderLock + 72, 0x100uLL, Str2);
            v24 = 1;
            goto LABEL_51;
          }
LABEL_32:
          v24 = 8;
LABEL_46:
          Ipv6pTraceRaDnsEvent(v24, a1, (__int64)a3, 0LL, Str2, v36, a4, a4);
          goto LABEL_47;
        }
        LeastLifetimeDNSSLEntryUnderLock = Ipv6pCreateDNSSLEntry(Str2, a3, v36, a4);
        if ( !LeastLifetimeDNSSLEntryUnderLock )
        {
          v24 = 9;
          goto LABEL_46;
        }
        ++*(_BYTE *)(v15 + 321);
        v24 = 1;
LABEL_51:
        Ipv6pRestartRouterDnsTimer(v15, (__int64)LeastLifetimeDNSSLEntryUnderLock, a4);
LABEL_41:
        v29 = (__int64)v40;
        if ( !v40 )
        {
          v29 = v15 + 344;
        }
        v30 = *(_QWORD *)v29;
        if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
        {
LABEL_37:
          __fastfail(3u);
        }
        *LeastLifetimeDNSSLEntryUnderLock = v30;
        LeastLifetimeDNSSLEntryUnderLock[1] = v29;
        *(_QWORD *)(v30 + 8) = LeastLifetimeDNSSLEntryUnderLock;
        *(_QWORD *)v29 = LeastLifetimeDNSSLEntryUnderLock;
        v40 = LeastLifetimeDNSSLEntryUnderLock;
LABEL_45:
        *v41 = 1;
        goto LABEL_46;
      }
      v33 = *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5);
      *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 4) = v36;
      *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5) = a4;
      Ipv6pRestartRouterDnsTimer(v15, (__int64)LeastLifetimeDNSSLEntryUnderLock, a4);
      Ipv6pTraceRaDnsEvent(
        7,
        a1,
        (__int64)a3,
        0LL,
        (const char *)LeastLifetimeDNSSLEntryUnderLock + 72,
        *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 4),
        *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5),
        a4);
      if ( v33 == a4 )
      {
        LOWORD(v39) = v39 + 1;
        v24 = 14;
        goto LABEL_46;
      }
      if ( j - (unsigned __int16)v39 != v34 )
      {
        v27 = *LeastLifetimeDNSSLEntryUnderLock;
        if ( *(_QWORD **)(*LeastLifetimeDNSSLEntryUnderLock + 8LL) != LeastLifetimeDNSSLEntryUnderLock )
        {
          goto LABEL_37;
        }
        v28 = (_QWORD *)LeastLifetimeDNSSLEntryUnderLock[1];
        if ( (_QWORD *)*v28 != LeastLifetimeDNSSLEntryUnderLock )
        {
          goto LABEL_37;
        }
        *v28 = v27;
        v24 = 5;
        *(_QWORD *)(v27 + 8) = v28;
        goto LABEL_41;
      }
LABEL_47:
      v12 = 0;
    }
    if ( !LeastLifetimeDNSSLEntryUnderLock )
    {
      v24 = 10;
      goto LABEL_46;
    }
    v24 = 2;
    Ipv6pRemoveDNSSLEntryUnderLock(v15, LeastLifetimeDNSSLEntryUnderLock);
    goto LABEL_45;
  }
  NetioAdvanceNetBuffer(a2, v11);
  if ( (unk_14023682C & 2) != 0 )
  {
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      a3 != 0LL ? 0x10 : 0,
      v13,
      v14,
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
}
