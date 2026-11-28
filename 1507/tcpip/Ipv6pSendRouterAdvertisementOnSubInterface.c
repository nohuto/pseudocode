/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C017B0C0
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C017B034 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C0039C04 (IppSendDirect.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     IppNetAllocate @ 0x1C008CA44 (IppNetAllocate.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C015F2C8 (IppTraceNeighborDiscovery.c)
 *     IppTicksToSeconds @ 0x1C0161AE8 (IppTicksToSeconds.c)
 *     Ipv6pAdvertiseRoute @ 0x1C017A1F0 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C017B6B8 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C017B7C8 (Ipv6pUpdateSitePrefix.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r13d
  char v5; // bl
  int v6; // r8d
  unsigned __int16 v7; // di
  bool v8; // bl
  _BYTE *v9; // r14
  unsigned int v10; // r15d
  _BYTE *v11; // r14
  char v12; // bl
  char v13; // bl
  __int16 v14; // r12
  __int64 v15; // rdx
  unsigned __int16 v16; // di
  _BYTE *v17; // rdi
  __int64 v18; // r13
  __int64 v19; // r13
  unsigned int v20; // ebx
  __int64 v21; // r14
  unsigned int v22; // r15d
  __int64 v23; // r12
  int v24; // r8d
  int v25; // r9d
  __int16 v26; // dx
  unsigned int v27; // eax
  char v28; // cl
  __int16 v29; // bx
  __int16 v30; // bx
  char v31; // r13
  unsigned __int32 v32; // ecx
  int v33; // r14d
  bool v34; // zf
  unsigned __int32 v35; // ecx
  int v36; // r15d
  int v37; // edx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int16 v40; // ax
  __int64 v41; // rdx
  int v42; // eax
  unsigned int v43; // [rsp+28h] [rbp-B9h]
  int v44; // [rsp+30h] [rbp-B1h]
  KIRQL NewIrql; // [rsp+40h] [rbp-A1h]
  __int64 v46; // [rsp+48h] [rbp-99h]
  __int64 v47; // [rsp+50h] [rbp-91h]
  int v48; // [rsp+58h] [rbp-89h]
  unsigned __int16 v49; // [rsp+5Ch] [rbp-85h] BYREF
  int v50; // [rsp+60h] [rbp-81h]
  _BYTE *v51; // [rsp+68h] [rbp-79h] BYREF
  unsigned __int16 v52[2]; // [rsp+70h] [rbp-71h] BYREF
  unsigned int v53; // [rsp+74h] [rbp-6Dh]
  unsigned int v54; // [rsp+78h] [rbp-69h]
  int v55; // [rsp+7Ch] [rbp-65h] BYREF
  __int64 v56; // [rsp+80h] [rbp-61h]
  _BYTE *v57; // [rsp+88h] [rbp-59h]
  __int64 v58; // [rsp+90h] [rbp-51h] BYREF
  _BYTE *v59; // [rsp+98h] [rbp-49h]
  __int64 v60; // [rsp+A0h] [rbp-41h]
  __int128 *v61; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-31h] BYREF
  _QWORD v63[3]; // [rsp+C0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-9h] BYREF
  unsigned __int16 v68; // [rsp+160h] [rbp+7Fh]
  char v69; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v5 = *(_BYTE *)(v3 + 392);
  v6 = *(unsigned __int16 *)(v3 + 122);
  v56 = *(_QWORD *)(v3 + 40);
  v7 = *(unsigned __int8 *)(v56 + 10);
  v60 = *(_QWORD *)v3 + 192LL;
  v8 = (v5 & 0x10) != 0;
  v68 = v7;
  BYTE1(v48) = v8;
  if ( (int)IppNetAllocate(&v62, (PVOID *)&v51, v6 + 40, (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v9 = v51;
    v57 = v51;
    *(_QWORD *)v51 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *v9 = -122;
    v9[4] = *(_BYTE *)(v3 + 448);
    if ( (*(_BYTE *)(v3 + 392) & 8) != 0 && v8 )
    {
      v10 = *(_DWORD *)(v3 + 764);
      v50 = 256;
    }
    else
    {
      v10 = 0;
      v50 = -1;
    }
    v11 = v9 + 16;
    v12 = *(_BYTE *)(v3 + 393);
    v54 = v10;
    v59 = v11;
    v13 = 32 * ((4 * v12) ^ v12 & 2);
    v14 = v4 - 56;
    LOBYTE(v48) = v13;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x210) == 0x10 )
    {
      v15 = v56;
      v16 = v7 + 2;
      *v11 = 1;
      v11[1] = v16 >> 3;
      memmove(v11 + 2, (const void *)(v15 + 288), v68);
      v11 += v16;
      v59 = v11;
      v14 -= v16;
    }
    *((_DWORD *)v11 + 1) = _byteswap_ulong(v4);
    v17 = v11 + 8;
    v18 = v60;
    *(_DWORD *)v11 = 261;
    v51 = v11 + 8;
    v49 = v14 - 8;
    RtlAcquireScalableWriteLock(v18, &LockHandle);
    v55 = 1;
    memset(v63, 0, sizeof(v63));
    v53 = 0;
    v69 = 0;
    do
    {
      LOWORD(v44) = 0;
      LODWORD(v56) = PtEnumOverTable(*(_QWORD *)(v18 + 320), 0LL, 0LL, v63, 0LL, v44, &v55, &v58, v46, v47, v48);
      if ( !v55 )
        break;
      PtGetKey(v58, &v61, v52);
      v19 = v58;
      v20 = v50;
      v21 = v58;
      v22 = v53;
      do
      {
        v23 = *(_QWORD *)(v19 + 8) - 8LL;
        if ( (*(_BYTE *)(v19 + 28) & 2) != 0 && Ipv6pAdvertiseRoute(&v51, &v49, v3, SBYTE1(v48), v43, v19, v61, v52[0]) )
        {
          v69 = 1;
          if ( *(_DWORD *)(v19 + 100) > v22 )
            v22 = *(_DWORD *)(v19 + 100);
          if ( *(_DWORD *)(v19 + 108) < v20 )
            v20 = *(_DWORD *)(v19 + 108);
        }
        v19 = v23;
      }
      while ( v23 != v21 );
      LOWORD(v11) = (_WORD)v59;
      v53 = v22;
      v10 = v54;
      v50 = v20;
      v17 = v59 + 8;
      v13 = v48;
      if ( (_DWORD)v56 == -1073741197 )
        break;
      v18 = v60;
    }
    while ( v49 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v26 = 8;
    if ( v69 )
    {
      if ( (*(_BYTE *)(v3 + 392) & 8) == 0 )
      {
        v10 = *(_DWORD *)(v3 + 764);
        if ( v53 < v10 )
          v10 = v53;
      }
    }
    if ( v10 )
    {
      v27 = IppTicksToSeconds(v10);
      if ( v27 > 0xFFFF )
        LOWORD(v27) = -1;
      if ( v50 > 16 )
        v28 = v50 <= 256 ? 0 : 3;
      else
        v28 = 1;
      v13 ^= (v13 ^ (8 * v28)) & 0x18;
      *((_WORD *)v57 + 3) = __ROR2__(v27, 8);
    }
    v57[5] = v13;
    v29 = (_WORD)v51 - (_WORD)v11;
    v51 = v17;
    v30 = v29 - v26;
    if ( v30 )
    {
      do
      {
        if ( *v17 == 3 )
        {
          v31 = v17[15];
          v32 = _byteswap_ulong(*((_DWORD *)v17 + 1));
          v33 = 2 * v32;
          v34 = (2 * v32) >> 1 == v32;
          v35 = _byteswap_ulong(*((_DWORD *)v17 + 2));
          if ( !v34 )
            v33 = -1;
          v36 = 2 * v35;
          if ( (2 * v35) >> 1 != v35 )
            v36 = -1;
          if ( (v17[3] & 0x40) != 0 )
          {
            LOBYTE(v24) = v17[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v17 + 16, v24, v33, v36, 1, (void *)&in6addr_any);
          }
          if ( (v17[3] & 0x10) != 0 )
          {
            LOBYTE(v25) = v31;
            Ipv6pUpdateSitePrefix(0, v3, (_DWORD)v17 + 16, v25, v33, v36);
          }
        }
        v37 = (unsigned __int8)v17[1];
        v17 += 8 * v37;
        v30 += -8 * v37;
      }
      while ( v30 );
      v51 = v17;
    }
    v38 = v62;
    v39 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v40 = (__int16)v51;
    *(_DWORD *)(v3 + 480) = (v39 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v39) >> 1)) >> 8;
    v41 = *(_QWORD *)(v38 + 8);
    v42 = *(_DWORD *)(v41 + 24) - (unsigned __int16)(v40 - (_WORD)v57);
    *(_DWORD *)(v41 + 24) -= v42;
    *(_DWORD *)(v41 + 88) += v42;
    if ( (dword_1C01C6D34 & 0x40000000) != 0 )
      IppTraceNeighborDiscovery(v3, **(__int128 ***)(a2 + 16), a3, 17);
    IppSendDirect(v3, a1, 0LL, a2, (__int64)a3, 0x3Au, 0LL, NewIrql, v38);
    ++dword_1C01B8B00;
    ++dword_1C01B8D20;
  }
}
