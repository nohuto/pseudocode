/*
 * XREFs of RawSendMessages @ 0x140085068
 * Callers:
 *     RawTlProviderSendMessages @ 0x140085050 (RawTlProviderSendMessages.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetReferencePathAf @ 0x140056470 (InetReferencePathAf.c)
 *     IpNlpJoinPath @ 0x140056560 (IpNlpJoinPath.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     InetValidateLocalAddressAf @ 0x1400839D0 (InetValidateLocalAddressAf.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     InetInspectAncillaryData @ 0x140086AA0 (InetInspectAncillaryData.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1400B58B0 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x140128F2C (RawSendFilterUnderprivilegedMessages.c)
 *     McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer @ 0x14016E688 (McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // r13
  __int64 v6; // rdx
  int v7; // eax
  int v8; // r15d
  ADDRESS_FAMILY *v9; // r8
  char v10; // r12
  ADDRESS_FAMILY v11; // cx
  int v12; // ebx
  int v13; // edx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  _DWORD *v17; // r12
  _DWORD *v18; // r15
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 (__fastcall *v21)(_QWORD *, __int64); // rax
  int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // ebx
  int v26; // esi
  ADDRESS_FAMILY v27; // r8
  UCHAR v28; // al
  int v29; // edi
  __int64 v30; // rdx
  int v31; // ebx
  __int64 v32; // rax
  int v33; // edx
  KIRQL NewIrql[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  ADDRESS_FAMILY *v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h]
  _QWORD v40[20]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v41; // [rsp+130h] [rbp+30h] BYREF

  v2 = 0LL;
  v39 = a2;
  v3 = a2;
  LODWORD(v5) = 0;
  NewIrql[0] = 0;
  v35 = 0LL;
  *(_QWORD *)&v41 = 0LL;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
    v7 = *(_DWORD *)(a1 + 24);
    if ( (v7 & 2) == 0 )
      goto LABEL_40;
    v8 = 0;
    if ( (v7 & 0x400) == 0 )
    {
      v8 = RawSendFilterUnderprivilegedMessages(a1, v3);
      if ( v8 < 0 )
        goto LABEL_41;
    }
    v9 = *(ADDRESS_FAMILY **)(v3 + 32);
    v37 = v9;
    if ( v9 )
    {
      v10 = 1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      v11 = *v9;
      v38 = 0LL;
      if ( v11 == 23 )
        v12 = *((_DWORD *)v9 + 6);
      else
        v12 = 0;
      v13 = *(_DWORD *)(a1 + 24);
      if ( (v13 & 0x20) == 0 && v11 != 23 && *((_DWORD *)v9 + 1) == -1 )
      {
        v8 = -1073741790;
        goto LABEL_47;
      }
      v14 = InetResolveSockAddrToRemoteAddressAndAf(
              (unsigned int)&RawInetTransport,
              *(_QWORD *)(a1 + 96),
              *(unsigned __int16 *)(a1 + 104),
              *(_QWORD *)(a1 + 120),
              (v13 & 0x10) != 0,
              (__int64)v9,
              (__int64)&v35,
              (__int64)&v41);
      v5 = v35;
      v8 = v14;
      if ( v14 < 0 )
      {
LABEL_47:
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
        v35 = 0LL;
        v36 = 0LL;
        goto LABEL_25;
      }
      if ( *(_QWORD *)(a1 + 56) == v35 )
      {
        v15 = *(_QWORD *)(a1 + 168);
      }
      else
      {
        if ( v35 != *(_QWORD *)(a1 + 192) )
        {
          v36 = 0LL;
LABEL_12:
          v16 = *(_QWORD *)(a1 + 112);
          if ( v16 && *(_DWORD *)(v16 + 24) == 1 )
          {
            v35 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120), v16);
            v2 = v35;
            if ( !v35 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
              v10 = 2;
              v8 = -1073741503;
              goto LABEL_25;
            }
          }
          else
          {
            v35 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
          if ( *(_DWORD *)(v3 + 56) )
          {
            v8 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(v3 + 48));
            if ( v8 < 0 )
            {
              v10 = 4;
              goto LABEL_25;
            }
          }
          v17 = *(_DWORD **)(a1 + 96);
          v18 = v17;
          if ( v5 != *(_QWORD *)(a1 + 56) )
            v18 = 0LL;
          memset(v40, 0, sizeof(v40));
          v40[2] = v36;
          LODWORD(v40[3]) = *(_DWORD *)(v3 + 56);
          v40[4] = *(_QWORD *)(v3 + 48);
          v40[8] = v41;
          LODWORD(v40[7]) = v12;
          if ( v18 )
            v40[0] = v18;
          else
            LODWORD(v40[1]) = *v17;
          if ( v2 )
          {
            v40[9] = v2;
          }
          else
          {
            LODWORD(v40[10]) = scopeid_unspecified;
            v40[11] = 0LL;
          }
          v19 = *(_QWORD *)(v5 + 48);
          v20 = *(_QWORD **)(v5 + 40);
          v40[19] = 255LL;
          v40[16] = 0LL;
          v21 = *(__int64 (__fastcall **)(_QWORD *, __int64))(v19 + 64);
          if ( v21 == IpNlpJoinPath )
            v22 = IpNlpJoinPath(v20, (__int64)v40);
          else
            v22 = v21(v20, (__int64)v40);
          v8 = v22;
          v38 = v40[15];
          if ( v22 < 0 )
          {
            v10 = 3;
            goto LABEL_25;
          }
LABEL_36:
          v10 = 0;
          if ( v8 >= 0 )
          {
LABEL_37:
            LOBYTE(v9) = v37 == 0LL;
            v24 = RawSendMessagesOnPathCreation(
                    v8,
                    a1,
                    (_DWORD)v9,
                    v5,
                    v38,
                    v35,
                    *(_QWORD *)(v3 + 48),
                    *(_DWORD *)(v3 + 56),
                    v36,
                    *(_QWORD *)(v3 + 40),
                    *(_QWORD *)v3,
                    *(_QWORD *)(v3 + 8));
            KeLowerIrql(NewIrql[0]);
            return v24;
          }
LABEL_25:
          if ( dword_14022C424 )
          {
            v41 = 0LL;
            if ( byte_14023682A < 0 )
            {
              *(_QWORD *)&v41 = a1;
              v26 = SOCKADDR_SIZE(*v37);
              v28 = SOCKADDR_SIZE(v27);
              v29 = *(_DWORD *)(a1 + 64);
              LOBYTE(v30) = (_DWORD)v30 != 0;
              v31 = v28;
              v32 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 56), v30, *(_QWORD *)(a1 + 112), 0LL);
              McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v33,
                (unsigned int)&v41,
                a1,
                v29,
                v31,
                v32,
                v26,
                (__int64)v37,
                v10,
                v8);
              v3 = v39;
            }
          }
          goto LABEL_37;
        }
        v15 = *(_QWORD *)(a1 + 184);
      }
      v36 = v15;
      goto LABEL_12;
    }
    if ( !*(_QWORD *)(a1 + 208) )
    {
LABEL_40:
      v8 = -1073741811;
LABEL_41:
      LOBYTE(v6) = NewIrql[0];
      RtlReleaseReadLock(a1, v6);
      return (unsigned int)v8;
    }
    v5 = *(_QWORD *)(a1 + 216);
    if ( *(_DWORD *)(v3 + 56) )
    {
      v8 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(v3 + 48));
      if ( v8 < 0 )
        goto LABEL_41;
    }
    if ( v5 != *(_QWORD *)(a1 + 120) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1);
    v38 = InetReferencePathAf(v5, *(_QWORD *)(a1 + 208));
    v35 = 0LL;
    if ( *(_QWORD *)(a1 + 56) == v5 )
    {
      v23 = *(_QWORD *)(a1 + 168);
    }
    else
    {
      if ( v5 != *(_QWORD *)(a1 + 192) )
      {
        v36 = 0LL;
        goto LABEL_35;
      }
      v23 = *(_QWORD *)(a1 + 184);
    }
    v36 = v23;
LABEL_35:
    _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    goto LABEL_36;
  }
  return 0LL;
}
