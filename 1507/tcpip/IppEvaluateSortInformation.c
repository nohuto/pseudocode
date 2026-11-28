/*
 * XREFs of IppEvaluateSortInformation @ 0x1C004AB00
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C004A714 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     CommonPrefixLength @ 0x1C0071FBC (CommonPrefixLength.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007219C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindWolContext @ 0x1C0080DB4 (IppFindWolContext.c)
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 */

void __fastcall IppEvaluateSortInformation(
        volatile signed __int32 *a1,
        volatile signed __int32 **a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        unsigned int *a6,
        __int64 a7)
{
  __int64 v7; // r12
  const IN6_ADDR *v8; // r13
  void *InterfaceByIndex; // r15
  char *v11; // rbx
  char *v12; // r11
  __int64 v13; // rsi
  unsigned int v14; // edi
  char *v15; // r9
  unsigned int v16; // edx
  const IN6_ADDR *v17; // r10
  UCHAR v18; // cl
  char v19; // al
  __int64 v20; // rbx
  volatile signed __int32 ThreadObjectCompartmentId; // edi
  KIRQL v22; // si
  _QWORD **v23; // rcx
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rsi
  const IN6_ADDR *v27; // rdi
  unsigned int v28; // ebx
  __int64 v29; // r14
  int v30; // eax
  volatile signed __int32 *v31; // rsi
  int InterfaceScopeZoneInline; // eax
  int Path; // ebx
  BOOLEAN v34; // al
  __int64 v35; // r8
  __m128i *v36; // rcx
  __int8 v37; // r9
  __int64 v38; // rax
  unsigned int v39; // edx
  int v40; // ecx
  int *v41; // r8
  int *v42; // rax
  int v43; // r8d
  int v44; // eax
  int v45; // eax
  __m128i v46; // xmm0
  unsigned int v47; // r8d
  unsigned __int64 v48; // rcx
  __m128i *v49; // rcx
  int v50; // eax
  unsigned int v51; // ebx
  __int64 v52; // rdi
  __int64 v53; // r14
  __int64 v54; // rdx
  __int64 v55; // rcx
  _DWORD *v56; // rax
  int v57; // r8d
  char v58; // r8
  char v59; // r9
  int v60; // r11d
  char v61; // r8
  char *v62; // rbx
  KIRQL v63; // r14
  char *v64; // r11
  __int64 v65; // rsi
  unsigned int v66; // edi
  char *v67; // r10
  unsigned int v68; // edx
  char *v69; // r9
  char v70; // cl
  char v71; // al
  __int64 v72; // rax
  __int64 v73; // rdx
  char v74; // al
  __int64 v75; // rsi
  KIRQL v76; // al
  unsigned int LockArray_high; // r14d
  KIRQL v78; // r15
  volatile signed __int32 *v79; // rbx
  __int64 v80; // rdi
  __int64 v81; // r8
  __int64 *v82; // r8
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rbx
  KIRQL v86; // al
  unsigned int v87; // r14d
  KIRQL v88; // r15
  volatile signed __int32 *v89; // rsi
  __int64 v90; // rsi
  char *v91; // r14
  __int64 v92; // r15
  KIRQL v93; // al
  unsigned int v94; // r12d
  volatile signed __int32 *v95; // rbx
  _QWORD *v96; // rcx
  __int64 v97; // r13
  char v98; // al
  __int64 v99; // rbx
  __int64 v100; // rbx
  int v101; // ecx
  int *v102; // rax
  int v103; // ecx
  __int64 v104; // rax
  __int64 v105; // rcx
  __int128 v106; // xmm0
  __int128 *v107; // rax
  __int128 v108; // xmm0
  __int64 v109; // rax
  __int128 v110; // xmm0
  __int64 v111; // rdx
  __int64 v112; // r9
  __int64 WolContext; // rax
  char v114; // al
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rsi
  int v119; // edi
  int v120; // eax
  int v121; // eax
  _LIST_ENTRY *v122; // rbx
  KIRQL v123; // r14
  __int128 v124; // xmm6
  unsigned int v125; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v126; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v127; // rdi
  _LIST_ENTRY *Flink; // rcx
  IN6_ADDR v129; // xmm0
  __int64 v130; // r14
  __int64 v131; // rsi
  __int64 v132; // rbx
  IN6_ADDR v133; // xmm0
  unsigned __int16 v134; // r12
  unsigned __int16 v135; // r13
  __int64 v136; // rbx
  bool v137; // zf
  unsigned int i; // r8d
  unsigned int v139; // r8d
  int v140; // r9d
  int v141; // r10d
  unsigned int j; // edx
  unsigned int v143; // eax
  int v144; // r10d
  int v145; // r11d
  char v146; // al
  int v147; // ebx
  unsigned int v148; // edi
  unsigned int v149; // r8d
  char v150; // r9
  int v151; // r10d
  unsigned __int16 v152; // ax
  unsigned __int16 v153; // ax
  const IN6_ADDR *v154; // r15
  char v155; // al
  unsigned int v156; // eax
  int v157; // ebx
  int v158; // eax
  bool v159; // al
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rdx
  volatile signed __int32 *v163; // rax
  int v164; // [rsp+28h] [rbp-D8h]
  __int64 v165; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 **v166; // [rsp+48h] [rbp-B8h]
  int v167; // [rsp+50h] [rbp-B0h]
  KIRQL v168; // [rsp+50h] [rbp-B0h]
  KIRQL v169; // [rsp+50h] [rbp-B0h]
  int v171; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v172; // [rsp+58h] [rbp-A8h]
  char v173; // [rsp+60h] [rbp-A0h] BYREF
  char v174[3]; // [rsp+61h] [rbp-9Fh] BYREF
  int v175; // [rsp+64h] [rbp-9Ch]
  int v176; // [rsp+68h] [rbp-98h] BYREF
  const IN6_ADDR *v177; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v178; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v179; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v180; // [rsp+88h] [rbp-78h]
  __int64 v181; // [rsp+90h] [rbp-70h]
  __int64 v182; // [rsp+98h] [rbp-68h]
  int v183; // [rsp+A0h] [rbp-60h] BYREF
  int v184; // [rsp+A4h] [rbp-5Ch] BYREF
  int v185; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v186; // [rsp+B0h] [rbp-50h]
  __int64 v187; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD *v188; // [rsp+C0h] [rbp-40h]
  int *v189; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v190; // [rsp+D0h] [rbp-30h]
  int *v191; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int *v192; // [rsp+E0h] [rbp-20h]
  __int64 v193; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v194; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v195; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v196; // [rsp+100h] [rbp+0h] BYREF
  __int64 v197; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v198[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v199; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v200; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v206; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v207; // [rsp+1E8h] [rbp+E8h] BYREF
  IN6_ADDR Buf1; // [rsp+1F0h] [rbp+F0h] BYREF
  IN6_ADDR v209; // [rsp+200h] [rbp+100h] BYREF
  __int64 v210; // [rsp+210h] [rbp+110h]
  __int64 v211; // [rsp+218h] [rbp+118h]
  _BYTE Buf2[24]; // [rsp+220h] [rbp+120h] BYREF
  int v213; // [rsp+238h] [rbp+138h]
  char v214; // [rsp+240h] [rbp+140h] BYREF
  __int64 v215; // [rsp+244h] [rbp+144h]
  __int64 v216; // [rsp+24Ch] [rbp+14Ch]
  __int64 v217; // [rsp+254h] [rbp+154h]
  __int64 v218; // [rsp+25Ch] [rbp+15Ch]
  __int64 v219; // [rsp+264h] [rbp+164h]
  int v220; // [rsp+26Ch] [rbp+16Ch]
  char v221; // [rsp+270h] [rbp+170h] BYREF
  __int64 v222; // [rsp+274h] [rbp+174h]
  __int64 v223; // [rsp+27Ch] [rbp+17Ch]
  __int64 v224; // [rsp+284h] [rbp+184h]
  __int64 v225; // [rsp+28Ch] [rbp+18Ch]
  __int64 v226; // [rsp+294h] [rbp+194h]
  __int64 v227; // [rsp+29Ch] [rbp+19Ch]
  __int64 v228; // [rsp+2A4h] [rbp+1A4h]
  __int64 v229; // [rsp+2ACh] [rbp+1ACh]
  int v230; // [rsp+2B4h] [rbp+1B4h]
  IN6_ADDR v231; // [rsp+2C0h] [rbp+1C0h] BYREF
  __m128i v232; // [rsp+2D0h] [rbp+1D0h] BYREF

  v7 = a7;
  v8 = (const IN6_ADDR *)(a3 + 8);
  v188 = a5;
  InterfaceByIndex = 0LL;
  v11 = 0LL;
  v192 = a6;
  *(_QWORD *)&Buf2[16] = 0LL;
  v213 = 0;
  v190 = a4;
  v181 = a3;
  v180 = (_BYTE *)a7;
  v177 = (const IN6_ADDR *)(a3 + 8);
  *(_OWORD *)Buf2 = 0x17uLL;
  *(_WORD *)a7 = 0;
  v168 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01C2DA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01C2DA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01C2DA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01C2DB0 )
    goto LABEL_15;
  v12 = (char *)qword_1C01C2DB8;
  v13 = (unsigned int)dword_1C01C2DB0;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v14;
    v17 = v8;
    if ( v14 <= 8 )
    {
LABEL_8:
      if ( (!v16 || v17->u.Byte[0] >> (8 - v16) == (unsigned __int8)*v15 >> (8 - v16))
        && (!v11 || *((_DWORD *)v11 + 4) < v14) )
      {
        v11 = v12;
      }
    }
    else
    {
      while ( 1 )
      {
        v18 = v17->u.Byte[0];
        v17 = (const IN6_ADDR *)((char *)v17 + 1);
        v19 = *v15++;
        if ( v18 != v19 )
          break;
        v16 -= 8;
        if ( v16 <= 8 )
          goto LABEL_8;
      }
    }
    v12 += 28;
    --v13;
  }
  while ( v13 );
  if ( !v11 )
