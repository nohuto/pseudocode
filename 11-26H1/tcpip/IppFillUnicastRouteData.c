/*
 * XREFs of IppFillUnicastRouteData @ 0x14005F790
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x140145A40 (IpGetAllRouteParameters.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer @ 0x1400604E4 (McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     IppGetFirstHopAddress @ 0x140103350 (IppGetFirstHopAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppFillUnicastRouteData(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 **v7; // r13
  __int64 v8; // r10
  __int64 v11; // r15
  KIRQL v12; // al
  unsigned int LockArray_high; // ecx
  unsigned int v14; // ebx
  volatile signed __int32 *v15; // rbx
  char v16; // cl
  __int64 *v17; // rbx
  int v18; // r12d
  int *v19; // r13
  __int64 v20; // rax
  _DWORD *v21; // rbx
  bool v22; // zf
  int v23; // ecx
  int *v24; // rax
  int v25; // ecx
  __int64 v26; // rbx
  int i; // edx
  int v28; // eax
  int v29; // eax
  _DWORD *v30; // rdx
  __int128 v32; // xmm0
  __int128 *v33; // rax
  __int128 v34; // xmm0
  int v35; // r15d
  unsigned int v36; // eax
  unsigned __int64 v37; // r14
  int v38; // eax
  unsigned int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  unsigned int v42; // ecx
  int v43; // eax
  __int64 v44; // rax
  const void *FirstHopAddress; // rdx
  void *v46; // rcx
  size_t v47; // r8
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  __int64 v50; // r10
  int v51; // r13d
  int v52; // r8d
  __int128 *v53; // r12
  __int128 *v54; // r8
  unsigned __int16 v55; // r13
  int RouteKeyUnderLock; // eax
  char v57; // [rsp+A0h] [rbp-80h] BYREF
  _BYTE v58[3]; // [rsp+A1h] [rbp-7Fh] BYREF
  unsigned __int16 v59; // [rsp+A4h] [rbp-7Ch] BYREF
  KIRQL v60; // [rsp+A8h] [rbp-78h]
  int v61; // [rsp+ACh] [rbp-74h]
  __int64 **v62; // [rsp+B0h] [rbp-70h]
  __int64 v63; // [rsp+B8h] [rbp-68h]
  __int64 v64; // [rsp+C0h] [rbp-60h] BYREF
  int *v65; // [rsp+C8h] [rbp-58h] BYREF
  int *v66; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+D8h] [rbp-48h]
  __int64 v68; // [rsp+E0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-38h] BYREF
  _QWORD *v70; // [rsp+100h] [rbp-20h]
  _BYTE v71[80]; // [rsp+110h] [rbp-10h] BYREF
  _OWORD v72[8]; // [rsp+160h] [rbp+40h] BYREF
  _OWORD v73[8]; // [rsp+1E0h] [rbp+C0h] BYREF

  v7 = (__int64 **)(a2 + 56);
  v8 = a6;
  v70 = a7;
  v67 = a6;
  v62 = (__int64 **)(a2 + 56);
  v61 = a3;
  v68 = a1;
  if ( a4 )
  {
    *(_DWORD *)a4 = *(_DWORD *)**v7;
    v11 = **v7;
    v12 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v14 = *(_DWORD *)(v11 + 264);
    v60 = v12;
    v63 = LockArray_high;
    v15 = (volatile signed __int32 *)(v11 + ((unsigned __int64)(LockArray_high & v14) << 6) + 320);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(v15);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 256)) )
    {
      _InterlockedDecrement(v15);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 256), &LockHandle);
      _InterlockedIncrement(v15);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v16 = *(_BYTE *)(a2 + 28);
    v57 = 0;
    v58[0] = 0;
    v64 = 0LL;
    v66 = 0LL;
    v65 = 0LL;
    v59 = 0;
    if ( v16 >= 0 )
    {
      v18 = -1073741275;
    }
    else
    {
      v17 = *v7;
      v18 = 0;
      v19 = *(int **)(**v7 + 40);
      if ( (v16 & 1) == 0 )
      {
        v20 = *(_QWORD *)(a2 + 160);
        if ( v20 )
          v17 = *(__int64 **)(v20 + 16);
      }
      v21 = (_DWORD *)v17[2];
      PtGetKey(a2, &v64, &v59);
      (*((void (__fastcall **)(__int64, _QWORD, int **, char *, int **, _BYTE *))v19 + 24))(
        v64,
        v59,
        &v66,
        &v57,
        &v65,
        v58);
      v22 = v19 == &Ipv4Global;
      v7 = (__int64 **)(a2 + 56);
      if ( v22 )
      {
        v23 = *v66;
        *(_BYTE *)(a4 + 8) = v57;
        v24 = v65;
        *(_DWORD *)(a4 + 4) = v23;
        v25 = *v24;
        *(_BYTE *)(a4 + 16) = v58[0];
        *(_DWORD *)(a4 + 12) = v25;
        *(_QWORD *)(a4 + 24) = (*v7)[2];
        *(_QWORD *)(a4 + 32) = v21;
        *(_DWORD *)(a4 + 40) = *(_DWORD *)(a2 + 192);
      }
      else
      {
        v32 = *(_OWORD *)v66;
        *(_BYTE *)(a4 + 20) = v57;
        v33 = (__int128 *)v65;
        *(_OWORD *)(a4 + 4) = v32;
        v34 = *v33;
        *(_BYTE *)(a4 + 38) = v58[0];
        *(_OWORD *)(a4 + 22) = v34;
        *(_QWORD *)(a4 + 40) = (*v7)[2];
        *(_QWORD *)(a4 + 48) = v21;
        *(_OWORD *)(a4 + 56) = *(_OWORD *)(a2 + 192);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11
                                                    + ((unsigned __int64)((unsigned int)v63 & *(_DWORD *)(v11 + 264)) << 6)
                                                    + 320));
    KeLowerIrql(v60);
    if ( v18 < 0 )
      return (unsigned int)v18;
    a3 = v61;
    v8 = v67;
  }
  else
  {
    v62 = (__int64 **)(a2 + 56);
  }
  if ( a5 )
  {
    v26 = **v7;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v26 + 256), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v26 + 264); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v26 + 320) )
        ;
    }
    if ( (*(_BYTE *)(a2 + 28) & 4) != 0 )
      goto LABEL_17;
    v35 = *(_DWORD *)(a2 + 112);
    if ( !v35 )
      goto LABEL_17;
    LODWORD(v66) = *(_DWORD *)(a2 + 108);
    LODWORD(v65) = *(_DWORD *)(a2 + 116);
    v36 = *(_DWORD *)(a2 + 116);
    v37 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v36 == -1 )
    {
      v38 = -1;
    }
    else
    {
      v48 = v37 - *(_DWORD *)(a2 + 108);
      v38 = v48 >= v36 ? 0 : v36 - v48;
    }
    *(_DWORD *)(a2 + 116) = v38;
    v39 = *(_DWORD *)(a2 + 112);
    if ( v39 == -1 )
    {
      v40 = -1;
    }
    else
    {
      v49 = v37 - *(_DWORD *)(a2 + 108);
      v40 = v49 < v39 ? v39 - v49 : 0;
    }
    *(_DWORD *)(a2 + 112) = v40;
    *(_DWORD *)(a2 + 108) = v37;
    memset(v73, 0, sizeof(v73));
    memset(v72, 0, sizeof(v72));
    if ( (byte_14023682F & 1) == 0 )
      goto LABEL_17;
    memset(v71, 0, 0x48uLL);
    v55 = *(_WORD *)(*(_QWORD *)(**v7 + 40) + 28LL);
    v59 = v55;
    RouteKeyUnderLock = IppGetRouteKeyUnderLock(a2, v71);
    if ( v55 == 2 )
    {
      if ( RouteKeyUnderLock >= 0 )
      {
        v53 = (__int128 *)&v71[4];
        LODWORD(v63) = v71[8];
        goto LABEL_77;
      }
    }
    else if ( RouteKeyUnderLock >= 0 )
    {
      v53 = (__int128 *)&v71[4];
      LODWORD(v63) = v71[20];
      if ( v71 != (_BYTE *)-56LL )
      {
LABEL_77:
        LODWORD(v64) = SOCKADDR_SIZE(v55);
        INETADDR_SETSOCKADDR(v55, (__int64)v72, v54, scopeid_unspecified.Value, 0);
LABEL_74:
        if ( v53 )
        {
          v51 = SOCKADDR_SIZE(v55);
          INETADDR_SETSOCKADDR(v59, (__int64)v73, v53, scopeid_unspecified.Value, 0);
        }
        else
        {
          v51 = 0;
          memset(v73, 0, sizeof(v73));
        }
        if ( dword_14022C424 )
        {
          if ( TcpipTraceFiltersExist && (*((_BYTE *)*v62 + 396) & 2) == 0 )
          {
            v7 = v62;
            goto LABEL_17;
          }
          if ( (byte_14023682F & 1) != 0 )
            McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(**v62 + 40),
              v52,
              *((_DWORD *)*v62 + 2),
              *(_QWORD *)(*(_QWORD *)(**v62 + 40) + 8LL),
              *(_DWORD *)**v62,
              v51,
              (__int64)v73,
              v63,
              v64,
              (__int64)v72,
              *(_DWORD *)(a2 + 124),
              *(_DWORD *)(a2 + 48),
              v37,
              (char)v66,
              v35,
              (char)v65,
              *(_DWORD *)(a2 + 108),
              *(_DWORD *)(a2 + 112),
              *(_DWORD *)(a2 + 116));
        }
        v7 = v62;
LABEL_17:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        a3 = v61;
        if ( v61 )
        {
          if ( v61 == 1 )
          {
            *(_OWORD *)a5 = 0LL;
            *(_OWORD *)(a5 + 16) = 0LL;
          }
        }
        else
        {
          *(_OWORD *)a5 = 0LL;
          *(_OWORD *)(a5 + 12) = 0LL;
        }
        *(_BYTE *)a5 = *(_BYTE *)(a2 + 72);
        v28 = *(_DWORD *)(a2 + 112) >> 1;
        if ( *(_DWORD *)(a2 + 112) == -1 )
          v28 = -1;
        *(_DWORD *)(a5 + 4) = v28;
        v29 = *(_DWORD *)(a2 + 116) >> 1;
        if ( *(_DWORD *)(a2 + 116) == -1 )
          v29 = -1;
        *(_DWORD *)(a5 + 8) = v29;
        *(_DWORD *)(a5 + 12) = *(_DWORD *)(a2 + 124);
        if ( a3 >= 1 )
          *(_DWORD *)(a5 + 28) = *(_DWORD *)(a2 + 132);
        v8 = v67;
        *(_DWORD *)(a5 + 16) = *(_DWORD *)(a2 + 128);
        *(_BYTE *)(a5 + 20) = *(_BYTE *)(a2 + 28) & 1;
        *(_BYTE *)(a5 + 21) = (*(_BYTE *)(a2 + 28) & 8) != 0;
        *(_BYTE *)(a5 + 26) = (*(_BYTE *)(a2 + 28) & 0x10) != 0;
        *(_BYTE *)(a5 + 22) = (*(_BYTE *)(a2 + 28) & 2) != 0;
        *(_BYTE *)(a5 + 23) = (*(_BYTE *)(a2 + 28) & 4) != 0;
        *(_BYTE *)(a5 + 24) = *(_BYTE *)(a2 + 29) & 1;
        *(_BYTE *)(a5 + 25) = (*(_BYTE *)(a2 + 29) & 2) != 0;
        goto LABEL_26;
      }
LABEL_73:
      LODWORD(v64) = 0;
      memset(v72, 0, sizeof(v72));
      goto LABEL_74;
    }
    v53 = 0LL;
    LODWORD(v63) = 0;
    goto LABEL_73;
  }
LABEL_26:
  if ( v8 )
  {
    if ( a3 )
    {
      if ( a3 == 1 )
        *(_OWORD *)v8 = 0LL;
    }
    else
    {
      *(_DWORD *)v8 = 0;
    }
    v41 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v42 = ((v41 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v41) >> 1)) >> 8) - *(_DWORD *)(a2 + 104);
    v43 = v42 >> 1;
    if ( v42 == -1 )
      v43 = -1;
    *(_DWORD *)v8 = v43;
    if ( a3 < 1 )
    {
      FirstHopAddress = (const void *)IppGetFirstHopAddress(
                                        a2,
                                        v41,
                                        *(unsigned __int16 *)(*(_QWORD *)(v68 + 16) + 6LL),
                                        0x624DD2F1A9FBE77LL);
      v46 = (void *)(v50 + 4);
    }
    else
    {
      *(_DWORD *)(v8 + 4) = *(_DWORD *)(a2 + 140);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(a2 + 144);
      *(_DWORD *)(v8 + 12) = *(_DWORD *)(a2 + 148);
      v44 = *(_QWORD *)(a2 + 160);
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        FirstHopAddress = **(const void ***)(v44 + 16);
      }
      else
      {
        FirstHopAddress = (const void *)(v44 + 168);
        if ( !v44 )
          FirstHopAddress = (const void *)(a2 + 192);
      }
      v46 = (void *)(v8 + 16);
      v47 = *(unsigned __int16 *)(*(_QWORD *)(v68 + 16) + 6LL);
    }
    memmove(v46, FirstHopAddress, v47);
    a3 = v61;
  }
  v30 = v70;
  if ( v70 )
  {
    if ( (unsigned int)a3 <= 1 )
      *v70 = 0LL;
    v30[1] = *((_DWORD *)*v7 + 2);
    *v30 = *(_DWORD *)(a2 + 48);
  }
  return 0LL;
}
