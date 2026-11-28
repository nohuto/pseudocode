/*
 * XREFs of IpGetAllRouteParameters @ 0x1C0055B30
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     IppFindUnicastRoute @ 0x1C015C510 (IppFindUnicastRoute.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpGetAllRouteParameters(__int64 a1)
{
  __int64 v2; // r13
  int *v3; // rsi
  int v4; // ecx
  volatile signed __int32 v5; // ebx
  int v6; // ecx
  unsigned __int8 v7; // r9
  int *v8; // rax
  unsigned __int8 v9; // di
  _QWORD *v10; // r8
  void *v11; // r15
  int v12; // edx
  int ThreadObjectCompartmentId; // r15d
  _QWORD **v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  _QWORD *v17; // r15
  unsigned int v18; // eax
  __int64 v19; // rbx
  volatile signed __int32 *v20; // rbx
  _QWORD *v21; // r15
  int *v22; // rax
  _QWORD *v23; // rbx
  _QWORD *v24; // rbx
  _QWORD *v25; // rax
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rdi
  _DWORD *v28; // rbx
  int *v29; // r15
  _QWORD *v30; // r14
  __int64 v31; // r15
  unsigned int LockArray_high; // eax
  __int64 v33; // rbx
  volatile signed __int32 *v34; // rbx
  _QWORD *v35; // rbx
  char v36; // cl
  int v37; // r14d
  __int64 v38; // rbx
  int v39; // ecx
  int *v40; // rax
  int v41; // ecx
  volatile signed __int32 *v42; // rax
  int v43; // r8d
  __int64 v45; // rcx
  __int128 v46; // xmm0
  __int128 *v47; // rax
  __int128 v48; // xmm0
  volatile signed __int32 *v49; // rax
  const NPI_MODULEID *v50; // rax
  __int64 v51; // r15
  volatile signed __int32 *v52; // rdi
  unsigned int v53; // r9d
  unsigned int v54; // edx
  __int64 v55; // r10
  _QWORD **v56; // rax
  _QWORD *v57; // r8
  volatile signed __int32 v58; // r11d
  KSPIN_LOCK *v59; // rbx
  KIRQL v60; // al
  unsigned int v61; // r15d
  volatile signed __int32 *v62; // rdi
  volatile signed __int32 *v63; // rdi
  __int64 v64; // rsi
  int v65; // edx
  _DWORD *v66; // rcx
  _BYTE *v67; // rsi
  _DWORD *v68; // r8
  unsigned int v69; // ecx
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // ecx
  const void *v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rdx
  unsigned int v76; // eax
  unsigned int v77; // ecx
  unsigned int v78; // edx
  _DWORD **InterfaceByLuid; // rax
  void *v80; // rbx
  int *v81; // rcx
  int v82; // eax
  int UnicastRoute; // edi
  int v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v86; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v87; // [rsp+50h] [rbp-B0h] BYREF
  int *v88; // [rsp+58h] [rbp-A8h]
  int *i; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v90; // [rsp+68h] [rbp-98h] BYREF
  int v91; // [rsp+70h] [rbp-90h] BYREF
  int v92; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v93; // [rsp+7Ch] [rbp-84h] BYREF
  _QWORD *v94; // [rsp+80h] [rbp-80h]
  void *Buf1; // [rsp+88h] [rbp-78h]
  int *v96; // [rsp+90h] [rbp-70h] BYREF
  int v97; // [rsp+98h] [rbp-68h] BYREF
  int v98; // [rsp+A0h] [rbp-60h] BYREF
  int v99; // [rsp+A4h] [rbp-5Ch] BYREF
  int *v100; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v101[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v102; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v103; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v104; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v109; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v110; // [rsp+158h] [rbp+58h] BYREF
  char v111[24]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v112[32]; // [rsp+188h] [rbp+88h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v3 = *(int **)(a1 + 16);
  v4 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL);
  v87 = 0LL;
  v5 = 0;
  v6 = 8 * v4;
  if ( (int *)v2 == &Ipv4Global )
  {
    v7 = *((_BYTE *)v3 + 8);
    v8 = v3 + 3;
    v9 = *((_BYTE *)v3 + 16);
    v10 = v3 + 6;
    v11 = v3 + 10;
  }
  else
  {
    v7 = *((_BYTE *)v3 + 20);
    v8 = (int *)((char *)v3 + 22);
    v9 = *((_BYTE *)v3 + 38);
    v10 = v3 + 10;
    v11 = v3 + 14;
  }
  v12 = *(_DWORD *)(a1 + 32);
  Buf1 = v11;
  v94 = v10;
  BYTE1(v85) = v9;
  v88 = v8;
  BYTE2(v85) = v7;
  if ( v12 != 2 )
  {
    if ( v12 )
    {
      if ( v12 == 1 )
        goto LABEL_60;
    }
    else if ( !v9 || v7 == v6 )
    {
      InterfaceByLuid = (_DWORD **)IppFindInterfaceByLuid(v2, v10);
      v80 = InterfaceByLuid;
      if ( InterfaceByLuid )
      {
        v81 = *InterfaceByLuid;
        v82 = *v3;
        v96 = v81;
        if ( !v82 || v82 == *v81 )
        {
          (*(void (__fastcall **)(int *, _QWORD, int *, _QWORD, _BYTE *, char *))(v2 + 184))(
            v3 + 1,
            BYTE2(v85),
            v88,
            v9,
            v112,
            (char *)&v86 + 4);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v112,
                           WORD2(v86),
                           (_DWORD)v96,
                           (_DWORD)v80,
                           (__int64)v11,
                           (__int64)&v87);
          IppDereferenceInterface(v80);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          v27 = v87;
          if ( !v87 )
            return 3221226021LL;
LABEL_33:
          v28 = *(_DWORD **)(a1 + 72);
          v29 = *(int **)(a1 + 56);
          if ( !*(_DWORD *)(a1 + 32) )
            v3 = 0LL;
          v30 = *(_QWORD **)(a1 + 40);
          Buf1 = v28;
          v88 = v29;
          v94 = v30;
          if ( v3 )
          {
            *v3 = ***((_DWORD ***)v27 + 6);
            v31 = **((_QWORD **)v27 + 6) + 192LL;
            LOBYTE(v85) = KfRaiseIrql(2u);
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v33 = (*(_DWORD *)(v31 + 8) & LockArray_high) + 1LL;
            LODWORD(v86) = LockArray_high;
            v34 = (volatile signed __int32 *)(v31 + (v33 << 6));
            _InterlockedIncrement(v34);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v31) )
            {
              _InterlockedDecrement(v34);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v31, &v106);
              _InterlockedIncrement(v34);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v106);
            }
            v35 = (_QWORD *)*((_QWORD *)v27 + 6);
            i = *(int **)(*v35 + 120LL);
            v36 = *((_BYTE *)v87 + 28);
            if ( v36 >= 0 )
            {
              v37 = -1073741275;
            }
            else
            {
              v37 = 0;
              if ( (v36 & 1) == 0 )
              {
                v45 = *((_QWORD *)v87 + 17);
                if ( v45 )
                  v35 = *(_QWORD **)(v45 + 16);
              }
              v38 = v35[2];
              PtGetKey(v87, &v102, &v90);
              (*((void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))i + 24))(
                v102,
                v90,
                &v100,
                (char *)&v85 + 4,
                &v96,
                (char *)&v85 + 3);
              if ( i == &Ipv4Global )
              {
                v39 = *v100;
                *((_BYTE *)v3 + 8) = BYTE4(v85);
                v40 = v96;
                v3[1] = v39;
                v41 = *v40;
                *((_BYTE *)v3 + 16) = BYTE3(v85);
                v3[3] = v41;
                v42 = v87;
                *((_QWORD *)v3 + 3) = *(_QWORD *)(*((_QWORD *)v27 + 6) + 16LL);
                *((_QWORD *)v3 + 4) = v38;
                v3[10] = *((_DWORD *)v42 + 38);
              }
              else
              {
                v46 = *(_OWORD *)v100;
                *((_BYTE *)v3 + 20) = BYTE4(v85);
                v47 = (__int128 *)v96;
                *(_OWORD *)(v3 + 1) = v46;
                v48 = *v47;
                *((_BYTE *)v3 + 38) = BYTE3(v85);
                *(_OWORD *)((char *)v3 + 22) = v48;
                v49 = v87;
                *((_QWORD *)v3 + 5) = *(_QWORD *)(*((_QWORD *)v27 + 6) + 16LL);
                *((_QWORD *)v3 + 6) = v38;
                *(_OWORD *)(v3 + 14) = *(_OWORD *)(v49 + 38);
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v31 + 8) & (unsigned int)v86) + 1LL) << 6)
                                                            + v31));
            KeLowerIrql(v85);
            v27 = v87;
            if ( v37 < 0 )
              goto LABEL_50;
            v28 = Buf1;
            v30 = v94;
            v29 = v88;
          }
          if ( !v30 )
          {
            v43 = -1;
LABEL_46:
            if ( v29 )
            {
              *v29 = 0;
              v27 = v87;
              v72 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *((_DWORD *)v87 + 24);
              if ( v72 != -1 )
                v43 = v72 >> 1;
              *v29 = v43;
              if ( (v27[7] & 1) != 0 )
              {
                v73 = **(const void ***)(*((_QWORD *)v27 + 17) + 16LL);
              }
              else
              {
                v74 = *((_QWORD *)v27 + 17);
                if ( v74 )
                  v73 = (const void *)(v74 + 208);
                else
                  v73 = (const void *)(v27 + 38);
              }
              memmove(v29 + 1, v73, *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL));
            }
            if ( v28 )
            {
              *(_QWORD *)v28 = 0LL;
              v28[1] = *(_DWORD *)(*((_QWORD *)v27 + 6) + 8LL);
              *v28 = *((_DWORD *)v27 + 10);
            }
            v37 = 0;
LABEL_50:
            v103 = v27;
            if ( _InterlockedExchangeAdd(v27 + 8, 0xFFFFFFFF) == 1 )
              IppFreeRoute(&v103);
            return (unsigned int)v37;
          }
          v64 = **((_QWORD **)v27 + 6);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v64 + 192), &LockHandle);
          v65 = 0;
          if ( *(int *)(v64 + 200) >= 0 )
          {
            v66 = (_DWORD *)(v64 + 256);
            do
            {
              while ( *v66 )
                ;
              ++v65;
              v66 += 16;
            }
            while ( v65 <= *(_DWORD *)(v64 + 200) );
            v27 = v87;
          }
          v67 = v27 + 7;
          if ( (v27[7] & 4) != 0 || (v68 = v27 + 25, (unsigned int)(*((_DWORD *)v27 + 25) - 1) > 0xFFFFFFFD) )
          {
            v69 = *((_DWORD *)v27 + 26);
            LODWORD(v86) = *((_DWORD *)v27 + 25);
          }
          else
          {
            v27 = v87;
            v75 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v76 = *((_DWORD *)v87 + 23) - ((v75 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v75) >> 1)) >> 8);
            LODWORD(v86) = v76;
            if ( v76 > 0x7FFFFFFF )
            {
              v76 = 0;
              LODWORD(v86) = 0;
            }
            v77 = *((_DWORD *)v87 + 26);
            if ( !v77 )
              goto LABEL_123;
            if ( v77 == -1 )
            {
              LODWORD(v88) = -1;
              goto LABEL_102;
            }
            v78 = *v68 - v76;
            if ( v77 <= v78 )
            {
LABEL_123:
              LODWORD(v88) = 0;
              goto LABEL_102;
            }
            v69 = v77 - v78;
          }
          LODWORD(v88) = v69;
LABEL_102:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v43 = -1;
          *v30 = 0LL;
          v30[1] = 0LL;
          v30[2] = 0LL;
          *((_DWORD *)v30 + 6) = 0;
          *(_BYTE *)v30 = *((_BYTE *)v27 + 64);
          if ( (_DWORD)v86 == -1 )
            v70 = -1;
          else
            v70 = (unsigned int)v86 >> 1;
          *((_DWORD *)v30 + 1) = v70;
          if ( (_DWORD)v88 == -1 )
            v71 = -1;
          else
            v71 = (unsigned int)v88 >> 1;
          *((_DWORD *)v30 + 2) = v71;
          *((_DWORD *)v30 + 3) = *((_DWORD *)v27 + 27);
          *((_DWORD *)v30 + 4) = *((_DWORD *)v27 + 28);
          *((_BYTE *)v30 + 20) = *v67 & 1;
          *((_BYTE *)v30 + 21) = (*v67 & 8) != 0;
          *((_BYTE *)v30 + 26) = (*v67 & 0x10) != 0;
          *((_BYTE *)v30 + 22) = (*v67 & 2) != 0;
          *((_BYTE *)v30 + 23) = (*v67 & 4) != 0;
          *((_BYTE *)v30 + 24) = *((_BYTE *)v27 + 29) & 1;
          *((_BYTE *)v30 + 25) = (*((_BYTE *)v27 + 29) & 2) != 0;
          goto LABEL_46;
        }
        IppDereferenceInterface(v80);
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  if ( v9 && v7 != v6 )
    return 3221225485LL;
  ThreadObjectCompartmentId = *v3;
  LODWORD(v86) = *v3;
  if ( !(_DWORD)v86 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  LOBYTE(v85) = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 17936));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 17928)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 17936));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 17928), &v110);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 17936));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
  }
  v14 = (_QWORD **)(*(_QWORD *)(v2 + 17920)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v2 + 17916) - 1)));
  v15 = *v14;
  if ( *v14 == v14 )
  {
LABEL_139:
    v16 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v16 = v15 - 3;
      if ( *((_DWORD *)v15 - 6) == ThreadObjectCompartmentId )
        break;
      v15 = (_QWORD *)*v15;
      if ( v15 == v14 )
        goto LABEL_139;
    }
    _InterlockedIncrement((volatile signed __int32 *)v16 + 4);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 17936));
  KeLowerIrql(v85);
  if ( v16 )
  {
    (*(void (__fastcall **)(int *, _QWORD, int *, _QWORD, _BYTE *, char *))(v2 + 184))(
      v3 + 1,
      BYTE2(v85),
      v88,
      BYTE1(v85),
      v112,
      (char *)&v86 + 4);
    v17 = v16 + 24;
    v91 = WORD2(v86);
    v93 = 2;
    LOBYTE(v85) = KfRaiseIrql(2u);
    v18 = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = v18 & (_DWORD)v16[25];
    LODWORD(v88) = v18;
    v20 = (volatile signed __int32 *)&v16[8 * v19 + 32];
    _InterlockedIncrement(v20);
    if ( !KeTestSpinLock(v16 + 24) )
    {
      _InterlockedDecrement(v20);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v16 + 24, &v107);
      _InterlockedIncrement(v20);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
    }
    if ( !(unsigned int)PtGetExactMatch(v16[64], v112, (unsigned __int16)v91, v111, v101) )
    {
      v21 = (_QWORD *)v101[0];
      v22 = (int *)v16[15];
      v23 = (_QWORD *)v101[0];
      for ( i = v22; ; v22 = i )
      {
        if ( v94 )
        {
          if ( *v94 != *(_QWORD *)(v23[6] + 16LL) )
            goto LABEL_19;
          v22 = i;
        }
        if ( !Buf1 || !memcmp(Buf1, v23 + 19, *(unsigned __int16 *)(*((_QWORD *)v22 + 2) + 6LL)) )
        {
          if ( !v23 )
          {
LABEL_140:
            v17 = v16 + 24;
            break;
          }
          v24 = (_QWORD *)v23[1];
          v25 = v21 + 1;
          v17 = v16 + 24;
          if ( v24 == v25 )
            break;
          v26 = (volatile signed __int32 *)(v24 - 1);
LABEL_28:
          _InterlockedIncrement(v26 + 8);
          goto LABEL_29;
        }
LABEL_19:
        v23 = (_QWORD *)(v23[1] - 8LL);
        if ( v23 == v21 )
          goto LABEL_140;
      }
    }
    v26 = 0LL;
    LOWORD(v84) = 0;
    PtEnumOverTable(v17[40], v112, &v91, 0LL, 0LL, v84, &v93, v101, v85, v86, (_DWORD)v87);
    if ( v93 >= 2 )
    {
      v26 = (volatile signed __int32 *)v101[1];
      goto LABEL_28;
    }
LABEL_29:
    _InterlockedDecrement((volatile signed __int32 *)&v17[8 * ((unsigned int)v88 & (_DWORD)v17[1]) + 8]);
    KeLowerIrql(v85);
    v87 = v26;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 4, 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v16);
    if ( v26 )
    {
      v27 = v87;
      goto LABEL_33;
    }
  }
  v5 = v86;
LABEL_60:
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v98, &v99);
  BYTE1(v85) = v98 == -1
            || (v50 = *(const NPI_MODULEID **)(v2 + 32), v50 != &NPI_MS_IPV4_MODULEID) && v50 != &NPI_MS_IPV6_MODULEID;
  v51 = v2 + 17928;
  while ( 1 )
  {
    v52 = 0LL;
    i = 0LL;
    LOBYTE(v85) = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v51 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v51) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v51 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v51, &v105);
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v105);
    }
    v53 = *(_DWORD *)(v2 + 17916);
    v54 = 0;
    if ( v53 )
    {
      v55 = *(_QWORD *)(v2 + 17920);
      while ( 1 )
      {
        v56 = (_QWORD **)(v55 + 16LL * v54);
        v57 = *v56;
        if ( *v56 != v56 )
          break;
LABEL_69:
        if ( ++v54 >= v53 )
          goto LABEL_70;
      }
      while ( 1 )
      {
        v58 = *((_DWORD *)v57 - 6);
        if ( v58 > v5 && (!v52 || v58 < *v52) )
        {
          v52 = (volatile signed __int32 *)(v57 - 3);
          i = (int *)(v57 - 3);
          if ( v58 == v5 + 1 )
            break;
        }
        v57 = (_QWORD *)*v57;
        if ( v57 == v56 )
          goto LABEL_69;
      }
LABEL_70:
      if ( v52 )
        _InterlockedIncrement(v52 + 4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 17936));
    KeLowerIrql(v85);
    if ( !v52 )
      return 2147483674LL;
    if ( BYTE1(v85) || v99 == *v52 )
    {
      v92 = 2;
      v97 = 0;
      v59 = (KSPIN_LOCK *)(v52 + 48);
      v60 = KfRaiseIrql(2u);
      v61 = HIDWORD(KeGetPcr()[1].LockArray);
      LOBYTE(v85) = v60;
      v62 = &v52[16 * (v61 & v52[50]) + 64];
      _InterlockedIncrement(v62);
      if ( !KeTestSpinLock(v59) )
      {
        _InterlockedDecrement(v62);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v59, &v109);
        _InterlockedIncrement(v62);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
      }
      v63 = 0LL;
      LOWORD(v84) = 0;
      PtEnumOverTable(v59[40], 0LL, &v97, 0LL, 0LL, v84, &v92, &v104, v85, v86, (_DWORD)v87);
      if ( v92 )
      {
        v63 = v104;
        _InterlockedIncrement(v104 + 8);
      }
      _InterlockedDecrement((volatile signed __int32 *)&v59[8 * (v61 & (_DWORD)v59[1]) + 8]);
      KeLowerIrql(v85);
      v87 = v63;
      v51 = v2 + 17928;
      v52 = i;
    }
    v5 = *v52;
    if ( _InterlockedExchangeAdd(v52 + 4, 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v52);
    v27 = v87;
    if ( v87 )
      goto LABEL_33;
  }
}