LABEL_15:
    v11 = (char *)&NullPrefixPolicy;
  v20 = *(_QWORD *)(v11 + 20);
  _InterlockedDecrement(&dword_1C01C2DA8);
  v186 = v20;
  KeLowerIrql(v168);
  v175 = HIDWORD(v20);
  *(_DWORD *)(a7 + 8) = v20;
  if ( IN6_IS_ADDR_V4MAPPED(v8) )
  {
    if ( !(_BYTE)Ipv4Global )
      goto LABEL_18;
    if ( !*a2 )
    {
      ThreadObjectCompartmentId = *a1;
      if ( !*a1 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v22 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01BD950);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C01BD950);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v203);
        _InterlockedIncrement(&dword_1C01BD950);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
      }
      v23 = (_QWORD **)(qword_1C01BD940 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01BD93C - 1)));
      v24 = *v23;
      if ( *v23 == v23 )
      {
LABEL_27:
        v25 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v25 = (volatile signed __int32 *)(v24 - 3);
          if ( *((_DWORD *)v24 - 6) == ThreadObjectCompartmentId )
            break;
          v24 = (_QWORD *)*v24;
          if ( v24 == v23 )
            goto LABEL_27;
        }
        _InterlockedIncrement(v25 + 4);
      }
      _InterlockedDecrement(&dword_1C01BD950);
      KeLowerIrql(v22);
      *a2 = v25;
      if ( !v25 )
        goto LABEL_18;
    }
    v26 = *a2;
    v27 = (const IN6_ADDR *)&v8->u.Word[6];
    a1 = *a2;
  }
  else
  {
    v26 = a1;
    v27 = v8;
  }
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v26 + 15) + 168LL))(v27);
  v28 = *(_DWORD *)(v181 + 24);
  if ( (v28 & 0xF0000000) != 0x10000000 )
    goto LABEL_35;
  InterfaceByIndex = (void *)IppFindInterfaceByIndex(v26, v28 & 0xFFFFFFF);
  if ( !InterfaceByIndex )
  {
LABEL_18:
    *(_BYTE *)a7 |= 1u;
    return;
  }
  v28 = 0;
