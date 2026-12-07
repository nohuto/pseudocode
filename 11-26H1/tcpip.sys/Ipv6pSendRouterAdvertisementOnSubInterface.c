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
  __int64 v26; // rdx
  unsigned int v27; // eax
  char v28; // dl
  char v29; // bl
  _BYTE *v30; // r13
  __int16 v31; // bx
  unsigned __int8 v32; // r13
  unsigned int v33; // r15d
  unsigned int v34; // r12d
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // eax
  UCHAR *Address; // [rsp+30h] [rbp-D8h]
  char v42; // [rsp+68h] [rbp-A0h]
  char v43; // [rsp+69h] [rbp-9Fh]
  int v44; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v45; // [rsp+70h] [rbp-98h] BYREF
  int v46; // [rsp+74h] [rbp-94h] BYREF
  int v47; // [rsp+78h] [rbp-90h]
  unsigned int v48; // [rsp+7Ch] [rbp-8Ch]
  _BYTE *v49; // [rsp+80h] [rbp-88h] BYREF
  __int64 v50; // [rsp+88h] [rbp-80h]
  __int64 v51; // [rsp+90h] [rbp-78h] BYREF
  _BYTE *v52; // [rsp+98h] [rbp-70h]
  UCHAR *v53; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int64 v54; // [rsp+A8h] [rbp-60h]
  _BYTE *v55; // [rsp+B0h] [rbp-58h]
  __int64 v56; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE *v57; // [rsp+C8h] [rbp-40h]
  __int128 v58; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v64; // [rsp+170h] [rbp+68h]
  char v65; // [rsp+170h] [rbp+68h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 92);
  v56 = 0LL;
  v49 = 0LL;
  v50 = *(_QWORD *)(v3 + 48);
  v64 = v4;
  v7 = *(unsigned __int8 *)(v50 + 2);
  v54 = *(_QWORD *)v3;
  v59 = 0LL;
  v58 = 0LL;
  v46 = 0;
  v51 = 0LL;
  v53 = 0LL;
  LOWORD(v44) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_BYTE *)(v3 + 392);
  if ( (int)IppNetAllocate(
              &v56,
              (PVOID *)&v49,
              (unsigned int)*(unsigned __int16 *)(v3 + 130) + 40,
              (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v10 = v49;
    v52 = v49;
    v42 = (v8 & 0x10) != 0;
    *(_OWORD *)v49 = 0LL;
    *v10 = -122;
    v10[4] = *(_BYTE *)(v3 + 448);
    v11 = (*(_BYTE *)(v3 + 392) & 8) != 0;
    if ( (v11 & (unsigned __int8)v42) != 0 )
    {
      v12 = *(_DWORD *)(v3 + 772);
    }
    else
    {
      v12 = 0;
    }
    v48 = v12;
    v13 = v10 + 16;
    v55 = v10 + 16;
    v14 = v4 - 56;
    v47 = v11 && (v8 & 0x10) != 0 ? 256 : -1;
    v15 = 32 * ((4 * *(_BYTE *)(v3 + 393)) | *(_BYTE *)(v3 + 393) & 2);
    v43 = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v7 )
    {
      *v13 = 1;
      v16 = (unsigned __int16)(v7 + 2);
      v17 = (const void *)(v50 + 304);
      v10[17] = (unsigned __int16)v16 >> 3;
      memmove(v10 + 18, v17, v7);
      v13 = &v10[v16 + 16];
      v14 -= v16;
      v55 = v13;
      v4 = v64;
    }
    *(_DWORD *)v13 = 261;
    *((_DWORD *)v13 + 1) = _byteswap_ulong(v4);
    v18 = v13 + 8;
    LOWORD(v45) = v14 - 8;
    v19 = v54;
    v57 = v13 + 8;
    v49 = v13 + 8;
    RtlAcquireScalableWriteLock(v54 + 256, &LockHandle);
    v46 = 1;
    v65 = 0;
    v58 = 0LL;
    v59 = 0LL;
    v20 = 0;
    do
    {
      LOWORD(Address) = 0;
      LODWORD(v50) = PtEnumOverTable(
                       *(_QWORD *)(v19 + 576),
                       0LL,
                       0LL,
                       (__int64)&v58,
                       0LL,
                       (__int64)Address,
                       (__int64)&v46,
                       (__int64)&v51);
      if ( !v46 )
      {
        break;
      }
      PtGetKey(v51, (__int64)&v53, (__int64)&v44);
      v21 = v51;
      v22 = v47;
      v23 = v51;
      do
      {
        v24 = *(_QWORD *)(v21 + 8) - 8LL;
        if ( (*(_BYTE *)(v21 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute(&v49, (unsigned __int16 *)&v45, v3, v42, v21, v53, v44) )
        {
          v25 = *(_DWORD *)(v21 + 112);
          v65 = 1;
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
      v18 = v57;
      v12 = v48;
      v47 = v22;
      v15 = v43;
      if ( (_DWORD)v50 == -1073741197 )
      {
        break;
      }
      v19 = v54;
    }
    while ( (_WORD)v45 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v65 )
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
      LOBYTE(v26) = v15;
      v27 = IppTicksToSeconds(v12, v26);
      if ( v27 > 0xFFFF )
      {
        LOWORD(v27) = -1;
      }
      if ( v47 > 16 )
      {
        v29 = v47 <= 256 ? 0 : 0x18;
      }
      else
      {
        v29 = 8;
      }
      v30 = v52;
      v15 = v28 | v29;
      *((_WORD *)v52 + 3) = __ROR2__(v27, 8);
    }
    else
    {
      v30 = v52;
    }
    v30[5] = v15;
    v31 = (_WORD)v49 - (_WORD)v55 - 8;
    if ( (_WORD)v49 - (_WORD)v55 != 8 )
    {
      do
      {
        if ( *v18 == 3 )
        {
          v32 = v18[15];
          v33 = IppSecondsToTicks(_byteswap_ulong(*((_DWORD *)v18 + 1)));
          v34 = IppSecondsToTicks(_byteswap_ulong(*((_DWORD *)v18 + 2)));
          if ( (v18[3] & 0x40) != 0 )
          {
            Ipv6pUpdateAutoConfiguredAddresses(v3, (IN6_ADDR *)v18 + 1, v18[2], v33, v34, 1, (void *)&in6addr_any, 13);
          }
          if ( (v18[3] & 0x10) != 0 )
          {
            Ipv6pUpdateSitePrefix(0, (volatile signed __int64 *)v3, (__int64)(v18 + 16), v32, v33, v34);
          }
        }
        v35 = (unsigned __int8)v18[1];
        v18 += 8 * v35;
        v31 -= 8 * v35;
      }
      while ( v31 );
      LOWORD(v30) = (_WORD)v52;
    }
    v36 = v56;
    v37 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v38 = v37 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v37) >> 1);
    LODWORD(v37) = (unsigned __int16)((_WORD)v18 - (_WORD)v30);
    *(_DWORD *)(v3 + 480) = v38 >> 8;
    v39 = *(_QWORD *)(v36 + 8);
    v40 = *(_DWORD *)(v39 + 24) - v37;
    *(_DWORD *)(v39 + 24) = v37;
    *(_DWORD *)(v39 + 88) += v40;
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
