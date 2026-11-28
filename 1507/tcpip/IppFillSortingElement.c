/*
 * XREFs of IppFillSortingElement @ 0x1C0053574
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C005305C (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C0053E78 (IppGetRouteKeyUnderLock.c)
 *     GetRemoteContinent @ 0x1C0053FAC (GetRemoteContinent.c)
 *     IppGetRttEstimate @ 0x1C0054018 (IppGetRttEstimate.c)
 *     IppGetRouteKey @ 0x1C0058EAC (IppGetRouteKey.c)
 *     CommonPrefixLength @ 0x1C0071FBC (CommonPrefixLength.c)
 *     IppFindWolContext @ 0x1C0080DB4 (IppFindWolContext.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

LONG __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, _DWORD *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // r13
  bool v8; // si
  __int64 v9; // rbx
  _DWORD *v12; // r15
  __int64 v13; // r8
  _DWORD *v14; // rax
  __int64 v15; // r13
  int RouteKeyUnderLock; // ebx
  __int64 v17; // r8
  char v18; // dl
  bool v19; // zf
  char v20; // al
  __int64 v21; // rbx
  __int64 v22; // r15
  char v23; // al
  unsigned int v24; // r8d
  char v25; // r10
  __int64 v26; // rdx
  char v27; // r9
  int v28; // r11d
  unsigned __int8 v29; // r8
  char *v30; // rbx
  char v31; // cl
  char *v32; // r9
  unsigned int v33; // r15d
  char *v34; // r10
  unsigned int v35; // edx
  IN6_ADDR *v36; // r11
  UCHAR v37; // cl
  char v38; // al
  __int64 v39; // rbx
  char *v40; // rbx
  IN6_ADDR *v41; // r15
  char *v42; // r9
  unsigned int v43; // r15d
  char *v44; // r10
  unsigned int v45; // edx
  IN6_ADDR *v46; // r11
  UCHAR v47; // cl
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rcx
  char v53; // al
  IN6_ADDR **v54; // rax
  __int64 v55; // rcx
  LONG result; // eax
  __int64 v57; // rdx
  int RemoteContinent; // ebx
  int v59; // eax
  int v60; // ecx
  int v61; // ecx
  UCHAR v62; // al
  _DWORD *v63; // rcx
  char v64; // al
  __int64 WolContext; // rax
  KIRQL NewIrql; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqlb; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqlc; // [rsp+20h] [rbp-E0h]
  unsigned int LockArray_high; // [rsp+24h] [rbp-DCh]
  unsigned int v71; // [rsp+24h] [rbp-DCh]
  int v72; // [rsp+24h] [rbp-DCh]
  unsigned int Size; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+30h] [rbp-D0h]
  __int64 v75; // [rsp+30h] [rbp-D0h]
  int v76; // [rsp+34h] [rbp-CCh]
  __int64 v77; // [rsp+38h] [rbp-C8h]
  IN6_ADDR *v78; // [rsp+38h] [rbp-C8h]
  IN6_ADDR *v79; // [rsp+38h] [rbp-C8h]
  __int64 v81; // [rsp+50h] [rbp-B0h]
  int v82; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v83; // [rsp+60h] [rbp-A0h]
  int v84; // [rsp+68h] [rbp-98h]
  int v85; // [rsp+6Ch] [rbp-94h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+B8h] [rbp-48h] BYREF
  IN6_ADDR v90; // [rsp+D0h] [rbp-30h] BYREF
  IN6_ADDR v91; // [rsp+E0h] [rbp-20h] BYREF
  IN6_ADDR v92; // [rsp+F0h] [rbp-10h] BYREF
  IN6_ADDR v93; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v94[12]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v95[12]; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v96[20]; // [rsp+170h] [rbp+70h] BYREF
  _DWORD v97[20]; // [rsp+1C0h] [rbp+C0h] BYREF

  v7 = a5;
  v8 = 0;
  v9 = a7;
  memset(v95, 0, sizeof(v95));
  memset(v97, 0, 72);
  v81 = **(_QWORD **)(a6 + 8);
  if ( *(_DWORD *)a6 == 1634496585 )
  {
    v12 = **(_DWORD ***)(a6 + 16);
  }
  else if ( *(_DWORD *)a6 == 1701736521 )
  {
    v12 = (_DWORD *)(a6 + 208);
  }
  else
  {
    v12 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a6 + 8) + 120LL) + 16LL) + 6LL);
  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 + 4) = a3;
  *(_WORD *)(a1 + 12) = 0;
  Size = v13;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(*(_QWORD *)(a6 + 8) + 400LL);
  *(_BYTE *)(a1 + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 40LL) + 20LL) == 131) << 7;
  if ( *(_DWORD *)a6 != 1701736521 )
    goto LABEL_19;
  if ( a7 )
  {
    memset(v94, 0, sizeof(v94));
    memset(v96, 0, 72);
    v14 = v94;
    if ( *(int **)(**(_QWORD **)(a6 + 8) + 120LL) != &Ipv4Global )
      v14 = v96;
    v83 = v14;
    v15 = **(_QWORD **)(a7 + 48) + 192LL;
    NewIrql = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v77 = ((*(_DWORD *)(v15 + 8) & LockArray_high) + 1LL) << 6;
    _InterlockedIncrement((volatile signed __int32 *)(v77 + v15));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v77 + v15));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v77 + v15));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    RouteKeyUnderLock = IppGetRouteKeyUnderLock(a7, v83);
    _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v15 + 8)) + 1LL) << 6) + v15));
    KeLowerIrql(NewIrql);
    if ( RouteKeyUnderLock < 0 )
    {
      *(_BYTE *)(a1 + 12) |= 1u;
    }
    else
    {
      v17 = *(_QWORD *)(a6 + 8);
      v18 = v96[5];
      if ( *(int **)(*(_QWORD *)v17 + 120LL) == &Ipv4Global )
        v18 = v94[2];
      if ( !v18 && *(_DWORD *)(v17 + 404) == 1 )
      {
        v64 = *(_BYTE *)(v17 + 395);
        v7 = a5;
        v9 = a7;
        v13 = Size;
        if ( v64 >= 0 )
          *(_BYTE *)(a1 + 13) |= 1u;
        goto LABEL_16;
      }
    }
    v7 = a5;
    v9 = a7;
    v13 = Size;
  }
LABEL_16:
  if ( *(_BYTE *)(a6 + 68)
    || *(_DWORD *)(*(_QWORD *)(a6 + 16) + 88LL) != 1
    || (*(_BYTE *)(*(_QWORD *)(a6 + 8) + 395LL) & 8) != 0 )
  {
    *(_BYTE *)(a1 + 12) |= 1u;
  }
LABEL_19:
  if ( *(int **)(**(_QWORD **)(a6 + 8) + 120LL) == &Ipv4Global && *a4 != *v12 )
    *(_BYTE *)(a1 + 32) = CommonPrefixLength(v12, **(_QWORD **)(v7 + 16), v13);
  if ( !memcmp(a4, v12, Size) || (v19 = memcmp((const void *)(v7 + 172), v12, Size) == 0, v20 = 1, v19) )
    v20 = 0;
  *(_BYTE *)(a1 + 13) ^= (*(_BYTE *)(a1 + 13) ^ (2 * v20)) & 2;
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(v7 + 168);
  if ( v9 )
  {
    if ( *(int **)(**(_QWORD **)(a6 + 8) + 120LL) == &Ipv4Global )
    {
      IppGetRouteKey(v9, v95);
      v23 = v95[2];
    }
    else
    {
      v21 = **(_QWORD **)(v9 + 48) + 192LL;
      NewIrqla = KfRaiseIrql(2u);
      v71 = HIDWORD(KeGetPcr()[1].LockArray);
      v22 = ((v71 & *(_DWORD *)(v21 + 8)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v22 + v21));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v21) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v22 + v21));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v88);
        _InterlockedIncrement((volatile signed __int32 *)(v22 + v21));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
      }
      IppGetRouteKeyUnderLock(a7, v97);
      _InterlockedDecrement((volatile signed __int32 *)((((v71 & *(_DWORD *)(v21 + 8)) + 1LL) << 6) + v21));
      KeLowerIrql(NewIrqla);
      v23 = v97[5];
    }
    *(_BYTE *)(a1 + 52) = v23;
  }
  else
  {
    *(_BYTE *)(a1 + 52) = 0;
  }
  *(_DWORD *)(a1 + 56) = a3;
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(v7 + 104);
  *(_BYTE *)(a1 + 26) = (*(_DWORD *)(*(_QWORD *)(v7 + 16) + 8LL) >> 28) & 0xF;
  *(_BYTE *)(a1 + 24) = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)(**(_QWORD **)(a6 + 8) + 120LL) + 168LL))(a4);
  v24 = 0;
  *(_BYTE *)(a1 + 12) ^= (*(_BYTE *)(a1 + 12) ^ (32 * (*(_QWORD *)(v7 + 8) != *(_QWORD *)(a6 + 8)))) & 0x20;
  v25 = *(_BYTE *)(a1 + 12) ^ (*(_BYTE *)(a1 + 12) ^ ((*(_BYTE *)(v7 + 60) == 69) << 6)) & 0x40;
  *(_BYTE *)(a1 + 12) = v25;
  v26 = **(_QWORD **)(v7 + 16);
  if ( Size )
  {
    while ( *((_BYTE *)a4 + v24) == *(_BYTE *)(v24 + v26) )
    {
      if ( ++v24 == Size )
        goto LABEL_102;
    }
    v27 = 0;
    v28 = *((unsigned __int8 *)a4 + v24);
    if ( ((v28 ^ *(_BYTE *)(v24 + v26)) & 0x80u) == 0 )
    {
      do
        ++v27;
      while ( ((1 << (7 - v27)) & v28) == ((1 << (7 - v27)) & *(unsigned __int8 *)(v24 + v26)) );
    }
    v29 = v27 + 8 * v24;
  }
  else
  {
LABEL_102:
    v29 = 8 * v24;
  }
  *(_BYTE *)(a1 + 25) = v29;
  if ( v29 == 8 * Size )
    *(_BYTE *)(a1 + 12) = v25 | 0x10;
  if ( (unsigned int)v29 > *(_DWORD *)(v7 + 156) )
    *(_BYTE *)(a1 + 25) = *(_BYTE *)(v7 + 156);
  v30 = 0LL;
  v78 = (IN6_ADDR *)a4;
  v31 = *(_BYTE *)(a1 + 25);
  if ( *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a6 + 8) + 120LL) + 17485LL) )
    v31 = 0;
  *(_BYTE *)(a1 + 25) = v31;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 120) + 16LL) + 6LL) != 16 )
  {
    v60 = *a4 >> 8;
    v85 = *a4;
    v92 = in6addr_v4mappedprefix;
    v92.u.Byte[13] = v60;
    v92.u.Byte[12] = v85;
    v78 = &v92;
    v92.u.Word[7] = HIWORD(v85);
  }
  NewIrqlb = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01C2DA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01C2DA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v87);
    _InterlockedIncrement(&dword_1C01C2DA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
  }
  if ( !dword_1C01C2DB0 )
    goto LABEL_103;
  v32 = (char *)qword_1C01C2DB8;
  v74 = (unsigned int)dword_1C01C2DB0;
  do
  {
    v33 = *((_DWORD *)v32 + 4);
    v34 = v32;
    v35 = v33;
    v36 = v78;
    if ( v33 <= 8 )
    {
LABEL_49:
      if ( (!v35 || v36->u.Byte[0] >> (8 - v35) == (unsigned __int8)*v34 >> (8 - v35))
        && (!v30 || *((_DWORD *)v30 + 4) < v33) )
      {
        v30 = v32;
      }
    }
    else
    {
      while ( 1 )
      {
        v37 = v36->u.Byte[0];
        v36 = (IN6_ADDR *)((char *)v36 + 1);
        v38 = *v34++;
        if ( v37 != v38 )
          break;
        v35 -= 8;
        if ( v35 <= 8 )
          goto LABEL_49;
      }
    }
    v32 += 28;
    --v74;
  }
  while ( v74 );
  v7 = a5;
  if ( !v30 )
LABEL_103:
    v30 = (char *)&NullPrefixPolicy;
  v39 = *(_QWORD *)(v30 + 20);
  _InterlockedDecrement(&dword_1C01C2DA8);
  KeLowerIrql(NewIrqlb);
  v72 = HIDWORD(v39);
  *(_DWORD *)(a1 + 20) = v39;
  *(_BYTE *)(a1 + 24) = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)(v81 + 120) + 168LL))(a4);
  v40 = 0LL;
  v41 = **(IN6_ADDR ***)(v7 + 16);
  v79 = v41;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 120) + 16LL) + 6LL) != 16 )
  {
    v61 = *(_DWORD *)v41->u.Byte >> 8;
    v84 = *(_DWORD *)v41->u.Byte;
    v93 = in6addr_v4mappedprefix;
    v93.u.Byte[13] = v61;
    v93.u.Byte[12] = v84;
    v79 = &v93;
    v93.u.Word[7] = HIWORD(v84);
  }
  NewIrqlc = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01C2DA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01C2DA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v89);
    _InterlockedIncrement(&dword_1C01C2DA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
  }
  if ( !dword_1C01C2DB0 )
    goto LABEL_104;
  v42 = (char *)qword_1C01C2DB8;
  v75 = (unsigned int)dword_1C01C2DB0;
  do
  {
    v43 = *((_DWORD *)v42 + 4);
    v44 = v42;
    v45 = v43;
    v46 = v79;
    if ( v43 <= 8 )
    {
LABEL_62:
      if ( (!v45 || v46->u.Byte[0] >> (8 - v45) == (unsigned __int8)*v44 >> (8 - v45))
        && (!v40 || *((_DWORD *)v40 + 4) < v43) )
      {
        v40 = v42;
      }
    }
    else
    {
      while ( 1 )
      {
        v47 = v46->u.Byte[0];
        v46 = (IN6_ADDR *)((char *)v46 + 1);
        v48 = *v44++;
        if ( v47 != v48 )
          break;
        v45 -= 8;
        if ( v45 <= 8 )
          goto LABEL_62;
      }
    }
    v42 += 28;
    --v75;
  }
  while ( v75 );
  v7 = a5;
  if ( !v40 )
LABEL_104:
    v40 = (char *)&NullPrefixPolicy;
  v49 = *(_QWORD *)(v40 + 20);
  _InterlockedDecrement(&dword_1C01C2DA8);
  v76 = HIDWORD(v49);
  KeLowerIrql(NewIrqlc);
  if ( v72 != v76 && v72 != -1 && v76 != -1 )
    *(_BYTE *)(a1 + 12) |= 8u;
  v52 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 8LL) >> 28;
  v53 = *(_BYTE *)(a1 + 12) ^ (*(_BYTE *)(a1 + 12) ^ (2 * ((_BYTE)v52 != *(_BYTE *)(a1 + 24)))) & 2;
  *(_BYTE *)(a1 + 12) = v53;
  if ( *(_DWORD *)(v7 + 104) != 4 )
    *(_BYTE *)(a1 + 12) = v53 | 4;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v52, v50, v51) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 40LL) + 40LL) & 0x1400) != 0x1400
      || (WolContext = IppFindWolContext(v7)) == 0
      || !*(_DWORD *)(WolContext + 16) )
    {
      *(_BYTE *)(a1 + 13) |= 4u;
    }
  }
  if ( *(int **)(v81 + 120) == &Ipv4Global )
  {
    v62 = *(_BYTE *)a4;
    v90 = in6addr_v4mappedprefix;
    v90.u.Byte[12] = v62;
    *(USHORT *)((char *)&v90.u.Word[6] + 1) = *(_WORD *)((char *)a4 + 1);
    v90.u.Byte[15] = *((_BYTE *)a4 + 3);
    v63 = **(_DWORD ***)(v7 + 16);
    v91 = in6addr_v4mappedprefix;
    *(_DWORD *)&v91.u.Word[6] = *v63;
  }
  else
  {
    v54 = *(IN6_ADDR ***)(v7 + 16);
    v90 = *(IN6_ADDR *)a4;
    v91 = **v54;
  }
  v55 = *(_QWORD *)(a6 + 8);
  v82 = 0;
  do
  {
    result = LocalityGlobalState;
    if ( (LocalityGlobalState & 1) != 0 )
    {
      *(_BYTE *)(a1 + 44) &= ~1u;
      *(_DWORD *)(a1 + 48) = -1;
      return result;
    }
    v57 = (unsigned int)(LocalityGlobalState + 2);
  }
  while ( result != _InterlockedCompareExchange(&LocalityGlobalState, v57, LocalityGlobalState) );
  *(_DWORD *)(a1 + 40) = 1;
  *(_DWORD *)(a1 + 48) = IppGetRttEstimate(v55, v57, &v90, &v82);
  RemoteContinent = GetRemoteContinent(&v91);
  v59 = GetRemoteContinent(&v90);
  if ( RemoteContinent && v59 )
    v8 = RemoteContinent == v59;
  *(_BYTE *)(a1 + 44) ^= (v8 ^ *(_BYTE *)(a1 + 44)) & 1;
  result = _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) - 2;
  if ( result == 1 )
    return KeSetEvent(&Object, 0, 0);
  return result;
}