LABEL_35:
  v29 = *((_QWORD *)v26 + 15);
  v30 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v29 + 168))(v27);
  if ( v28 >> 28 )
  {
    if ( v28 >> 28 != v30 )
      goto LABEL_327;
  }
  else
  {
    v28 = v28 & 0xFFFFFFF | (v30 << 28);
  }
  if ( (v28 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v29 + 28) == 23 )
    {
      if ( !IN6_IS_ADDR_LOOPBACK(v27) )
      {
LABEL_43:
        v31 = a1;
        goto LABEL_44;
      }
    }
    else if ( v27->u.Byte[0] != 127 )
    {
      goto LABEL_43;
    }
    if ( (v28 & 0xFFFFFFF) == 0 )
    {
      v31 = a1;
      v28 ^= (v28 ^ *((_DWORD *)a1 + 3)) & 0xFFFFFFF;
      goto LABEL_44;
    }
LABEL_327:
    *(_BYTE *)a7 |= 1u;
    if ( InterfaceByIndex )
      IppDereferenceInterface(InterfaceByIndex);
    return;
  }
  if ( (v28 & 0xFFFFFFF) != 0 )
    goto LABEL_327;
  v31 = a1;
  v28 ^= (*a1 ^ v28) & 0xFFFFFFF;
LABEL_44:
  v171 = -1073741275;
  if ( !(*(unsigned int (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v31 + 15) + 176LL))(v27) )
    goto LABEL_55;
  if ( !InterfaceByIndex )
    goto LABEL_52;
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(InterfaceByIndex, v28 >> 28);
  if ( (v28 & 0xFFFFFFF) == 0 )
  {
    v28 ^= (v28 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
    goto LABEL_52;
  }
  if ( (v28 & 0xFFFFFFF) != InterfaceScopeZoneInline )
  {
LABEL_55:
    Path = -1073741305;
    goto LABEL_56;
  }
LABEL_52:
  v166 = &v178;
  v165 = 0LL;
  Path = IppFindOrCreatePath((_DWORD)v31, (_DWORD)v27, v28, (_DWORD)InterfaceByIndex, 0LL);
  if ( Path == -1073741275 )
    Path = -1073741252;
LABEL_56:
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( Path < 0 )
    goto LABEL_18;
  v181 = *(_QWORD *)v178;
  v34 = IN6_IS_ADDR_V4MAPPED(v8);
  v36 = **(__m128i ***)(v35 + 16);
  if ( !v34 )
  {
    v46 = *v36;
    v182 = 2LL;
    *(__m128i *)&Buf2[8] = v46;
    v47 = *(_DWORD *)(*(_QWORD *)(v35 + 16) + 8LL);
    v213 = v47;
    if ( (unsigned __int8)_mm_cvtsi128_si32(v46) == 0xFF )
    {
      v48 = ((unsigned __int64)v46.m128i_i64[0] >> 8) & 0xF;
    }
    else
    {
      v49 = (__m128i *)&Buf2[8];
      if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
      {
        v232 = v46;
        v49 = &v232;
      }
      if ( (v49->m128i_i8[0] != -2 || (v49->m128i_i8[1] & 0xC0) != 0x80)
        && (v49->m128i_i16[0]
         || v49->m128i_i16[1]
         || v49->m128i_i16[2]
         || v49->m128i_i16[3]
         || v49->m128i_i16[4]
         || v49->m128i_i16[5]
         || v49->m128i_i16[6]
         || v49->m128i_i16[7] != 256) )
      {
        if ( v49->m128i_i8[0] != -2 || (v50 = 5, (v49->m128i_i8[1] & 0xC0) != 0xC0) )
          v50 = 14;
      }
      else
      {
        v50 = 2;
      }
      LODWORD(v48) = v50;
    }
    if ( !*(_WORD *)&Buf2[8]
      && !v46.m128i_i16[1]
      && !v46.m128i_i16[2]
      && !HIWORD(v46.m128i_i64[0])
      && !*(_WORD *)&Buf2[16]
      && __PAIR32__(*(unsigned __int16 *)&Buf2[18], 0) == *(unsigned __int16 *)&Buf2[20]
      && HIWORD(*(_QWORD *)&Buf2[16]) == 256
      || (_DWORD)v48 == 14 )
    {
      v47 = 0;
      v213 = 0;
    }
    if ( v47 >> 28 == (_DWORD)v48 )
      v213 = v47 & 0xFFFFFFF;
    goto LABEL_111;
  }
  *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
  v37 = v36->m128i_i8[0];
  *(_DWORD *)&Buf2[20] = v36->m128i_i32[0];
  v38 = *(_QWORD *)(v35 + 16);
  v176 = *(_DWORD *)&Buf2[20];
  v39 = *(_DWORD *)(v38 + 8);
  v213 = v39;
  if ( *(_DWORD *)&Buf2[20] != -1 )
  {
    v41 = &v176;
    v42 = &v176;
    if ( (Buf2[20] & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v176 & 3) != 0 )
      {
        v184 = *(_DWORD *)&Buf2[20];
        v42 = &v184;
      }
      v43 = *v42;
      v44 = *v42;
      v182 = 2LL;
      if ( (v44 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v43 == 0xFFEF )
        {
          v40 = 4;
        }
        else
        {
          v40 = 14;
          if ( (_BYTE)v43 == 0xEF )
            v40 = 5;
        }
        goto LABEL_76;
      }
    }
    else
    {
      if ( ((unsigned __int8)&v176 & 3) != 0 )
      {
        v185 = *(_DWORD *)&Buf2[20];
        v41 = &v185;
      }
      v45 = *v41;
      v182 = 2LL;
      if ( (_WORD)v45 != 0xFEA9 )
      {
        v40 = 14;
        if ( (_BYTE)v45 != 127 )
          goto LABEL_76;
      }
    }
    v40 = 2;
LABEL_76:
    if ( v37 == 127 || v40 == 14 )
    {
      v39 = 0;
      v213 = 0;
    }
    goto LABEL_79;
  }
  v182 = 2LL;
  v40 = 2;
