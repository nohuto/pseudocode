/*
 * XREFs of RawSendMessages
 * Callers:
 *     RawTlProviderSendMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectAncillaryData
 *     InetReferencePathAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     InetValidateLocalAddressAf
 *     IpNlpJoinPath
 *     McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer
 *     memset
 *     RawSendFilterUnderprivilegedMessages
 *     RawSendMessagesOnPathCreation
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  PVOID *v2; // rsi
  __int64 v3; // rdi
  PVOID *v5; // r13
  int v6; // eax
  int v7; // r15d
  SOCKADDR_IN6 *v8; // r8
  int v9; // r12d
  ADDRESS_FAMILY sin6_family; // cx
  ULONG sin6_scope_id; // ebx
  int v12; // edx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // r9d
  _DWORD *v17; // r12
  _DWORD *v18; // r15
  PVOID v19; // rax
  __int64 *v20; // rcx
  __int64 (__fastcall *v21)(__int64 *, __int64); // rax
  int v22; // eax
  unsigned int v23; // r9d
  __int64 v24; // rax
  unsigned int v25; // ebx
  int v27; // esi
  ADDRESS_FAMILY v28; // r8
  UCHAR v29; // al
  int v30; // edi
  int v31; // edx
  int v32; // ebx
  IN_ADDR *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql[8]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID *v39; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h]
  ADDRESS_FAMILY *p_sin6_family; // [rsp+78h] [rbp-88h]
  __int64 *v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h]
  _QWORD v44[20]; // [rsp+90h] [rbp-70h] BYREF
  GUID v45; // [rsp+130h] [rbp+30h] BYREF

  v2 = 0LL;
  v43 = a2;
  v3 = a2;
  v5 = 0LL;
  NewIrql[0] = 0;
  v39 = 0LL;
  *(_QWORD *)&v45.Data1 = 0LL;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
    v6 = *(_DWORD *)(a1 + 24);
    if ( (v6 & 2) == 0 )
    {
      goto LABEL_40;
    }
    v7 = 0;
    if ( (v6 & 0x400) == 0 )
    {
      v7 = RawSendFilterUnderprivilegedMessages(a1, v3);
      if ( v7 < 0 )
      {
        goto LABEL_41;
      }
    }
    v8 = *(SOCKADDR_IN6 **)(v3 + 32);
    p_sin6_family = &v8->sin6_family;
    if ( v8 )
    {
      v9 = 1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      sin6_family = v8->sin6_family;
      v42 = 0LL;
      if ( sin6_family == 23 )
      {
        sin6_scope_id = v8->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = 0;
      }
      v12 = *(_DWORD *)(a1 + 24);
      if ( (v12 & 0x20) == 0 && sin6_family != 23 && v8->sin6_flowinfo == -1 )
      {
        v7 = -1073741790;
        goto LABEL_47;
      }
      v13 = InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)RawInetTransport,
              *(_QWORD *)(a1 + 96),
              *(_WORD *)(a1 + 104),
              *(_QWORD *)(a1 + 120),
              (v12 & 0x10) != 0,
              v8,
              &v39,
              &v45);
      v5 = v39;
      v7 = v13;
      if ( v13 < 0 )
      {
LABEL_47:
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
        v39 = 0LL;
        v40 = 0LL;
        goto LABEL_25;
      }
      if ( *(PVOID **)(a1 + 56) == v39 )
      {
        v14 = *(_QWORD *)(a1 + 168);
      }
      else
      {
        if ( v39 != *(PVOID **)(a1 + 192) )
        {
          v40 = 0LL;
LABEL_12:
          v15 = *(_QWORD *)(a1 + 112);
          if ( v15 && *(_DWORD *)(v15 + 24) == 1 )
          {
            v39 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120), v15);
            v2 = v39;
            if ( !v39 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
              v9 = 2;
              v7 = -1073741503;
              goto LABEL_25;
            }
          }
          else
          {
            v39 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
          v16 = *(_DWORD *)(v3 + 56);
          if ( v16 )
          {
            v7 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *((_WORD *)v5 + 12), *(_QWORD **)(v3 + 48), v16);
            if ( v7 < 0 )
            {
              v9 = 4;
              goto LABEL_25;
            }
          }
          v17 = *(_DWORD **)(a1 + 96);
          v18 = v17;
          if ( v5 != *(PVOID **)(a1 + 56) )
          {
            v18 = 0LL;
          }
          memset(v44, 0, sizeof(v44));
          v44[2] = v40;
          LODWORD(v44[3]) = *(_DWORD *)(v3 + 56);
          v44[4] = *(_QWORD *)(v3 + 48);
          v44[8] = *(_QWORD *)&v45.Data1;
          LODWORD(v44[7]) = sin6_scope_id;
          if ( v18 )
          {
            v44[0] = v18;
          }
          else
          {
            LODWORD(v44[1]) = *v17;
          }
          if ( v2 )
          {
            v44[9] = v2;
          }
          else
          {
            LODWORD(v44[10]) = scopeid_unspecified;
            v44[11] = 0LL;
          }
          v19 = v5[6];
          v20 = (__int64 *)v5[5];
          v44[19] = 255LL;
          v44[16] = 0LL;
          v21 = (__int64 (__fastcall *)(__int64 *, __int64))*((_QWORD *)v19 + 8);
          if ( v21 == IpNlpJoinPath )
          {
            v22 = IpNlpJoinPath(v20, (__int64)v44);
          }
          else
          {
            v22 = v21(v20, (__int64)v44);
          }
          v7 = v22;
          v42 = (__int64 *)v44[15];
          if ( v22 < 0 )
          {
            v9 = 3;
            goto LABEL_25;
          }
LABEL_36:
          v9 = 0;
          if ( v7 >= 0 )
          {
LABEL_37:
            v25 = RawSendMessagesOnPathCreation(
                    v7,
                    a1,
                    p_sin6_family == 0LL,
                    (__int64)v5,
                    v42,
                    (__int64)v39,
                    *(_KSPIN_LOCK_QUEUE **)(v3 + 48),
                    *(_DWORD *)(v3 + 56),
                    v40,
                    *(_QWORD *)(v3 + 40),
                    *(void (__fastcall **)(__int64, _QWORD, __int64))v3,
                    *(_QWORD *)(v3 + 8));
            KeLowerIrql(NewIrql[0]);
            return v25;
          }
LABEL_25:
          if ( dword_14022C424 )
          {
            v45 = 0LL;
            if ( unk_14023682A < 0 )
            {
              *(_QWORD *)&v45.Data1 = a1;
              v27 = SOCKADDR_SIZE(*p_sin6_family);
              v29 = SOCKADDR_SIZE(v28);
              v30 = *(_DWORD *)(a1 + 64);
              v32 = v29;
              v33 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 56), v31 != 0, *(_QWORD *)(a1 + 112), 0);
              LODWORD(v37) = v27;
              LODWORD(v36) = v32;
              LODWORD(v35) = v30;
              McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v34,
                &v45,
                a1,
                v35,
                v36,
                v33,
                v37,
                p_sin6_family,
                v9,
                v7);
              v3 = v43;
            }
          }
          goto LABEL_37;
        }
        v14 = *(_QWORD *)(a1 + 184);
      }
      v40 = v14;
      goto LABEL_12;
    }
    if ( !*(_QWORD *)(a1 + 208) )
    {
LABEL_40:
      v7 = -1073741811;
LABEL_41:
      RtlReleaseReadLock(a1, NewIrql[0]);
      return (unsigned int)v7;
    }
    v23 = *(_DWORD *)(v3 + 56);
    v5 = *(PVOID **)(a1 + 216);
    if ( v23 )
    {
      v7 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *((_WORD *)v5 + 12), *(_QWORD **)(v3 + 48), v23);
      if ( v7 < 0 )
      {
        goto LABEL_41;
      }
    }
    if ( v5 != *(PVOID **)(a1 + 120) )
    {
      CarAcquireCacheAwareReference((__int64)v5[2], 1);
    }
    v42 = (__int64 *)InetReferencePathAf((__int64)v5, *(_QWORD *)(a1 + 208));
    v39 = 0LL;
    if ( *(PVOID **)(a1 + 56) == v5 )
    {
      v24 = *(_QWORD *)(a1 + 168);
    }
    else
    {
      if ( v5 != *(PVOID **)(a1 + 192) )
      {
        v40 = 0LL;
        goto LABEL_35;
      }
      v24 = *(_QWORD *)(a1 + 184);
    }
    v40 = v24;
LABEL_35:
    _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    goto LABEL_36;
  }
  return 0LL;
}
