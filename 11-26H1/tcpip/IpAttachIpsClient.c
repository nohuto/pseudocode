/*
 * XREFs of IpAttachIpsClient @ 0x140192190
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1400D0424 (IppUpdateIpsServiceChainsForClient.c)
 *     TcpipUpdateUroDisabledMask @ 0x14012E8F4 (TcpipUpdateUroDisabledMask.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x140193AC8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     WPP_SF_Sd @ 0x1401941EC (WPP_SF_Sd_ea_1401941EC.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IpAttachIpsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rsi
  __int64 Pool2; // rax
  __int64 v12; // r8
  _QWORD *v13; // rdi
  unsigned int v14; // ebx
  __int64 *v15; // r15
  unsigned __int16 v16; // cx
  char v17; // al
  char v18; // al
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  __int64 v20; // r8
  const wchar_t *v21; // r9
  NDIS_HANDLE v22; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v25; // rcx
  struct _IO_WORKITEM *v26; // rcx
  void *v27; // rcx
  struct _NDIS_GENERIC_OBJECT *v28; // rcx
  __int64 v29; // r8
  _QWORD *v30; // rax
  __int64 v31; // rdx
  unsigned int v32; // ecx
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+38h] [rbp-60h] BYREF
  int v35; // [rsp+48h] [rbp-50h]

  v7 = *(_QWORD *)(a3 + 32);
  v35 = 0;
  Parameters = 0LL;
  if ( v7 && *(_WORD *)v7 >= 2u )
  {
    Pool2 = ExAllocatePool2(64LL, 136LL, 1666404425LL);
    v13 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      v14 = -1073741670;
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v12,
          L"IPS client (IPNG)");
      return v14;
    }
    *(_QWORD *)(Pool2 + 8) = Pool2;
    v15 = (__int64 *)(a2 - 19544);
    *(_QWORD *)Pool2 = Pool2;
    *(_DWORD *)(Pool2 + 24) = 1666404425;
    *(_QWORD *)(Pool2 + 16) = a2 - 19544;
    *(_QWORD *)(Pool2 + 80) = a5;
    *(_QWORD *)(Pool2 + 88) = a4;
    *(_QWORD *)(Pool2 + 112) = a1;
    *(_WORD *)(Pool2 + 60) = *(_WORD *)v7;
    *(_OWORD *)(Pool2 + 28) = *(_OWORD *)(v7 + 4);
    *(_OWORD *)(Pool2 + 44) = *(_OWORD *)(v7 + 20);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
        (const wchar_t *)(Pool2 + 28));
    }
    v16 = *((_WORD *)v13 + 30);
    *((_BYTE *)v13 + 62) = *(_BYTE *)(v7 + 38);
    if ( v16 < 3u )
      v17 = 0;
    else
      v17 = *(_BYTE *)(v7 + 39);
    *((_BYTE *)v13 + 63) = v17;
    if ( v16 < 4u )
      v18 = 0;
    else
      v18 = *(_BYTE *)(v7 + 48);
    *((_BYTE *)v13 + 64) = v18;
    *((_BYTE *)v13 + 65) = *(_BYTE *)(v7 + 49);
    v13[16] = *(_QWORD *)(v7 + 40);
    GenericObject = NdisAllocateGenericObject(0LL, 0x6E535049u, 0);
    v13[12] = GenericObject;
    if ( !GenericObject )
    {
      v14 = -1073741670;
      if ( byte_140236823 < 0 )
      {
        v21 = L"IPS client ndis pool (IPNG)";
LABEL_28:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v21);
        goto LABEL_29;
      }
      goto LABEL_29;
    }
    Parameters.Header = (NDIS_OBJECT_HEADER)1311104;
    Parameters.fAllocateNetBuffer = 1;
    Parameters.ContextSize = *(_WORD *)(v7 + 36);
    Parameters.PoolTag = 1850953801;
    Parameters.ProtocolId = 2;
    v22 = NdisAllocateNetBufferListPool((NDIS_HANDLE)v13[12], &Parameters);
    v13[13] = v22;
    if ( !v22 )
    {
      v14 = -1073741670;
      if ( byte_140236823 < 0 )
      {
        v21 = L"IPS client NBL pool (IPNG)";
        goto LABEL_28;
      }
LABEL_29:
      v25 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v13[9];
      if ( v25 )
        ExFreeCacheAwareRundownProtection(v25);
      v26 = (struct _IO_WORKITEM *)v13[15];
      if ( v26 )
        IoFreeWorkItem(v26);
      v27 = (void *)v13[13];
      if ( v27 )
        NdisFreeNetBufferListPool(v27);
      v28 = (struct _NDIS_GENERIC_OBJECT *)v13[12];
      if ( v28 )
        NdisFreeGenericObject(v28);
      ExFreePoolWithTag(v13, 0);
      return v14;
    }
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    v13[15] = WorkItem;
    if ( !WorkItem )
    {
      v14 = -1073741670;
      if ( byte_140236823 < 0 )
      {
        v21 = L"IPS client workitem (IPNG)";
        goto LABEL_28;
      }
      goto LABEL_29;
    }
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x63535049u);
    v13[9] = CacheAwareRundownProtection;
    if ( !CacheAwareRundownProtection )
    {
      v14 = -1073741670;
      if ( byte_140236823 < 0 )
      {
        v21 = L"IPS client rundown object (IPNG)";
        goto LABEL_28;
      }
      goto LABEL_29;
    }
    *a6 = v13;
    *a7 = *(_QWORD *)(a2 + 80);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(a2 + 88, 0LL);
    v30 = (_QWORD *)(a2 + 96);
    v31 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(v31 + 8) != a2 + 96 )
      __fastfail(3u);
    *v13 = v31;
    v13[1] = v30;
    *(_QWORD *)(v31 + 8) = v13;
    *v30 = v13;
    ++*(_DWORD *)(a2 + 112);
    if ( *((_BYTE *)v13 + 64) )
      goto LABEL_51;
    v29 = (unsigned int)++*(_DWORD *)(a2 + 120);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v29, (_DWORD)v13 + 28, *(_DWORD *)(a2 + 120));
    }
    if ( *(_DWORD *)(a2 + 120) != 1 )
      goto LABEL_51;
    IppIpsNotifyNlClientsOnAllInterfaces(v13, v31, v29);
    if ( v15 == (__int64 *)&Ipv4Global )
    {
      v32 = 4;
    }
    else
    {
      if ( v15 != &Ipv6Global )
      {
LABEL_51:
        if ( !*((_BYTE *)v13 + 63) )
        {
          v29 = (unsigned int)++*(_DWORD *)(a2 + 116);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
          {
            WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v29, (_DWORD)v13 + 28, *(_DWORD *)(a2 + 116));
          }
          if ( *(_DWORD *)(a2 + 116) == 1 )
          {
            IppIpsNotifyNlClientsOnAllInterfaces(v13, v31, v29);
            if ( v15 == (__int64 *)&Ipv4Global )
            {
              _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 4u);
            }
            else if ( v15 == &Ipv6Global )
            {
              _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 5u);
            }
          }
        }
        IppUpdateIpsServiceChainsForClient((__int64)v13, 1, v29);
        ExReleasePushLockExclusiveEx(a2 + 88, 0LL);
        KeLeaveCriticalRegion();
        v14 = 0;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
            (const wchar_t *)v13 + 14);
        }
        return v14;
      }
      v32 = 5;
    }
    TcpipUpdateUroDisabledMask(v32, 1);
    goto LABEL_51;
  }
  v14 = -1073741811;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      -1073741811);
  }
  return v14;
}