LABEL_79:
  if ( v39 >> 28 == v40 )
    v213 = v39 & 0xFFFFFFF;
LABEL_111:
  v51 = 0;
  v52 = (unsigned int)*v188;
  if ( (_DWORD)v52 )
  {
    v53 = v190;
    while ( memcmp((const void *)(v53 + 28LL * v51), Buf2, 0x1CuLL) )
    {
      if ( ++v51 >= (unsigned int)v52 )
        goto LABEL_115;
    }
  }
  else
  {
LABEL_115:
    v54 = v190;
    v55 = 28 * v52;
    *(_OWORD *)(v55 + v190) = *(_OWORD *)Buf2;
    *(_QWORD *)(v55 + v54 + 16) = *(_QWORD *)&Buf2[16];
    *(_DWORD *)(v55 + v54 + 24) = v213;
    v56 = v188;
    ++*v188;
    v51 = *v56 - 1;
  }
  *v192 = v51;
  if ( *(_BYTE *)(*((_QWORD *)v31 + 15) + 17485LL) )
  {
    *(_BYTE *)(a7 + 13) = 0;
  }
  else
  {
    v57 = 0;
    while ( v8->u.Byte[v57] == Buf2[v57 + 8] )
    {
      if ( ++v57 == 16 )
      {
        v58 = 0x80;
        goto LABEL_124;
      }
    }
    v59 = 0;
    v60 = v8->u.Byte[v57];
    if ( ((v60 ^ Buf2[v57 + 8]) & 0x80u) == 0 )
    {
      do
        ++v59;
      while ( ((1 << (7 - v59)) & v60) == ((1 << (7 - v59)) & (unsigned __int8)Buf2[v57 + 8]) );
    }
    v58 = v59 + 8 * v57;
LABEL_124:
    *(_BYTE *)(a7 + 13) = v58;
    if ( IN6_IS_ADDR_V4MAPPED(v8) )
      *(_BYTE *)(a7 + 13) = v61 - 96;
    if ( (unsigned int)*(unsigned __int8 *)(a7 + 13) > *(_DWORD *)(v181 + 156) )
      *(_BYTE *)(a7 + 13) = *(_BYTE *)(v181 + 156);
  }
  v62 = 0LL;
  v63 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01C2DA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01C2DA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v200);
    _InterlockedIncrement(&dword_1C01C2DA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v200);
  }
  if ( !dword_1C01C2DB0 )
    goto LABEL_143;
  v64 = (char *)qword_1C01C2DB8;
  v65 = (unsigned int)dword_1C01C2DB0;
  do
  {
    v66 = *((_DWORD *)v64 + 4);
    v67 = &Buf2[8];
    v68 = v66;
    v69 = v64;
    if ( v66 <= 8 )
    {
LABEL_136:
      if ( (!v68 || (unsigned __int8)*v67 >> (8 - v68) == (unsigned __int8)*v69 >> (8 - v68))
        && (!v62 || *((_DWORD *)v62 + 4) < v66) )
      {
        v62 = v64;
      }
    }
    else
    {
      while ( 1 )
      {
        v70 = *v67++;
        v71 = *v69++;
        if ( v70 != v71 )
          break;
        v68 -= 8;
        if ( v68 <= 8 )
          goto LABEL_136;
      }
    }
    v64 += 28;
    --v65;
  }
  while ( v65 );
  if ( !v62 )
