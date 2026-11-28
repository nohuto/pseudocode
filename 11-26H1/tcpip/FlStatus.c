/*
 * XREFs of FlStatus @ 0x140105410
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpPostProcessWakePacketIndication @ 0x140104578 (FlpPostProcessWakePacketIndication.c)
 *     FlpSerializedNdisRequest @ 0x140104B04 (FlpSerializedNdisRequest.c)
 *     FlpGetFirstClientInterface @ 0x1401053A0 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x140105B30 (FlpGetNextClientInterface.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x140105BF4 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer @ 0x140105D4C (McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x140105E80 (FlpValidateTaskOffloadCapabilityChange.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x140105E98 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpPreProcessWakePacketIndication @ 0x1401076F8 (FlpPreProcessWakePacketIndication.c)
 *     McTemplateK0qqxq_EtwWriteTransfer @ 0x140151D94 (McTemplateK0qqxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall FlStatus(char *Context, __int64 a2)
{
  int v4; // esi
  unsigned int v5; // r12d
  int v6; // ebx
  __int64 v7; // r8
  char *v8; // r13
  unsigned int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 j; // rbx
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  _DWORD *v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 i; // rbx
  char *v25; // rbx
  char v26; // al
  size_t v27; // r8
  __int16 v28; // ax
  char v29; // al
  __int64 v30; // rdx
  int v31; // eax
  int v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+74h] [rbp-8Ch]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  char v37; // [rsp+88h] [rbp-78h]
  __int16 v38; // [rsp+89h] [rbp-77h]
  __int16 v39; // [rsp+8Bh] [rbp-75h]
  __int16 v40; // [rsp+8Dh] [rbp-73h]
  char v41; // [rsp+8Fh] [rbp-71h]
  char *v42; // [rsp+90h] [rbp-70h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v44[64]; // [rsp+C0h] [rbp-40h] BYREF

  memset(v44, 0, sizeof(v44));
  v4 = *(_DWORD *)(a2 + 20);
  v5 = 0;
  v33 = 0;
  v6 = 0;
  P = 0LL;
  v34 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( (unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &P) )
  {
    v8 = 0LL;
    v9 = 9;
    if ( (byte_140236829 & 1) != 0 )
      McTemplateK0qqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_STATUS_INDICATION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *((_DWORD *)Context + 274),
        *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
        v4);
    if ( v4 == 1073807383 )
    {
      v10 = *(_QWORD *)(a2 + 48);
      v11 = *((_QWORD *)Context + 143);
      v12 = *(_QWORD *)(v10 + 16);
      if ( v12 != v11 && (byte_140236826 & 0x20) != 0 )
        McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer(v11, v12, v7, *((_DWORD *)Context + 274), v12, v32);
      *((_QWORD *)Context + 143) = *(_QWORD *)(v10 + 16);
      *((_QWORD *)Context + 144) = *(_QWORD *)(v10 + 24);
      LOBYTE(v33) = 4;
      goto LABEL_7;
    }
    if ( v4 <= 1073872902 )
    {
      if ( v4 != 1073872902 )
      {
        switch ( v4 )
        {
          case 1073807364:
            v9 = 5;
            goto LABEL_7;
          case 1073807365:
            v9 = 6;
            goto LABEL_7;
          case 1073807384:
            goto LABEL_57;
          case 1073807394:
            LOBYTE(v33) = 8;
            goto LABEL_7;
          case 1073807395:
            if ( *((_DWORD *)Context + 78) == 18 )
              goto LABEL_17;
            v21 = *(_QWORD *)(a2 + 48);
            LOBYTE(v33) = 1;
            v22 = *(_DWORD *)(v21 + 4);
            *((_DWORD *)Context + 282) = v22;
            v23 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
            *((_DWORD *)Context + 283) = v23;
            if ( (byte_140236822 & 4) != 0 )
              McTemplateK0qqxq_EtwWriteTransfer(
                v23,
                v22,
                v7,
                *((_DWORD *)Context + 274),
                v22,
                v23,
                *((_DWORD *)Context + 276));
            break;
          case 1073807398:
            v30 = *(_QWORD *)(a2 + 48);
            if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v30 + 8) )
              goto LABEL_17;
            *((_DWORD *)Context + 282) = *(_DWORD *)(v30 + 12);
            *((_DWORD *)Context + 283) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_57:
            LOBYTE(v33) = 1;
            break;
          default:
            goto LABEL_17;
        }
        goto LABEL_7;
      }
      v25 = (char *)P;
      v26 = FlpValidateTaskOffloadCapabilityChange(P) & 1;
      LOBYTE(v34) = 4 * v26;
      if ( v26 )
      {
        v8 = Context + 1240;
        v5 = 220;
        memset(Context + 1240, 0, 0xDCuLL);
        v27 = 220LL;
        if ( *((_WORD *)v25 + 1) <= 0xDCu )
          v27 = *((unsigned __int16 *)v25 + 1);
        memmove(Context + 1240, v25, v27);
        v28 = *((_WORD *)v25 + 1);
        v9 = 8;
        if ( (unsigned __int16)v28 > 0xDCu )
          v28 = 220;
        *((_WORD *)Context + 621) = v28;
        v29 = v25[1];
        if ( (unsigned __int8)v29 > 8u )
          v29 = 8;
        Context[1241] = v29;
        FlpModifyTaskOffloadCapabilities(Context, Context + 1240);
        v6 = v34;
        goto LABEL_7;
      }
LABEL_17:
      if ( P )
        ExFreePoolWithTag(P, 0);
      return;
    }
    v14 = v4 - 1073872903;
    if ( v14 )
    {
      v15 = v14 - 121;
      if ( v15 )
      {
        v16 = v15 - 65489;
        if ( !v16 )
        {
          if ( (int)FlpSerializedNdisRequest(
                      Context,
                      (__int64)FlpSerializedWolAddressEvictionWorker,
                      v7,
                      0LL,
                      (__int64)P,
                      0LL) < 0 )
            goto LABEL_17;
          goto LABEL_71;
        }
        v17 = v16 - 2;
        if ( v17 )
        {
          if ( v17 == 2 )
          {
            v18 = *(_DWORD **)(a2 + 48);
            if ( v18[2] == 1 && v18[4] >= 0x9Cu )
            {
              v19 = (__int64)v18 + (unsigned int)v18[3];
              v20 = FlpPreProcessWakePacketIndication(Context, v19, v44);
              if ( v20 )
              {
                if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
                {
                  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                                                          + 128LL))(
                    *((_QWORD *)Context + 37),
                    1LL,
                    v20,
                    368LL,
                    v44,
                    64);
                  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
                }
                FlpPostProcessWakePacketIndication((__int64)Context, v20, v19, (__int64)v44);
                goto LABEL_7;
              }
            }
          }
          goto LABEL_17;
        }
        if ( *((_DWORD *)Context + 202) != *((_DWORD *)P + 2) || *((_DWORD *)Context + 207) != *((_DWORD *)P + 7) )
        {
          v31 = FlpSerializedNdisRequest(
                  Context,
                  (__int64)FlpSerializedWolCapabilitiesUpdateWorker,
                  v7,
                  0LL,
                  (__int64)P,
                  0LL);
          if ( v31 < 0 )
          {
            if ( (byte_140236822 & 4) != 0 )
              McTemplateK0qqqq_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
                (__int64)&MICROSOFT_TCPIP_PROVIDER,
                *((_DWORD *)Context + 274),
                *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
                2,
                v31);
            goto LABEL_17;
          }
LABEL_71:
          P = 0LL;
        }
      }
      else if ( *(_BYTE *)(*((_QWORD *)Context + 4) + 656LL)
             && (int)FlpSerializedNdisRequest(
                       Context,
                       (__int64)FlpSerializedIsolationConfigChangeWorker,
                       v7,
                       0LL,
                       0LL,
                       0LL) < 0 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      v8 = (char *)P;
      if ( !(unsigned __int8)FlpValidateTaskOffloadCapabilityChange(P) )
        goto LABEL_17;
      v9 = 7;
      v5 = 220;
    }
LABEL_7:
    if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
    {
      if ( v9 != 9 )
        (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL)
                                                                           + 8LL)
                                                               + 112LL))(
          *((_QWORD *)Context + 37),
          v9,
          v8,
          v5);
      if ( v6 )
      {
        v36 = *((_QWORD *)Context + 37);
        v40 = 0;
        v41 = 0;
        v42 = Context + 1160;
        v37 = v34;
        v38 = *(_WORD *)((char *)&v34 + 1);
        v39 = HIBYTE(v34);
        for ( i = FlpGetFirstClientInterface((__int64)Context, &Enumerator);
              i;
              i = FlpGetNextClientInterface(Context, &Enumerator) )
        {
          v36 = *(_QWORD *)(i + 136);
          if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 56), 1u) )
          {
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL) + 24LL))(&v36);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 56), 1u);
          }
          FlpDereferenceClientInterface(i);
        }
      }
      if ( v33 )
      {
        v36 = *((_QWORD *)Context + 38);
        v40 = 0;
        v41 = 0;
        v42 = Context + 1128;
        v37 = v33;
        v38 = *(_WORD *)((char *)&v33 + 1);
        v39 = HIBYTE(v33);
        LOWORD(v33) = 0;
        BYTE2(v33) = 0;
        FlpInterfaceAcquireWriteLock(Context, &v33);
        RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 208), &Enumerator);
        FlpInterfaceReleaseReadLock(Context, &v33);
        for ( j = FlpGetNextClientInterface(Context, &Enumerator); j; j = FlpGetNextClientInterface(
                                                                            Context,
                                                                            &Enumerator) )
        {
          v36 = *(_QWORD *)(j + 144);
          if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 56), 1u) )
          {
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL) + 48LL))(&v36);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 56), 1u);
          }
          FlpDereferenceClientInterface(j);
        }
      }
      ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
    }
    goto LABEL_17;
  }
}
