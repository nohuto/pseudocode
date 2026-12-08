/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface
 * Callers:
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 * Callees:
 *     IppNetAllocate
 *     IppSecondsToTicks
 *     IppSendDirect
 *     IppTicksToSeconds
 *     IppTraceNeighborDiscovery
 *     Ipv6pAdvertiseRoute
 *     Ipv6pUpdateAutoConfiguredAddresses
 *     Ipv6pUpdateSitePrefix
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireScalableWriteLock
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  size_t v7; // r12
  char v8; // bl
  __int64 v9; // r8
  _BYTE *v10; // r13
  bool v11; // al
  unsigned int v12; // r15d
  _BYTE *v13; // rdx
  __int16 v14; // r14
  char v15; // bl
  __int64 v16; // rdi
  const void *v17; // rdx
  _BYTE *v18; // rdi
  volatile signed __int64 v19; // r14
  unsigned int v20; // r12d
  __int64 v21; // r14
  unsigned int v22; // ebx
  __int64 v23; // rdi
  __int64 v24; // r13
  unsigned int v25; // eax
  unsigned int v26; // eax
  char v27; // dl
  char v28; // bl
  _BYTE *v29; // r13
  __int16 v30; // bx
  unsigned __int8 v31; // r13
  unsigned int v32; // r15d
  unsigned int v33; // r12d
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  UCHAR *Address; // [rsp+30h] [rbp-D8h]
  char v41; // [rsp+68h] [rbp-A0h]
  char v42; // [rsp+69h] [rbp-9Fh]
  int v43; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v44; // [rsp+70h] [rbp-98h] BYREF
  int v45; // [rsp+74h] [rbp-94h] BYREF
  int v46; // [rsp+78h] [rbp-90h]
  unsigned int v47; // [rsp+7Ch] [rbp-8Ch]
  _BYTE *v48; // [rsp+80h] [rbp-88h] BYREF
  __int64 v49; // [rsp+88h] [rbp-80h]
  __int64 v50; // [rsp+90h] [rbp-78h] BYREF
  _BYTE *v51; // [rsp+98h] [rbp-70h]
  UCHAR *v52; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int64 v53; // [rsp+A8h] [rbp-60h]
  _BYTE *v54; // [rsp+B0h] [rbp-58h]
  __int64 v55; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE *v56; // [rsp+C8h] [rbp-40h]
  __int128 v57; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v63; // [rsp+170h] [rbp+68h]
  char v64; // [rsp+170h] [rbp+68h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 92);
  v55 = 0LL;
  v48 = 0LL;
  v49 = *(_QWORD *)(v3 + 48);
  v63 = v4;
  v7 = *(unsigned __int8 *)(v49 + 2);
  v53 = *(_QWORD *)v3;
  v58 = 0LL;
  v57 = 0LL;
  v45 = 0;
  v50 = 0LL;
  v52 = 0LL;
  LOWORD(v43) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_BYTE *)(v3 + 392);
  if ( (int)IppNetAllocate(
              &v55,
              (PVOID *)&v48,
              (unsigned int)*(unsigned __int16 *)(v3 + 130) + 40,
              (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v10 = v48;
    v51 = v48;
    v41 = (v8 & 0x10) != 0;
    *(_OWORD *)v48 = 0LL;
    *v10 = -122;
    v10[4] = *(_BYTE *)(v3 + 448);
    v11 = (*(_BYTE *)(v3 + 392) & 8) != 0;
    if ( (v11 & (unsigned __int8)v41) != 0 )
    {
      v12 = *(_DWORD *)(v3 + 772);
    }
    else
    {
      v12 = 0;
    }
    v47 = v12;
    v13 = v10 + 16;
    v54 = v10 + 16;
    v14 = v4 - 56;
    v46 = v11 && (v8 & 0x10) != 0 ? 256 : -1;
    v15 = 32 * ((4 * *(_BYTE *)(v3 + 393)) | *(_BYTE *)(v3 + 393) & 2);
    v42 = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v7 )
    {
      *v13 = 1;
      v16 = (unsigned __int16)(v7 + 2);
      v17 = (const void *)(v49 + 304);
      v10[17] = (unsigned __int16)v16 >> 3;
      memmove(v10 + 18, v17, v7);
      v13 = &v10[v16 + 16];
      v14 -= v16;
      v54 = v13;
      v4 = v63;
    }
    *(_DWORD *)v13 = 261;
    *((_DWORD *)v13 + 1) = _byteswap_ulong(v4);
    v18 = v13 + 8;
    LOWORD(v44) = v14 - 8;
    v19 = v53;
    v56 = v13 + 8;
    v48 = v13 + 8;
    RtlAcquireScalableWriteLock(v53 + 256, &LockHandle);
    v45 = 1;
    v64 = 0;
    v57 = 0LL;
    v58 = 0LL;
    v20 = 0;
    do
    {
      LOWORD(Address) = 0;
      LODWORD(v49) = PtEnumOverTable(
                       *(_QWORD *)(v19 + 576),
                       0LL,
                       0LL,
                       (__int64)&v57,
                       0LL,
                       (__int64)Address,
                       (__int64)&v45,
                       (__int64)&v50);
      if ( !v45 )
      {
        break;
      }
      PtGetKey(v50, (__int64)&v52, (__int64)&v43);
      v21 = v50;
      v22 = v46;
      v23 = v50;
      do
      {
        v24 = *(_QWORD *)(v21 + 8) - 8LL;
        if ( (*(_BYTE *)(v21 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute(&v48, (unsigned __int16 *)&v44, v3, v41, v21, v52, v43) )
        {
          v25 = *(_DWORD *)(v21 + 112);
          v64 = 1;
          if ( v25 <= v20 )
          {
            v25 = v20;
          }
          v20 = v25;
          if ( *(_DWORD *)(v21 + 124) < v22 )
          {
            v22 = *(_DWORD *)(v21 + 124);
          }
        }
        v21 = v24;
      }
      while ( v24 != v23 );
      v18 = v56;
      v12 = v47;
      v46 = v22;
      v15 = v42;
      if ( (_DWORD)v49 == -1073741197 )
      {
        break;
      }
      v19 = v53;
    }
    while ( (_WORD)v44 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v64 )
    {
      if ( (*(_BYTE *)(v3 + 392) & 8) == 0 )
      {
        v12 = *(_DWORD *)(v3 + 772);
        if ( v20 < v12 )
        {
          v12 = v20;
        }
      }
    }
    if ( v12 )
    {
      v26 = IppTicksToSeconds(v12);
      if ( v26 > 0xFFFF )
      {
        LOWORD(v26) = -1;
      }
      if ( v46 > 16 )
      {
        v28 = v46 <= 256 ? 0 : 0x18;
      }
      else
      {
        v28 = 8;
      }
      v29 = v51;
      v15 = v27 | v28;
      *((_WORD *)v51 + 3) = __ROR2__(v26, 8);
    }
    else
    {
      v29 = v51;
    }
    v29[5] = v15;
    v30 = (_WORD)v48 - (_WORD)v54 - 8;
    if ( (_WORD)v48 - (_WORD)v54 != 8 )
    {
      do
      {
        if ( *v18 == 3 )
        {
          v31 = v18[15];
          v32 = IppSecondsToTicks(_byteswap_ulong(*((_DWORD *)v18 + 1)));
          v33 = IppSecondsToTicks(_byteswap_ulong(*((_DWORD *)v18 + 2)));
          if ( (v18[3] & 0x40) != 0 )
          {
            Ipv6pUpdateAutoConfiguredAddresses(v3, (IN6_ADDR *)v18 + 1, v18[2], v32, v33, 1, (void *)&in6addr_any, 13);
          }
          if ( (v18[3] & 0x10) != 0 )
          {
            Ipv6pUpdateSitePrefix(0, (volatile signed __int64 *)v3, (__int64)(v18 + 16), v31, v32, v33);
          }
        }
        v34 = (unsigned __int8)v18[1];
        v18 += 8 * v34;
        v30 -= 8 * v34;
      }
      while ( v30 );
      LOWORD(v29) = (_WORD)v51;
    }
    v35 = v55;
    v36 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v37 = v36 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v36) >> 1);
    LODWORD(v36) = (unsigned __int16)((_WORD)v18 - (_WORD)v29);
    *(_DWORD *)(v3 + 480) = v37 >> 8;
    v38 = *(_QWORD *)(v35 + 8);
    v39 = *(_DWORD *)(v38 + 24) - v36;
    *(_DWORD *)(v38 + 24) = v36;
    *(_DWORD *)(v38 + 88) += v39;
    if ( (unk_140236828 & 0x10) != 0 )
    {
      IppTraceNeighborDiscovery(v3, **(const void ***)(a2 + 16), a3, 17);
    }
    LODWORD(Address) = 58;
    IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, Address, 0LL);
    ++dword_1402296D8;
    ++dword_1402298F8;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"IPv6 router advertisement packet (IPNG)");
    }
    LogIcmpSendDrop(
      (__int64)&Ipv6Global,
      133,
      0,
      35,
      154,
      **(_DWORD **)v3,
      **(_QWORD **)(a2 + 16),
      a3,
      (_DWORD *)v3,
      0LL,
      0,
      -536854038);
  }
}