LABEL_143:
    v62 = (char *)&NullPrefixPolicy;
  v72 = *(_QWORD *)(v62 + 20);
  _InterlockedDecrement(&dword_1C01C2DA8);
  v186 = v72;
  KeLowerIrql(v63);
  if ( v175 != -1 && HIDWORD(v186) != -1 && v175 != HIDWORD(v186) )
    *(_BYTE *)a7 |= 8u;
  v73 = v181;
  v74 = *(_BYTE *)a7 ^ (*(_BYTE *)a7 ^ (2 * (*(_DWORD *)(*(_QWORD *)(v181 + 16) + 8LL) >> 28 != *(_BYTE *)(a7 + 12)))) & 2;
  *(_BYTE *)a7 = v74;
  if ( *(_DWORD *)(v73 + 104) != 4 )
    *(_BYTE *)a7 = v74 | 4;
  v75 = **(_QWORD **)(*(_QWORD *)v178 + 8LL) + 768LL;
  v76 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v78 = v76;
  v79 = (volatile signed __int32 *)(v75 + (((LockArray_high & *(_DWORD *)(v75 + 8)) + 1LL) << 6));
  _InterlockedIncrement(v79);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v75) )
  {
    _InterlockedDecrement(v79);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v75, &v202);
    _InterlockedIncrement(v79);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
  }
  v80 = *((_QWORD *)v178 + 29);
  if ( v80 )
  {
    if ( *(_DWORD *)v80 == 1634496585 )
    {
      v81 = *(_QWORD *)(v80 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v81
                                        + (unsigned int)(*(_DWORD *)(v81 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v81 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v81 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v80 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v80 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v75 + 8)) + 1LL) << 6) + v75));
  KeLowerIrql(v78);
  if ( v80 )
  {
    *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v80 + 8) + 400LL);
    v83 = *(_QWORD *)(*(_QWORD *)(v80 + 8) + 40LL);
    v84 = *(_DWORD *)(v83 + 20) == 131;
    LOBYTE(v84) = *(_BYTE *)a7 & 0x7F | ((_BYTE)v84 << 7);
    *(_BYTE *)a7 = v84;
    if ( *(_DWORD *)v80 == 1701736521 )
    {
      if ( *(_BYTE *)(v80 + 68)
        || *(_DWORD *)(*(_QWORD *)(v80 + 16) + 88LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v80 + 8) + 395LL) & 8) != 0 )
      {
        *(_BYTE *)a7 = v84 | 1;
      }
      v85 = **(_QWORD **)(*(_QWORD *)v178 + 8LL) + 768LL;
      v86 = KfRaiseIrql(2u);
      v87 = HIDWORD(KeGetPcr()[1].LockArray);
      v88 = v86;
      v89 = (volatile signed __int32 *)(v85 + (((*(_DWORD *)(v85 + 8) & v87) + 1LL) << 6));
      _InterlockedIncrement(v89);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v85) )
      {
        _InterlockedDecrement(v89);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v85, &v204);
        _InterlockedIncrement(v89);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
      }
      v90 = *((_QWORD *)v178 + 28);
      if ( v90 )
        _InterlockedIncrement((volatile signed __int32 *)(v90 + 32));
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v85 + 8) & v87) + 1LL) << 6) + v85));
      KeLowerIrql(v88);
      if ( v90 )
      {
        v215 = 0LL;
        v91 = &v214;
        v216 = 0LL;
        v217 = 0LL;
        v218 = 0LL;
        v219 = 0LL;
        v220 = 0;
        v222 = 0LL;
        v223 = 0LL;
        v224 = 0LL;
        v225 = 0LL;
        v226 = 0LL;
        v227 = 0LL;
        v228 = 0LL;
        v229 = 0LL;
        v230 = 0;
        if ( *(int **)(**(_QWORD **)(v80 + 8) + 120LL) != &Ipv4Global )
          v91 = &v221;
        v92 = **(_QWORD **)(v90 + 48) + 192LL;
        v93 = KfRaiseIrql(2u);
        v94 = HIDWORD(KeGetPcr()[1].LockArray);
        v169 = v93;
        v95 = (volatile signed __int32 *)(v92 + (((v94 & *(_DWORD *)(v92 + 8)) + 1LL) << 6));
        _InterlockedIncrement(v95);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v92) )
        {
          _InterlockedDecrement(v95);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v92, &v206);
          _InterlockedIncrement(v95);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v206);
        }
        v96 = *(_QWORD **)(v90 + 48);
        v97 = *(_QWORD *)(*v96 + 120LL);
        v98 = *(_BYTE *)(v90 + 28);
        if ( v98 < 0 )
        {
          v171 = 0;
          if ( (v98 & 1) != 0 || (v99 = *(_QWORD *)(v90 + 136)) == 0 )
            v100 = v96[2];
          else
            v100 = *(_QWORD *)(*(_QWORD *)(v99 + 16) + 16LL);
          PtGetKey(v90, &v196, &v179);
          (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v97 + 192))(
            v196,
            v179,
            &v189,
            v174,
            &v191,
            &v173);
          if ( (int *)v97 == &Ipv4Global )
          {
            v101 = *v189;
            v91[8] = v174[0];
            v102 = v191;
            *((_DWORD *)v91 + 1) = v101;
            *((_QWORD *)v91 + 4) = v100;
            v103 = *v102;
            v91[16] = v173;
            v104 = *(_QWORD *)(v90 + 48);
            *((_DWORD *)v91 + 3) = v103;
            v105 = *(_QWORD *)(v104 + 16);
            LODWORD(v104) = *(_DWORD *)(v90 + 152);
            *((_QWORD *)v91 + 3) = v105;
            *((_DWORD *)v91 + 10) = v104;
          }
          else
          {
            v106 = *(_OWORD *)v189;
            v91[20] = v174[0];
            v107 = (__int128 *)v191;
            *(_OWORD *)(v91 + 4) = v106;
            *((_QWORD *)v91 + 6) = v100;
            v108 = *v107;
            v91[38] = v173;
            v109 = *(_QWORD *)(v90 + 48);
            *(_OWORD *)(v91 + 22) = v108;
            v110 = *(_OWORD *)(v90 + 152);
            *((_QWORD *)v91 + 5) = *(_QWORD *)(v109 + 16);
            *(_OWORD *)(v91 + 56) = v110;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)((((v94 & *(_DWORD *)(v92 + 8)) + 1LL) << 6) + v92));
        KeLowerIrql(v169);
        v7 = (__int64)v180;
        if ( v171 < 0 )
        {
          *v180 |= 1u;
        }
        else
        {
          v82 = *(__int64 **)(v80 + 8);
          v84 = (unsigned __int8)v224;
          v83 = *v82;
          if ( *(int **)(*v82 + 120) == &Ipv4Global )
            v84 = BYTE4(v215);
          if ( !(_BYTE)v84 && *((_DWORD *)v82 + 101) == 1 && *((char *)v82 + 395) >= 0 )
            v180[1] |= 1u;
        }
        v193 = v90;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v90 + 32), 0xFFFFFFFF) == 1 )
          IppFreeRoute(&v193);
        v8 = v177;
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v83, v84, v82) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v80 + 8) + 40LL) + 40LL) & 0x1400) != 0x1400
        || (WolContext = IppFindWolContext(*(_QWORD *)v178)) == 0
        || !*(_DWORD *)(WolContext + 16) )
      {
        *(_BYTE *)(v7 + 1) |= 4u;
      }
    }
    if ( *(_DWORD *)v80 == 1634496585 )
    {
      if ( *(_DWORD *)(v80 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v80);
      }
      else
      {
        v115 = *(_QWORD *)(v80 + 32);
        v116 = (unsigned int)(*(_DWORD *)(v115 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v115 + 20)));
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v115 + v116), 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v115 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v80, v116, v115, v112);
        }
      }
    }
    else if ( *(_DWORD *)v80 == 1701736521 )
    {
      if ( *(_DWORD *)(v80 + 4) == 2 )
      {
        v114 = *(_BYTE *)(v80 + 69);
        if ( (v114 & 1) == 0 && (v114 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v80 + 8) + 308LL));
          v111 = *(_QWORD *)(*(_QWORD *)(v80 + 8) + 328LL);
          _InterlockedIncrement((volatile signed __int32 *)(v111 + 56));
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v80 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v80, v111);
    }
  }
  else
  {
    *(_BYTE *)a7 |= 1u;
  }
  v117 = v181;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v181 + 8) + 144LL));
  v118 = *(_QWORD *)(v117 + 8);
  v119 = 0;
  do
  {
    v120 = LocalityGlobalState;
    if ( (LocalityGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v7 + 32) &= ~1u;
      *(_DWORD *)(v7 + 36) = -1;
      goto LABEL_323;
    }
  }
  while ( v120 != _InterlockedCompareExchange(&LocalityGlobalState, LocalityGlobalState + 2, LocalityGlobalState) );
  *(_DWORD *)(v7 + 28) = 1;
  do
  {
    v121 = LocalityGlobalState;
    if ( (LocalityGlobalState & 1) != 0 )
    {
      v154 = v177;
      v147 = -1;
      goto LABEL_298;
    }
  }
  while ( v121 != _InterlockedCompareExchange(&LocalityGlobalState, LocalityGlobalState + 2, LocalityGlobalState) );
  v122 = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  v123 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v118 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v118 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v118 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v118 + 376), &v201);
    _InterlockedIncrement((volatile signed __int32 *)(v118 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
  }
  v124 = *(_OWORD *)(v118 + 888);
  _InterlockedDecrement((volatile signed __int32 *)(v118 + 384));
  KeLowerIrql(v123);
  LOBYTE(v167) = KeAcquireSpinLockRaiseToDpc(&qword_1C01C2EB8);
  v199 = v124;
  v125 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v199, 16LL);
  v126 = RtlLookupEntryHashTable(&HashTable, v125, 0LL);
  v127 = v126;
  v172 = v126;
  if ( !v126 || !LODWORD(v126[2].Signature) )
  {
    v147 = 60000;
    LOBYTE(v148) = 0;
    goto LABEL_293;
  }
  Flink = v126[3].Linkage.Flink;
  v126[2].Linkage.Flink = v122;
  v129 = *v8;
  v207 = 0LL;
  Buf1 = (IN6_ADDR)0LL;
  v130 = 0LL;
  v231 = v129;
  v131 = 0LL;
  v209 = (IN6_ADDR)0LL;
  v210 = 0LL;
  v211 = 0LL;
  if ( (int)PtGetLongestMatch(Flink, &v231, &v187) >= 0 )
  {
    while ( 1 )
    {
      v132 = v187;
      if ( !v187 )
        goto LABEL_285;
      if ( memcmp(v8, (const void *)(v187 + 8), 0x10uLL) >= 0 && memcmp(v8, (const void *)(v132 + 24), 0x10uLL) <= 0 )
        break;
      if ( (int)PtGetNextShorterMatch(v127[3].Linkage.Flink, v132, &v187) < 0 )
        goto LABEL_226;
    }
    for ( i = 0; i != 16; ++i )
    {
      if ( v8->u.Byte[i] != *(_BYTE *)(v132 + i + 8) )
      {
        v140 = 0;
        v141 = v8->u.Byte[i];
        if ( ((v141 ^ *(_BYTE *)(v132 + i + 8)) & 0x80u) == 0 )
        {
          do
            ++v140;
          while ( (v141 & (1 << (7 - v140))) == (*(unsigned __int8 *)(v132 + i + 8) & (1 << (7 - v140))) );
        }
        v139 = v140 + 8 * i;
        goto LABEL_247;
      }
    }
    v139 = 128;
LABEL_247:
    for ( j = 0; j != 16; ++j )
    {
      if ( v8->u.Byte[j] != *(_BYTE *)(v132 + j + 24) )
      {
        v144 = 0;
        v145 = v8->u.Byte[j];
        if ( ((v145 ^ *(_BYTE *)(v132 + j + 24)) & 0x80u) == 0 )
        {
          do
            ++v144;
          while ( (v145 & (1 << (7 - v144))) == (*(unsigned __int8 *)(v132 + j + 24) & (1 << (7 - v144))) );
        }
        v143 = v144 + 8 * j;
        goto LABEL_254;
      }
    }
    v143 = 128;
LABEL_254:
    if ( v139 < v143 )
    {
      v146 = CommonPrefixLength(v8, v132 + 8, 16LL);
      v147 = *(_DWORD *)(v132 + 40);
      LOBYTE(v148) = v146;
      goto LABEL_293;
    }
    v149 = 0;
    while ( v8->u.Byte[v149] == *(_BYTE *)(v132 + v149 + 24) )
    {
      if ( ++v149 == 16 )
      {
        v147 = *(_DWORD *)(v132 + 40);
        LOBYTE(v148) = 0x80;
        goto LABEL_293;
      }
    }
    v150 = 0;
    v151 = v8->u.Byte[v149];
    if ( ((v151 ^ *(_BYTE *)(v132 + v149 + 24)) & 0x80u) == 0 )
    {
      do
        ++v150;
      while ( (v151 & (1 << (7 - v150))) == (*(unsigned __int8 *)(v132 + v149 + 24) & (1 << (7 - v150))) );
    }
    v147 = *(_DWORD *)(v132 + 40);
    LOBYTE(v148) = v150 + 8 * v149;
LABEL_293:
    v154 = v177;
    goto LABEL_294;
  }
