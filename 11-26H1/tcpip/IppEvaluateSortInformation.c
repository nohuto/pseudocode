/*
 * XREFs of IppEvaluateSortInformation @ 0x14005ADF0
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1400DA190 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppProcessInternetConnectivityFlags @ 0x14003BCB0 (IppProcessInternetConnectivityFlags.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindWolContext @ 0x14005D020 (IppFindWolContext.c)
 *     IppGetRouteFromPath @ 0x140060340 (IppGetRouteFromPath.c)
 *     IppCleanupPathForReuse @ 0x14006CF4C (IppCleanupPathForReuse.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

void __fastcall IppEvaluateSortInformation(
        _DWORD *a1,
        __int64 *a2,
        _WORD *a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        unsigned __int8 *a7)
{
  _WORD *v7; // r12
  char *v11; // rdi
  KIRQL v12; // si
  unsigned int v13; // r10d
  _BYTE *v14; // rdx
  char *v15; // r11
  _BYTE *v16; // r9
  unsigned int i; // eax
  unsigned __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // rax
  _WORD *v21; // rdi
  IN6_ADDR *v22; // r14
  unsigned int v23; // edi
  __int64 v24; // r15
  int *InterfaceByIndex; // rsi
  __int64 (__fastcall *v26)(IN6_ADDR *); // rax
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  int v30; // ebx
  bool v31; // zf
  __int64 v32; // r14
  __int64 v33; // rcx
  __int64 v34; // r15
  __m128i *v35; // rax
  unsigned int v36; // r8d
  __m128i v37; // xmm1
  __int16 v38; // r9
  unsigned __int64 v39; // r10
  __int16 v40; // cx
  __int8 *v41; // rax
  __int8 *v42; // r11
  __int16 v43; // dx
  __int8 *v44; // rbx
  __int8 *v45; // rdi
  __int16 *v46; // rsi
  __int8 *v47; // r14
  __int8 *v48; // r15
  __int8 *v49; // r12
  __int8 *v50; // r13
  __int64 v51; // rdx
  char **v52; // rdx
  char *v53; // rcx
  char v54; // r8
  char v55; // al
  unsigned int v56; // ecx
  int v57; // edx
  unsigned int v58; // ebx
  __int64 v59; // rsi
  __int64 v60; // rdi
  _DWORD *v61; // rdx
  __int128 v62; // xmm1
  __int64 v63; // rcx
  _WORD *v64; // r11
  __int64 k; // r8
  char v66; // dl
  int v67; // r9d
  char v68; // r10
  int v69; // edx
  unsigned __int8 v70; // al
  unsigned __int8 *v71; // r12
  unsigned int v72; // ecx
  char *v73; // rdi
  KIRQL v74; // si
  unsigned int v75; // r10d
  _BYTE *v76; // rdx
  char *v77; // r11
  _BYTE *v78; // r9
  unsigned int m; // ecx
  unsigned __int64 v80; // rbx
  char v81; // cl
  int v82; // r9d
  char v83; // dl
  int v84; // r8d
  unsigned __int16 *v85; // r12
  __int64 v86; // rsi
  KIRQL v87; // r15
  unsigned int LockArray_high; // r14d
  volatile signed __int32 *v89; // rbx
  __int64 v90; // rdi
  __int64 v91; // r13
  __int64 v92; // rdx
  __int64 v93; // rdx
  int v94; // r8d
  __int64 v95; // rcx
  __int64 v96; // rdx
  signed __int64 v97; // rax
  bool v98; // cc
  signed __int64 v99; // rax
  __int64 v100; // rbx
  KIRQL v101; // si
  __int64 WolContext; // rax
  __int64 v103; // rax
  int v104; // eax
  unsigned __int64 v105; // rbx
  __int64 v106; // rcx
  char v107; // al
  __int64 RouteFromPath; // rax
  volatile signed __int64 *v109; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v111; // rcx
  __int64 v112; // rbx
  __int64 v113; // rcx
  char v114; // al
  int ThreadObjectCompartmentId; // ebx
  KIRQL v116; // di
  _QWORD **v117; // r8
  _QWORD *j; // rcx
  char v119; // al
  __m128i v120; // [rsp+38h] [rbp-B9h] BYREF
  _WORD *v121; // [rsp+48h] [rbp-A9h]
  _QWORD *v122; // [rsp+50h] [rbp-A1h]
  unsigned __int64 v123; // [rsp+58h] [rbp-99h]
  char *v124; // [rsp+60h] [rbp-91h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-89h] BYREF
  __int64 v126; // [rsp+80h] [rbp-71h]
  unsigned int *v127; // [rsp+88h] [rbp-69h]
  _WORD *v128; // [rsp+90h] [rbp-61h]
  __int64 v129; // [rsp+98h] [rbp-59h]
  __int128 v130; // [rsp+A0h] [rbp-51h]
  __int128 v131; // [rsp+B0h] [rbp-41h]
  _OWORD Buf2[2]; // [rsp+C0h] [rbp-31h] BYREF

  v7 = a3 + 4;
  *(_QWORD *)&v131 = a6;
  v127 = a5;
  *(_WORD *)a7 = 0;
  v126 = a4;
  v11 = 0LL;
  v121 = a3;
  v124 = 0LL;
  v128 = a3 + 4;
  *(_QWORD *)&Buf2[0] = 23LL;
  memset((char *)Buf2 + 8, 0, 20);
  v130 = 0LL;
  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140232C68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_140232C68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_140232C68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = 0;
  if ( !dword_140232C70 )
    goto LABEL_14;
  do
  {
    v14 = v7;
    v15 = (char *)Src + 28 * v13;
    v16 = v15;
    for ( i = *((_DWORD *)v15 + 4); i > 8; i -= 8 )
    {
      if ( *v14 != *v16 )
        goto LABEL_12;
      ++v16;
      ++v14;
    }
    if ( (!i || *v14 >> (8 - i) == *v16 >> (8 - i)) && (!v11 || *((_DWORD *)v11 + 4) < *((_DWORD *)v15 + 4)) )
      v11 = (char *)Src + 28 * v13;
LABEL_12:
    ++v13;
  }
  while ( v13 < dword_140232C70 );
  if ( !v11 )
LABEL_14:
    v11 = (char *)&NullPrefixPolicy;
  v18 = *(_QWORD *)(v11 + 20);
  _InterlockedDecrement(&dword_140232C68);
  v123 = v18;
  KeLowerIrql(v12);
  *((_DWORD *)a7 + 2) = v18;
  if ( *v7 || a3[5] || a3[6] || a3[7] || a3[8] || a3[9] != 0xFFFF )
  {
    v19 = (__int64)a1;
    v122 = a1;
    v20 = 4LL;
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
    {
LABEL_222:
      *a7 |= 1u;
      return;
    }
    v19 = *a2;
    v122 = (_QWORD *)v19;
    if ( !v19 )
    {
      ThreadObjectCompartmentId = *a1;
      if ( !*a1 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v116 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel(&SpinLock);
      v117 = (_QWORD **)(qword_140222740 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_14022273C - 1)));
      for ( j = *v117; ; j = (_QWORD *)*j )
      {
        if ( j == v117 )
        {
          _InterlockedDecrement(&dword_140222750);
          KeLowerIrql(v116);
          *a2 = 0LL;
          goto LABEL_222;
        }
        v19 = (__int64)(j - 6);
        v122 = j - 6;
        if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
          break;
      }
      if ( _InterlockedIncrement64(j - 2) <= 1 )
        __fastfail(0xEu);
      _InterlockedDecrement(&dword_140222750);
      KeLowerIrql(v116);
      *a2 = v19;
      if ( !v19 )
      {
        *a7 |= 1u;
        return;
      }
    }
    v20 = 10LL;
  }
  v21 = v121;
  v22 = (IN6_ADDR *)&v121[v20];
  a7[12] = (*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)(v19 + 40) + 168LL))(&v121[v20]);
  v23 = *((_DWORD *)v21 + 6);
  if ( v23 >> 28 == 1 )
  {
    InterfaceByIndex = (int *)IppFindInterfaceByIndex(v19, v23 & 0xFFFFFFF);
    if ( !InterfaceByIndex )
    {
LABEL_212:
      *a7 |= 1u;
      return;
    }
    v24 = *(_QWORD *)(v19 + 40);
    v23 = 0;
    v27 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v24 + 168))(v22);
    goto LABEL_20;
  }
  v24 = *(_QWORD *)(v19 + 40);
  InterfaceByIndex = 0LL;
  v26 = *(__int64 (__fastcall **)(IN6_ADDR *))(v24 + 168);
  if ( v23 < 0x10000000 )
  {
    v27 = v26(v22);
LABEL_20:
    v28 = v23 & 0xFFFFFFF | (v27 << 28);
    goto LABEL_21;
  }
  if ( v23 >> 28 != (unsigned int)v26(v22) )
    goto LABEL_230;
  v28 = v23;
LABEL_21:
  if ( v28 >> 28 == 14 )
  {
    if ( (v28 & 0xFFFFFFF) == 0 )
    {
      v29 = *(_DWORD *)v19 ^ v28;
LABEL_24:
      v28 ^= v29 & 0xFFFFFFF;
      goto LABEL_25;
    }
    goto LABEL_230;
  }
  if ( *(_WORD *)(v24 + 28) == 23 )
    v107 = IN6_IS_ADDR_LOOPBACK(v22);
  else
    v107 = v22->u.Byte[0] == 127;
  if ( v107 )
  {
    if ( (v28 & 0xFFFFFFF) == 0 )
    {
      v29 = *(_DWORD *)(v19 + 28) ^ v28;
      goto LABEL_24;
    }
LABEL_230:
    *a7 |= 1u;
    if ( InterfaceByIndex )
      IppDereferenceInterface(InterfaceByIndex);
    return;
  }
LABEL_25:
  if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v19 + 40) + 176LL))(v22) )
  {
LABEL_151:
    v30 = -1073741305;
    goto LABEL_29;
  }
  if ( !InterfaceByIndex )
    goto LABEL_27;
  v103 = v28 >> 28;
  if ( (unsigned int)v103 <= 1 )
  {
    v104 = InterfaceByIndex[2];
  }
  else if ( (unsigned int)v103 >= 0xE )
  {
    v104 = **(_DWORD **)InterfaceByIndex;
  }
  else
  {
    v104 = InterfaceByIndex[v103 + 192] & 0xFFFFFFF;
  }
  if ( (v28 & 0xFFFFFFF) != 0 )
  {
    if ( (v28 & 0xFFFFFFF) != v104 )
      goto LABEL_151;
  }
  else
  {
    v28 ^= (v28 ^ v104) & 0xFFFFFFF;
  }
LABEL_27:
  v30 = IppFindOrCreatePath(v19, v22, v28, (__int64)InterfaceByIndex, 0LL, &v124);
  if ( v30 == -1073741275 )
    v30 = -1073741252;
LABEL_29:
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( v30 < 0 )
    goto LABEL_212;
  v123 >>= 32;
  v31 = *v7 == 0;
  v32 = *(_QWORD *)v124;
  v129 = *(_QWORD *)v124;
  if ( v31 && !v121[5] && !v121[6] && !v121[7] && !v121[8] && v121[9] == 0xFFFF )
  {
    v34 = v32 + 16;
    v52 = *(char ***)(v32 + 16);
    *((_QWORD *)&Buf2[0] + 1) = *(_QWORD *)in6addr_v4mappedprefix.u.Byte;
    v53 = *v52;
    v54 = **v52;
    LODWORD(Buf2[1]) = *(_DWORD *)&in6addr_v4mappedprefix.u.Word[4];
    *(_WORD *)((char *)&Buf2[1] + 5) = *(_WORD *)(v53 + 1);
    v55 = v53[3];
    v56 = *((_DWORD *)v52 + 2);
    BYTE7(Buf2[1]) = v55;
    BYTE4(Buf2[1]) = v54;
    DWORD2(Buf2[1]) = v56;
    if ( DWORD1(Buf2[1]) == -1 )
    {
      v57 = 2;
    }
    else if ( (BYTE4(Buf2[1]) & 0xF0) == 0xE0 )
    {
      if ( (DWORD1(Buf2[1]) & 0xFFFFFF) == 0xE0 )
      {
        v57 = 2;
      }
      else if ( WORD2(Buf2[1]) == 0xFFEF )
      {
        v57 = 4;
      }
      else
      {
        if ( BYTE4(Buf2[1]) != 0xEF )
        {
LABEL_65:
          v57 = 14;
          goto LABEL_66;
        }
        v57 = 5;
      }
    }
    else
    {
      if ( BYTE4(Buf2[1]) != 127 && WORD2(Buf2[1]) != 0xFEA9 )
        goto LABEL_65;
      v57 = 2;
    }
LABEL_66:
    if ( v57 == 14 || v54 == 127 )
    {
      v56 = 0;
      DWORD2(Buf2[1]) = 0;
    }
    if ( v56 >> 28 == v57 )
      DWORD2(Buf2[1]) = v56 & 0xFFFFFFF;
    goto LABEL_70;
  }
  v33 = *(_QWORD *)(v32 + 16);
  v34 = v32 + 16;
  *(_QWORD *)&v130 = v32 + 16;
  v35 = *(__m128i **)v33;
  v36 = *(_DWORD *)(v33 + 8);
  DWORD2(Buf2[1]) = v36;
  v37 = *v35;
  v38 = _mm_cvtsi128_si32(*v35);
  v39 = v35->m128i_i64[0];
  *(__m128i *)((char *)Buf2 + 8) = *v35;
  if ( (_BYTE)v38 == 0xFF )
  {
    v51 = (v39 >> 8) & 0xF;
  }
  else
  {
    v120 = 0LL;
    if ( (((unsigned __int8)Buf2 + 8) & 1) != 0 )
    {
      v40 = _mm_cvtsi128_si32(v37);
      v41 = &v120.m128i_i8[1];
      v120 = v37;
      v42 = &v120.m128i_i8[2];
      v43 = v40;
      v44 = &v120.m128i_i8[4];
      v45 = &v120.m128i_i8[6];
      v46 = &v120.m128i_i16[4];
      v47 = &v120.m128i_i8[10];
      v48 = &v120.m128i_i8[12];
      v49 = &v120.m128i_i8[14];
      v50 = &v120.m128i_i8[1];
    }
    else
    {
      LOBYTE(v40) = v38;
      v41 = (char *)Buf2 + 9;
      v43 = v38;
      v42 = (char *)Buf2 + 10;
      v44 = (char *)Buf2 + 12;
      v45 = (char *)Buf2 + 14;
      v46 = (__int16 *)&Buf2[1];
      v47 = (char *)&Buf2[1] + 2;
      v48 = (char *)&Buf2[1] + 4;
      v49 = (char *)&Buf2[1] + 6;
      v50 = (char *)Buf2 + 9;
    }
    if ( ((_BYTE)v40 != 0xFE || (*v41 & 0xC0) != 0x80)
      && (v43
       || *(_WORD *)v42
       || *(_WORD *)v44
       || *(_WORD *)v45
       || *v46
       || *(_WORD *)v47
       || *(_WORD *)v48
       || *(_WORD *)v49 != 256) )
    {
      if ( (_BYTE)v40 == 0xFE && (*v50 & 0xC0) == 0xC0 )
        LODWORD(v51) = 5;
      else
        LODWORD(v51) = 14;
    }
    else
    {
      LODWORD(v51) = 2;
    }
    v19 = (__int64)v122;
    v7 = v128;
    v32 = v129;
    v34 = v130;
  }
  if ( !v38
    && !WORD1(v39)
    && !WORD2(v39)
    && !HIWORD(v39)
    && !LOWORD(Buf2[1])
    && __PAIR32__(WORD1(Buf2[1]), 0) == WORD2(Buf2[1])
    && WORD3(Buf2[1]) == 256
    || (_DWORD)v51 == 14 )
  {
    v36 = 0;
    DWORD2(Buf2[1]) = 0;
  }
  if ( v36 >> 28 == (_DWORD)v51 )
    DWORD2(Buf2[1]) = v36 & 0xFFFFFFF;
LABEL_70:
  v58 = 0;
  v59 = v126;
  v60 = *v127;
  while ( v58 < (unsigned int)v60 )
  {
    if ( !memcmp((const void *)(v59 + 28LL * v58), Buf2, 0x1CuLL) )
      goto LABEL_75;
    ++v58;
  }
  v61 = v127;
  v62 = *(_OWORD *)((char *)Buf2 + 12);
  v63 = 28 * v60;
  *(_OWORD *)(v63 + v59) = Buf2[0];
  *(_OWORD *)(v63 + v59 + 12) = v62;
  v58 = (*v61)++;
LABEL_75:
  *(_DWORD *)v131 = v58;
  if ( *(_BYTE *)(*(_QWORD *)(v19 + 40) + 19720LL) )
  {
    v71 = a7;
    a7[13] = 0;
  }
  else
  {
    v64 = v121;
    for ( k = 0LL; ; k = (unsigned int)(k + 1) )
    {
      if ( (_DWORD)k == 16 )
      {
        v70 = 0x80;
        goto LABEL_84;
      }
      v66 = *((_BYTE *)v121 + k + 8);
      v67 = *((unsigned __int8 *)Buf2 + k + 8);
      if ( v66 != (_BYTE)v67 )
        break;
    }
    v68 = 0;
    if ( (v66 & 0x80) == (v67 & 0x80) )
    {
      do
        v69 = 1 << (6 - v68++);
      while ( (unsigned __int8)(v69 & *((_BYTE *)v121 + k + 8)) == (v69 & v67) );
      v64 = v121;
    }
    v70 = v68 + 8 * k;
LABEL_84:
    a7[13] = v70;
    if ( *v7 || v64[5] || v64[6] || v64[7] || v64[8] || v64[9] != 0xFFFF )
    {
      v71 = a7;
    }
    else
    {
      v71 = a7;
      v70 -= 96;
      a7[13] = v70;
    }
    v72 = *(_DWORD *)(v32 + 188);
    if ( v70 > v72 )
      v71[13] = v72;
  }
  v131 = 0LL;
  v73 = 0LL;
  v74 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140232C68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_140232C68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_140232C68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v75 = 0;
  if ( !dword_140232C70 )
    goto LABEL_101;
  do
  {
    v76 = (char *)Buf2 + 8;
    v77 = (char *)Src + 28 * v75;
    v78 = v77;
    for ( m = *((_DWORD *)v77 + 4); m > 8; m -= 8 )
    {
      if ( *v76 != *v78 )
        goto LABEL_99;
      ++v78;
      ++v76;
    }
    if ( (!m || *v76 >> (8 - m) == *v78 >> (8 - m)) && (!v73 || *((_DWORD *)v73 + 4) < *((_DWORD *)v77 + 4)) )
      v73 = (char *)Src + 28 * v75;
LABEL_99:
    ++v75;
  }
  while ( v75 < dword_140232C70 );
  if ( !v73 )
LABEL_101:
    v73 = (char *)&NullPrefixPolicy;
  v80 = *(_QWORD *)(v73 + 20);
  _InterlockedDecrement(&dword_140232C68);
  KeLowerIrql(v74);
  if ( (_DWORD)v123 != -1 )
  {
    v105 = HIDWORD(v80);
    if ( (_DWORD)v123 != (_DWORD)v105 && (_DWORD)v105 != -1 )
      *v71 |= 8u;
  }
  v81 = 0;
  v82 = v71[12];
  v83 = *v71 & 0xFD;
  v84 = *(_DWORD *)(*(_QWORD *)v34 + 8LL) >> 28;
  if ( v84 != v82 )
    v81 = 2;
  *v71 = v81 | *v71 & 0xFD;
  if ( *(_DWORD *)(v32 + 104) != 4 )
  {
    v119 = 4;
    if ( v84 != v82 )
      v119 = 6;
    *v71 = v119 | v83;
  }
  v85 = (unsigned __int16 *)v124;
  v86 = **(_QWORD **)(*(_QWORD *)v124 + 8LL);
  v87 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v89 = (volatile signed __int32 *)(v86 + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v86 + 840)) << 6) + 896);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v89);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v86 + 832)) )
  {
    _InterlockedDecrement(v89);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v86 + 832), &LockHandle);
    _InterlockedIncrement(v89);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v90 = *((_QWORD *)v85 + 24);
  if ( v90 )
  {
    if ( *(_DWORD *)v90 == 1634496585 )
    {
      v106 = *(_QWORD *)(v90 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v106
                                        + (unsigned int)(*(_DWORD *)(v106 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v106 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v106 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v90 == 1701736521 )
    {
      v91 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v90 + 96), 2uLL);
      v92 = v91 + 2;
      if ( v91 < 1 )
        __fastfail(0xEu);
      if ( v92 >> 1 == 1 && (v92 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v90 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v90 + 8) + 344LL) + 88LL));
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v86
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v86 + 840)) << 6)
                                                  + 896));
  KeLowerIrql(v87);
  if ( v90 )
  {
    v93 = *a7;
    *((_DWORD *)a7 + 1) = *(_DWORD *)(*(_QWORD *)(v90 + 8) + 400LL);
    LOBYTE(v93) = v93 & 0x7F;
    v94 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v90 + 8) + 48LL) + 12LL);
    v95 = 0LL;
    if ( v94 == 131 )
      v95 = 128LL;
    *a7 = v95 | v93;
    if ( *(_DWORD *)v90 == 1701736521 )
    {
      if ( *(_BYTE *)(v90 + 80)
        || *(_DWORD *)(*(_QWORD *)(v90 + 16) + 96LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v90 + 8) + 395LL) & 8) != 0 )
      {
        v114 = 1;
        if ( v94 == 131 )
          v114 = -127;
        *a7 = v114 | v93;
      }
      RouteFromPath = IppGetRouteFromPath(v85);
      v109 = (volatile signed __int64 *)RouteFromPath;
      if ( RouteFromPath )
      {
        IppProcessInternetConnectivityFlags(RouteFromPath, v90, a7);
        IppDereferenceRoute(v109);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v95, v93) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v90 + 8) + 48LL) + 28LL) & 0x1400) == 0x1400 )
      {
        v100 = *(_QWORD *)(*(_QWORD *)v85 + 8LL);
        v101 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v100 + 376));
        WolContext = IppFindWolContext(*(_QWORD *)v85);
        if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
          a7[1] |= 4u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v85 + 8LL) + 384LL));
        KeLowerIrql(v101);
      }
      else
      {
        a7[1] |= 4u;
      }
    }
    if ( *(_DWORD *)v90 == 1634496585 )
    {
      IppDereferenceLocalAddress(v90);
    }
    else if ( *(_DWORD *)v90 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v90);
    }
  }
  else
  {
    *a7 |= 1u;
  }
  v96 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *((_DWORD *)v85 + 26) = (v96 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v96) >> 1)) >> 8;
  v97 = _InterlockedExchangeAdd64((volatile signed __int64 *)v85 + 11, 0xFFFFFFFFFFFFFFFFuLL);
  v98 = v97 <= 1;
  v99 = v97 - 1;
  if ( v98 )
  {
    if ( v99 )
      __fastfail(0xEu);
    v112 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)v85 + 8LL) + 40LL);
    IppCleanupPathForReuse(v85);
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v113);
    v111 = *(_QWORD *)(v112 + 20160);
    if ( IsEnabledDeviceUsageNoInline )
      PplFreeToLookasideListProcessor(v111, v85, v85[104]);
    else
      PplFreeToLookasideList(v111, v85);
  }
}
