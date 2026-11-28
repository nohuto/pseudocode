/*
 * XREFs of UdpSetDestinationEndpoint @ 0x14003C480
 * Callers:
 *     UdpIoControlEndpoint @ 0x14009E3C0 (UdpIoControlEndpoint.c)
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1400B0364 (UdpConnectRedirectCallbackContinue.c)
 *     UdpConnectRedirectObsolete @ 0x14016C4FC (UdpConnectRedirectObsolete.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     UdpCacheDefaultUsoInformation @ 0x14003CB84 (UdpCacheDefaultUsoInformation.c)
 *     IpNlpChecksumDatagram @ 0x14003CC60 (IpNlpChecksumDatagram.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     InetLeavePathAf @ 0x1400594C0 (InetLeavePathAf.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetValidateLocalAddressAf @ 0x1400839D0 (InetValidateLocalAddressAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1400B5A74 (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(PKSPIN_LOCK SpinLock, __int16 *a2, char a3)
{
  int v5; // edx
  int v6; // eax
  int v7; // esi
  __int64 v8; // r12
  KSPIN_LOCK v9; // r13
  KSPIN_LOCK v10; // r14
  KSPIN_LOCK v11; // rdx
  KSPIN_LOCK v12; // r8
  KSPIN_LOCK v13; // r11
  KSPIN_LOCK v14; // rbx
  KSPIN_LOCK v15; // r9
  int v16; // esi
  KSPIN_LOCK v17; // r10
  __int16 v18; // ax
  __int16 v19; // dx
  __int64 v20; // rax
  bool v21; // zf
  __int64 v22; // rcx
  KSPIN_LOCK v23; // rsi
  KSPIN_LOCK v24; // r13
  int v25; // ebx
  _QWORD *v26; // rcx
  __int64 (__fastcall *v27)(); // rax
  int v28; // eax
  __int64 (__fastcall *v29)(__int64); // rax
  int PathInformation; // eax
  int v31; // ecx
  __int64 v32; // rdx
  __int64 (__fastcall *v33)(_QWORD, __int64, _QWORD); // rax
  int v34; // ebx
  int v35; // eax
  volatile signed __int64 *v36; // rcx
  __int16 v37; // ax
  int v38; // eax
  int v39; // ecx
  __int64 v40; // rax
  __int64 (__fastcall *v41)(KSPIN_LOCK *); // rax
  __int16 v42; // ax
  __int64 v43; // rcx
  unsigned int v44; // eax
  KSPIN_LOCK v45; // rcx
  unsigned int v46; // eax
  __int64 v47; // r14
  __int64 v49; // rax
  int v50; // eax
  KSPIN_LOCK v51; // rax
  _WORD v52[2]; // [rsp+20h] [rbp-E0h] BYREF
  char v53; // [rsp+24h] [rbp-DCh]
  unsigned int v54; // [rsp+26h] [rbp-DAh]
  int v55; // [rsp+2Ch] [rbp-D4h]
  KSPIN_LOCK v56; // [rsp+30h] [rbp-D0h]
  __int64 v57; // [rsp+38h] [rbp-C8h]
  _DWORD *v58; // [rsp+40h] [rbp-C0h]
  KSPIN_LOCK v59; // [rsp+48h] [rbp-B8h]
  volatile signed __int64 *v60; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK v61; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A0h]
  _QWORD *v63; // [rsp+68h] [rbp-98h]
  __int64 v64; // [rsp+70h] [rbp-90h]
  __int64 v65; // [rsp+78h] [rbp-88h]
  __int64 v66; // [rsp+80h] [rbp-80h]
  __int64 v67; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v68; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v69; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v71[20]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v72[18]; // [rsp+160h] [rbp+60h] BYREF

  v53 = a3;
  v52[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v72, 0, 0x88uLL);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( (SpinLock[3] & 1) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221226041LL;
  }
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v55 = 0;
  if ( !a2 )
    goto LABEL_38;
  v11 = SpinLock[13];
  v52[0] = a2[1];
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 24) == 1 )
    {
      v8 = InetValidateLocalAddressAf(SpinLock[14]);
      if ( !v8 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 3221225793LL;
      }
    }
  }
  v12 = SpinLock[10];
  v13 = 0LL;
  v14 = 0LL;
  v57 = 0LL;
  v69 = 0LL;
  v60 = 0LL;
  v58 = (_DWORD *)v12;
  if ( !v12 )
  {
    v7 = -1073741808;
    goto LABEL_32;
  }
  v15 = SpinLock[5];
  v16 = SpinLock[3] & 0x20;
  v17 = SpinLock[14];
  HIWORD(v54) = a2[1];
  LOWORD(v54) = *((_WORD *)SpinLock + 84);
  v68 = SpinLock[9];
  v18 = *((_WORD *)SpinLock + 87);
  v56 = v15;
  v59 = v17;
  if ( v18 && !v16 )
  {
    v19 = *a2;
    if ( v18 != *a2 || v18 == 23 && (unsigned __int8)INETADDR_ISV4MAPPED(a2) )
      goto LABEL_12;
    goto LABEL_11;
  }
  v19 = *a2;
  if ( *a2 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 4)) )
  {
    if ( v16 || *(_WORD *)(v17 + 24) != v19 )
    {
LABEL_72:
      v7 = -1073741305;
      goto LABEL_32;
    }
LABEL_11:
    v10 = v17;
LABEL_12:
    v20 = 8LL;
    v21 = v19 == 23;
    v22 = 4LL;
    goto LABEL_13;
  }
  if ( v16 )
  {
    v10 = v17;
  }
  else
  {
    v49 = InetFindAndReferenceAf(&UdpInetTransport);
    v12 = (KSPIN_LOCK)v58;
    v10 = v49;
    v15 = v56;
    v13 = 0LL;
    v17 = v59;
  }
  v21 = *a2 == 23;
  v20 = 20LL;
  v22 = 16LL;
LABEL_13:
  if ( !v21 )
    v20 = v22;
  if ( !v10 )
    goto LABEL_72;
  v67 = (__int64)a2 + v20;
  if ( v16 || v17 != v10 )
    v23 = v13;
  else
    v23 = v12;
  if ( SpinLock == (PKSPIN_LOCK)-232LL )
  {
LABEL_74:
    v24 = v13;
    goto LABEL_22;
  }
  if ( v15 != v10 )
  {
    if ( v10 == SpinLock[32] )
    {
      v24 = SpinLock[31];
      goto LABEL_22;
    }
    goto LABEL_74;
  }
  v24 = SpinLock[29];
LABEL_22:
  if ( *a2 == 23 )
    v25 = *((_DWORD *)a2 + 6);
  else
    v25 = v13;
  LODWORD(v56) = dword_140235610;
  memset(v71, 0, sizeof(v71));
  v71[2] = v24;
  LODWORD(v71[3]) = 0;
  v71[4] = 0LL;
  LODWORD(v71[7]) = v25;
  v71[8] = v67;
  if ( v23 )
    v71[0] = v23;
  else
    LODWORD(v71[1]) = *v58;
  if ( v8 )
  {
    v71[9] = v8;
  }
  else
  {
    LODWORD(v71[10]) = scopeid_unspecified;
    v71[11] = 0LL;
  }
  v26 = *(_QWORD **)(v10 + 40);
  v71[19] = __PAIR64__(v54, v56);
  v71[16] = v68;
  v27 = *(__int64 (__fastcall **)())(*(_QWORD *)(v10 + 48) + 64LL);
  if ( v27 == IpNlpJoinPath )
    v28 = IppJoinPath(*v26, v71);
  else
    v28 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))v27)(v26, v71);
  v9 = v71[15];
  v7 = v28;
  if ( v28 < 0 && v10 != v59 )
    InetDereferenceAf(v10);
  v14 = v69;
LABEL_32:
  if ( v7 >= 0 )
  {
    v61 = v9;
    v64 = 0LL;
    v62 = 0LL;
    v63 = v72;
    v29 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v10 + 48) + 80LL);
    if ( v29 == IpNlpQueryPathInformation )
      PathInformation = IpNlpQueryPathInformation((__int64)&v61);
    else
      PathInformation = v29((__int64)&v61);
    v31 = v55;
    if ( PathInformation >= 0 )
      v31 = v64;
    v32 = *((unsigned __int16 *)SpinLock + 84);
    v33 = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD))*((_QWORD *)UdpRssHash + 1);
    v34 = *(_DWORD *)(v9 + 12);
    v55 = v31;
    v35 = v33(*(unsigned __int16 *)(v10 + 24), v32, v52[0]);
    v5 = v55;
    v6 = v34 ^ v35;
LABEL_38:
    v14 = SpinLock[37];
    v57 = SpinLock[39];
    v36 = (volatile signed __int64 *)SpinLock[38];
    *((_DWORD *)SpinLock + 71) = v6;
    v37 = v52[0];
    v60 = v36;
    SpinLock[37] = v9;
    SpinLock[39] = v10;
    *((_WORD *)SpinLock + 140) = v37;
    if ( a2 )
    {
      SpinLock[38] = v72[14];
      *((_DWORD *)SpinLock + 72) = HIDWORD(v72[15]);
      v38 = (LOBYTE(v72[15]) != 0 ? 0x200000 : 0) | SpinLock[3] & 0xFFDFFFFF;
      *((_DWORD *)SpinLock + 6) = v38;
      if ( v5 || *(_WORD *)(v10 + 24) == 23 && BYTE1(v72[15]) )
        v39 = 0x400000;
      else
        v39 = 0;
      *((_DWORD *)SpinLock + 6) = v38 & 0xFFBFFFFF | v39;
      UdpCacheDefaultUsoInformation(SpinLock);
      v61 = *(_QWORD *)(v10 + 40);
      v40 = *(_QWORD *)v9;
      v66 = 0LL;
      v65 = 17LL;
      v62 = 0LL;
      v63 = **(_QWORD ***)(v40 + 16);
      v64 = *(_QWORD *)(v9 + 16);
      v41 = *(__int64 (__fastcall **)(KSPIN_LOCK *))(*(_QWORD *)(v10 + 48) + 8LL);
      if ( (char *)v41 == (char *)IpNlpChecksumDatagram )
        v42 = IpNlpChecksumDatagram(&v61);
      else
        v42 = v41(&v61);
      v43 = *((unsigned int *)SpinLock + 81);
      *((_WORD *)SpinLock + 141) = v42;
      v44 = RtlCompute37Hash(v43, *(_QWORD *)(*(_QWORD *)v9 + 16LL), *(unsigned __int16 *)(SpinLock[39] + 72));
      v45 = SpinLock[39];
      *((_DWORD *)SpinLock + 80) = v44;
      v46 = RtlCompute37Hash(v44, v9 + 16, *(unsigned __int16 *)(v45 + 72));
      *((_DWORD *)SpinLock + 80) = v46;
      *((_DWORD *)SpinLock + 80) = RtlCompute37Hash(v46, v52, 2LL);
    }
    else
    {
      SpinLock[38] = 0LL;
      SpinLock[36] = 0LL;
    }
    if ( v8 )
    {
      v51 = SpinLock[13];
      if ( v8 != v51 )
      {
        SpinLock[13] = v8;
        v8 = v51;
      }
    }
    if ( a2 && v53 )
    {
      *((_DWORD *)SpinLock + 6) |= 0x800u;
    }
    else
    {
      v50 = *((_DWORD *)SpinLock + 6);
      if ( (v50 & 0x800) != 0 )
        *((_DWORD *)SpinLock + 6) = v50 & 0xFFFFF7FF;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v47 = v57;
  if ( v60 )
    InetDereferenceNextHopAf(v57, v60);
  if ( v14 )
  {
    InetLeavePathAf(v47);
    InetDereferenceAf(v47);
  }
  if ( v8 )
    InetDereferenceLocalAddressAf(SpinLock[14]);
  return (unsigned int)v7;
}