LABEL_226:
  v133 = *v8;
  v134 = 0;
  v135 = 0;
  Buf1 = v133;
  v209 = v133;
  if ( *(_DWORD *)v133.u.Byte || *(_QWORD *)&Buf1.u.Word[2] != 0xFFFF000000000000uLL )
    LOWORD(v182) = 23;
  v183 = 1;
  memset(v198, 0, 24);
  do
  {
    LOWORD(v164) = 0;
    v175 = PtEnumOverTable(v127[3].Linkage.Flink, 0LL, 0LL, v198, 0LL, v164, &v183, &v195, v165, v166, v167);
    if ( !v183 )
      break;
    v136 = v195;
    if ( !v195 )
      break;
    if ( (__int64 *)v195 != &v207 )
    {
      if ( *(_WORD *)(v195 + 8)
        || *(_WORD *)(v195 + 10)
        || *(_WORD *)(v195 + 12)
        || *(_WORD *)(v195 + 14)
        || *(_WORD *)(v195 + 16)
        || *(_WORD *)(v195 + 18) != 0xFFFF )
      {
        v137 = (_WORD)v182 == 23;
      }
      else
      {
        v137 = (_WORD)v182 == 2;
      }
      if ( v137 )
      {
        if ( memcmp(&Buf1, (const void *)(v195 + 24), 0x10uLL) <= 0 )
        {
          if ( memcmp(&v209, (const void *)(v136 + 8), 0x10uLL) >= 0 )
            break;
          v153 = CommonPrefixLength(&v209, v136 + 8, 16LL);
          if ( v131 )
          {
            if ( v153 <= v135 )
            {
              if ( v153 == v135 && memcmp((const void *)(v136 + 8), (const void *)(v131 + 8), 0x10uLL) < 0 )
                v131 = v136;
            }
            else
            {
              v135 = v153;
              v131 = v136;
            }
          }
          else
          {
            v135 = v153;
            v131 = v136;
          }
        }
        else
        {
          v152 = CommonPrefixLength(&Buf1, v136 + 24, 16LL);
          if ( v130 )
          {
            if ( v152 <= v134 )
            {
              if ( v152 == v134 )
              {
                v127 = v172;
                if ( memcmp((const void *)(v136 + 24), (const void *)(v130 + 24), 0x10uLL) > 0 )
                  v130 = v136;
                continue;
              }
            }
            else
            {
              v134 = v152;
              v130 = v136;
            }
          }
          else
          {
            v134 = v152;
            v130 = v136;
          }
        }
      }
      v127 = v172;
    }
  }
  while ( v175 != -1073741197 );
  if ( v131 )
  {
    v154 = v177;
    if ( v130 )
    {
      v148 = CommonPrefixLength(v177, v130 + 24, 16LL);
      v156 = CommonPrefixLength(v154, v131 + 8, 16LL);
      if ( v148 > v156 )
      {
        v147 = *(_DWORD *)(v130 + 40);
        goto LABEL_294;
      }
    }
    else
    {
      LOBYTE(v156) = CommonPrefixLength(v177, v131 + 8, 16LL);
    }
    v147 = *(_DWORD *)(v131 + 40);
    LOBYTE(v148) = v156;
    goto LABEL_294;
  }
  if ( !v130 )
  {
LABEL_285:
    LOBYTE(v148) = 0;
    v147 = 60000;
    goto LABEL_293;
  }
  v154 = v177;
  v155 = CommonPrefixLength(v177, v130 + 24, 16LL);
  v147 = *(_DWORD *)(v130 + 40);
  LOBYTE(v148) = v155;
LABEL_294:
  KeReleaseSpinLock(&qword_1C01C2EB8, v167);
  if ( _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) == 3 )
    KeSetEvent(&Object, 0, 0);
  v7 = (__int64)v180;
  v119 = v148 & 0x7F;
LABEL_298:
  v137 = *(_WORD *)&Buf2[8] == 0;
  *(_DWORD *)(v7 + 36) = v147;
  if ( v137
    && !*(_DWORD *)&Buf2[10]
    && __PAIR32__(*(unsigned __int16 *)&Buf2[14], 0) == *(unsigned __int16 *)&Buf2[16]
    && *(_WORD *)&Buf2[18] == 0xFFFF )
  {
    v157 = RegistryV4[Buf2[20]];
  }
  else if ( (int)PtGetLongestMatch(qword_1C01C2EC0, &Buf2[8], &v194) < 0 )
  {
    v157 = 0;
  }
  else
  {
    v157 = *(_DWORD *)(v194 + 8);
  }
  if ( v154->u.Word[0]
    || v154->u.Word[1]
    || v154->u.Word[2]
    || v154->u.Word[3]
    || v154->u.Word[4]
    || v154->u.Word[5] != 0xFFFF )
  {
    if ( (int)PtGetLongestMatch(qword_1C01C2EC0, v154, &v197) < 0 )
      v158 = 0;
    else
      v158 = *(_DWORD *)(v197 + 8);
  }
  else
  {
    v158 = RegistryV4[v154->u.Byte[12]];
  }
  v159 = v157 && v158 && v157 == v158;
  *(_BYTE *)(v7 + 32) ^= (*(_BYTE *)(v7 + 32) ^ v159) & 1;
  if ( _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) == 3 )
    KeSetEvent(&Object, 0, 0);
LABEL_323:
  v160 = v181;
  v192[2] = v119;
  v161 = *(_QWORD *)(v160 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v161 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v161 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v161);
  v162 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v163 = v178;
  *((_DWORD *)v178 + 37) = (v162 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v162) >> 1)) >> 8;
  if ( _InterlockedExchangeAdd(v163 + 36, 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive(v178);
}
