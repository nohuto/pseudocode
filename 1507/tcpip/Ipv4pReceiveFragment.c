/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C00A7BE0
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C00A7B70 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppRestructureHashTableUnderLock @ 0x1C005D3BC (IppRestructureHashTableUnderLock.c)
 *     Ipv4pReassembleDatagram @ 0x1C00A91D0 (Ipv4pReassembleDatagram.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     IppLogThrottledEvent @ 0x1C0161880 (IppLogThrottledEvent.c)
 *     IppDeleteFragmentGroup @ 0x1C016A4B0 (IppDeleteFragmentGroup.c)
 *     IppDeleteFromReassemblySet @ 0x1C016A544 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C016B204 (IppIncreaseReassemblySize.c)
 *     IpSecSetSecurityContext @ 0x1C017054C (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0203C54 (IPSecDestroyInboundPacketContext.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // r15
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 LockArray_high; // rcx
  _DWORD *v8; // r12
  __int64 v9; // rdi
  __int16 v10; // r13
  __int64 v11; // rax
  unsigned __int16 v12; // r13
  int v13; // ecx
  KSPIN_LOCK *v14; // rax
  __int64 v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v16; // rax
  int v17; // edi
  int v18; // edx
  int v19; // ebx
  int v20; // ecx
  KSPIN_LOCK v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  _LIST_ENTRY *v24; // rdi
  KSPIN_LOCK v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // ebx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  _LIST_ENTRY *Blink; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v36; // rdx
  KSPIN_LOCK *p_Blink; // rax
  _BYTE *v38; // rdi
  unsigned int v39; // eax
  _LIST_ENTRY *Flink; // rax
  unsigned int Flink_high; // edi
  unsigned int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r8
  ULONG_PTR Signature; // r8
  unsigned __int64 v47; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v48; // rcx
  KSPIN_LOCK *v49; // rcx
  unsigned int v50; // edi
  int v51; // eax
  int v52; // edx
  unsigned __int16 v53; // dx
  __int64 v54; // rdi
  _LIST_ENTRY *v55; // rax
  _QWORD *v56; // rax
  _LIST_ENTRY *v57; // rax
  __int64 v58; // rax
  PVOID v59; // rcx
  _QWORD *v60; // rax
  int v61; // edx
  unsigned __int32 v62; // eax
  __int128 v63; // xmm0
  TraceLoggingHProvider v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rdi
  unsigned int v67; // ecx
  int v68; // r8d
  unsigned int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // r8
  ULONG *p_DivisorMask; // rax
  SIZE_T v73; // rdx
  char *v74; // rax
  _LIST_ENTRY *v75; // rdi
  __int64 v76; // r9
  __int64 v77; // r10
  unsigned __int16 v78; // r9
  unsigned __int16 v79; // ax
  _BYTE *v80; // rcx
  unsigned __int8 v81; // al
  unsigned __int16 v82; // dx
  _LIST_ENTRY *v83; // rax
  const wchar_t *v84; // r9
  unsigned int Blink_high; // edx
  __int64 v86; // rax
  _LIST_ENTRY *v87; // rcx
  PKSPIN_LOCK v88; // r14
  int v89; // eax
  int v90; // esi
  _LIST_ENTRY **p_Flink; // r8
  _LIST_ENTRY *v92; // rdx
  unsigned __int16 v93; // ax
  __int64 v94; // rdx
  TraceLoggingHProvider v95; // rcx
  unsigned int v96; // edi
  bool v97; // si
  __int64 v98; // rcx
  int v99; // ett
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v100; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v101; // rdi
  __int64 v102; // rsi
  KIRQL v103; // al
  _RTL_DYNAMIC_HASH_TABLE *v104; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v105; // r8
  unsigned int v106; // r15d
  unsigned int v107; // r14d
  int v108; // eax
  unsigned int v109; // r9d
  unsigned int v110; // r10d
  unsigned int v111; // eax
  KIRQL v112; // r13
  _RTL_DYNAMIC_HASH_TABLE *v113; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v114; // rbx
  KSPIN_LOCK v115; // rcx
  _LIST_ENTRY *v116; // rcx
  _LIST_ENTRY *v117; // rax
  ULONG_PTR v118; // rcx
  _SLIST_ENTRY *v119; // rcx
  _QWORD *v120; // rbx
  void *v121; // rcx
  _LIST_ENTRY *v122; // rbx
  _LIST_ENTRY *v123; // rcx
  _LIST_ENTRY *v124; // rcx
  __int64 v125; // rax
  char v126; // [rsp+40h] [rbp-C0h]
  KIRQL v127; // [rsp+40h] [rbp-C0h]
  int v128; // [rsp+44h] [rbp-BCh]
  int v129; // [rsp+44h] [rbp-BCh]
  int v130; // [rsp+44h] [rbp-BCh]
  int v131; // [rsp+44h] [rbp-BCh]
  KIRQL v132; // [rsp+48h] [rbp-B8h]
  PKSPIN_LOCK v133; // [rsp+50h] [rbp-B0h]
  PKSPIN_LOCK v134; // [rsp+50h] [rbp-B0h]
  PKSPIN_LOCK v135; // [rsp+50h] [rbp-B0h]
  int v136; // [rsp+50h] [rbp-B0h]
  PKSPIN_LOCK v137; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+58h] [rbp-A8h]
  _RTL_DYNAMIC_HASH_TABLE *HashTablea; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTableb; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTablec; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTabled; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTablee; // [rsp+58h] [rbp-A8h]
  __int64 v144; // [rsp+68h] [rbp-98h]
  int v145; // [rsp+70h] [rbp-90h] BYREF
  __int64 v146; // [rsp+78h] [rbp-88h]
  char v147[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v148; // [rsp+88h] [rbp-78h]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-70h]
  __int64 v150; // [rsp+98h] [rbp-68h]
  unsigned int *v151; // [rsp+A0h] [rbp-60h]
  __int64 v152; // [rsp+A8h] [rbp-58h]
  __int64 v153; // [rsp+B0h] [rbp-50h]
  int v154; // [rsp+B8h] [rbp-48h] BYREF
  _WORD v155[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v156; // [rsp+C4h] [rbp-3Ch]
  _QWORD *v157; // [rsp+C8h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v159; // [rsp+E8h] [rbp-18h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v160; // [rsp+F0h] [rbp-10h] BYREF
  char v161[8]; // [rsp+108h] [rbp+8h] BYREF
  int v162; // [rsp+110h] [rbp+10h] BYREF
  __int128 v163; // [rsp+114h] [rbp+14h]
  __int128 v164; // [rsp+124h] [rbp+24h]
  __int64 v165; // [rsp+134h] [rbp+34h]
  __int64 v166; // [rsp+13Ch] [rbp+3Ch]
  __int64 v167; // [rsp+144h] [rbp+44h]
  int v168; // [rsp+14Ch] [rbp+4Ch]
  int v169; // [rsp+150h] [rbp+50h] BYREF
  __int64 v170; // [rsp+158h] [rbp+58h]
  __int64 v171; // [rsp+160h] [rbp+60h]
  char v172; // [rsp+16Ch] [rbp+6Ch]
  _DWORD v173[148]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v174[18]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v1 = (*(_BYTE *)(a1 + 176) & 4) == 0;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 8);
  v159 = a1;
  v152 = v3;
  v4 = *(_QWORD *)(v3 + 8);
  v146 = v4;
  if ( !v1 )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  v5 = *(_QWORD *)(a1 + 272);
  v150 = v5;
  if ( *(_BYTE *)(v5 + 9) == 44 || *(_DWORD *)(a1 + 48) != (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)) )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  v133 = *(PKSPIN_LOCK *)(*(_QWORD *)(a1 + 208) + 8LL);
  v6 = *(_QWORD *)(*v133 + 120);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = *(_DWORD **)(v133[108] + 8 * LockArray_high);
  v9 = *(_QWORD *)(v6 + 20232) + 192 * LockArray_high;
  ++*v8;
  v144 = v9;
  ++*(_DWORD *)(v9 + 132);
  if ( !*(_DWORD *)(v6 + 20500) )
  {
LABEL_235:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids);
    }
    ++v8[2];
    ++*(_DWORD *)(v9 + 140);
    goto LABEL_240;
  }
  v10 = *(_WORD *)(v5 + 6) & 0xFF1F;
  v128 = *(_DWORD *)(v4 + 24);
  LODWORD(v148) = *(unsigned __int16 *)(v5 + 4);
  LODWORD(v151) = *(_DWORD *)(v2 + 48);
  v126 = *(_BYTE *)(v2 + 16) & 1;
  v11 = *(_QWORD *)(v2 + 216);
  v12 = 8 * __ROR2__(v10, 8);
  v13 = *(_DWORD *)(v11 + 24);
  v14 = *(KSPIN_LOCK **)(v11 + 8);
  v145 = v13;
  v15 = *(_QWORD *)(v2 + 208);
  SpinLock = v14;
  v16 = *(_RTL_DYNAMIC_HASH_TABLE **)(v2 + 256);
  v153 = v15;
  HashTable = v16;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
  {
    v17 = 0;
    goto LABEL_18;
  }
  v17 = 1;
  v169 = 4097;
  v170 = 0LL;
  v171 = 0LL;
  memset(v173, 0, sizeof(v173));
  v18 = v173[0];
  v19 = 32;
  if ( v126 )
    v19 = 33;
  v173[0] |= 0x800u;
  v20 = *(_DWORD *)*SpinLock;
  v173[10] = (_DWORD)v151;
  v173[21] = (_DWORD)v148;
  v173[23] = v128;
  v173[20] = v20;
  v173[0] = v18 | 0x1804;
  v157 = v174;
  LOWORD(v173[22]) = v12;
  v155[0] = 0;
  v156 = 9;
  memset(v174, 0, sizeof(v174));
  LODWORD(v174[6]) = 4;
  LODWORD(v174[4]) = 1;
  LOBYTE(v174[5]) = *(_BYTE *)(v153 + 24);
  v174[7] = *(_QWORD *)(v153 + 8) + 16LL;
  LODWORD(v174[1]) = _byteswap_ulong(***(_DWORD ***)(v153 + 16));
  LODWORD(v174[0]) = 3;
  LODWORD(v174[2]) = 3;
  LODWORD(v174[12]) = 3;
  LODWORD(v174[3]) = _byteswap_ulong(HashTable->Flags);
  v21 = SpinLock[5];
  LODWORD(v174[9]) = *((_DWORD *)SpinLock + 2);
  LODWORD(v174[11]) = v145;
  LODWORD(v174[13]) = v19;
  LODWORD(v174[8]) = 3;
  LODWORD(v174[10]) = 3;
  LODWORD(v174[15]) = *(_DWORD *)(v21 + 20);
  LODWORD(v174[14]) = 3;
  LODWORD(v174[17]) = *(_DWORD *)(v21 + 24);
  LODWORD(v174[16]) = 3;
  v22 = KfdClassify(0LL, v155, v173, v3, 0LL, &v169);
  if ( v22 )
  {
    WfpReportSysErrorAsNtStatus(v23, (int)"KfdClassify", v22);
  }
  else
  {
    if ( v169 != 4097 )
    {
      v17 = 0;
      goto LABEL_17;
    }
    if ( (v172 & 1) != 0 )
    {
      v17 = 3;
      goto LABEL_17;
    }
  }
  WfpShimIndicateDiscardGeneral(0, (unsigned int)v155, (unsigned int)v173, v3, 0, (__int64)&v169);
LABEL_17:
  v5 = v150;
LABEL_18:
  *(_DWORD *)(v3 + 136) &= ~0x800000u;
  if ( v17 >= 1 )
    goto LABEL_234;
  v24 = (_LIST_ENTRY *)v133;
  v129 = *(unsigned __int16 *)(v5 + 4);
  v145 = v129;
  v151 = (unsigned int *)(v5 + 16);
  v25 = *v133;
  v153 = *(_QWORD *)(*v133 + 120);
  v26 = v5 + 12;
  memset(&Context, 0, sizeof(Context));
  v27 = *(_QWORD *)(v25 + 120);
  v148 = (unsigned int *)(v5 + 12);
  if ( (int *)v27 == &Ipv4Global )
  {
    SpinLock = (PKSPIN_LOCK)(v5 + 16);
  }
  else
  {
    SpinLock = (PKSPIN_LOCK)(v5 + 24);
    v26 = v5 + 8;
  }
  v28 = *(_QWORD *)(v27 + 16);
  v29 = *(unsigned __int16 *)(v28 + 6);
  v30 = RtlCompute37Hash((unsigned int)g_37HashSeed, v26, *(unsigned __int16 *)(v28 + 6));
  v31 = RtlCompute37Hash(v30, SpinLock, v29);
  v32 = RtlCompute37Hash(v31, &v145, 4LL);
  SpinLock = (PKSPIN_LOCK)(v153 + 20392);
  v127 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v153 + 20392));
  HashTablea = (_RTL_DYNAMIC_HASH_TABLE *)(v153 + 20400);
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v153 + 20400), v32 | 0x80000000LL, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_30:
    v130 = *(unsigned __int16 *)(v150 + 4);
    HashTableb = *(PRTL_DYNAMIC_HASH_TABLE *)(v2 + 272);
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xE0uLL,
                                                             0x65725049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, 0xE0uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
      NextEntryHashTable[2].Signature = 1LL;
      LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
      NextEntryHashTable[1].Linkage.Flink = 0LL;
      NextEntryHashTable[1].Linkage.Blink = 0LL;
      NextEntryHashTable[1].Signature = 0LL;
      RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
      memmove(&NextEntryHashTable[5].Signature, HashTableb, WORD1(v24->Flink[7].Blink[2].Blink));
      NextEntryHashTable[2].Linkage.Blink = v24;
      LODWORD(NextEntryHashTable[3].Signature) = v130;
      NextEntryHashTable[4].Signature = 0LL;
      NextEntryHashTable[5].Linkage.Blink = 0LL;
      WORD1(NextEntryHashTable[7].Signature) = 0;
      NextEntryHashTable[7].Linkage.Blink = 0LL;
      HIDWORD(NextEntryHashTable[4].Linkage.Blink) = -1;
      LOWORD(NextEntryHashTable[4].Linkage.Blink) = 0;
      NextEntryHashTable[4].Linkage.Flink = 0LL;
      LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
      LODWORD(NextEntryHashTable[8].Linkage.Blink) = 0;
      LODWORD(NextEntryHashTable[9].Linkage.Flink) = 0;
      BYTE4(NextEntryHashTable[9].Linkage.Flink) = 0;
      v154 = v130;
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000LL;
      Blink = v24->Flink[7].Blink;
      if ( Blink == (_LIST_ENTRY *)&Ipv4Global )
      {
        v36 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)NextEntryHashTable + 148);
        p_Blink = (KSPIN_LOCK *)&NextEntryHashTable[6].Linkage.Blink;
      }
      else
      {
        v36 = NextEntryHashTable + 6;
        p_Blink = &NextEntryHashTable[6].Signature;
      }
      v134 = p_Blink;
      Flink = Blink[1].Flink;
      Flink_high = HIWORD(Flink->Flink);
      v42 = RtlCompute37Hash((unsigned int)g_37HashSeed, v36, HIWORD(Flink->Flink));
      v43 = RtlCompute37Hash(v42, v134, Flink_high);
      NextEntryHashTable->Signature = (unsigned int)RtlCompute37Hash(v43, &v154, 4LL) | 0x80000000LL;
      NextEntryHashTable[8].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
      if ( (int)WfpCreateReassemblyContext(&NextEntryHashTable[8].Signature) >= 0 )
      {
        Signature = NextEntryHashTable->Signature;
        v47 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( LODWORD(NextEntryHashTable[2].Signature) == 1 )
        {
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 20400), NextEntryHashTable, Signature, 0LL);
          v48 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 20400);
        }
        else
        {
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 20440), NextEntryHashTable, Signature, 0LL);
          v48 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 20440);
        }
        IppRestructureHashTableUnderLock(v48);
        v49 = *(KSPIN_LOCK **)(v6 + 20480);
        v50 = v47 + 120;
        v135 = v49;
        if ( (_DWORD)v47 == -120 )
          v50 = 1;
        v51 = v50;
        if ( !v50 )
          v51 = 1;
        v52 = NextEntryHashTable[1].Signature;
        HIDWORD(NextEntryHashTable[1].Signature) = v51;
        if ( !v52 || v51 - v52 < 0 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v49) )
            RtlResumeTimerWheel(v135, (unsigned int)v47);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v135, &NextEntryHashTable[1]) && v50 )
            IppTimerUpdateNextExpirationTick(v47, v50);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 20488));
        *(_DWORD *)(v6 + 20496) += LODWORD(NextEntryHashTable[3].Linkage.Flink);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 20488));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 20392));
        v3 = v152;
LABEL_46:
        if ( NextEntryHashTable )
        {
          v38 = (_BYTE *)v150;
          LODWORD(NextEntryHashTable[8].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(v2 + 8) + 272LL);
          goto LABEL_66;
        }
        if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v44, &TCPIP_MEMORY_FAILURES, v45, L"IPv4 reassembly structure (IPNG)");
LABEL_234:
        v9 = v144;
        goto LABEL_235;
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_bf9aac3f7769f6aa505a5a89504e9e6f_Traceguids);
      }
      WfpFreeReassemblyContext(NextEntryHashTable[8].Signature);
      ExFreePoolWithTag(NextEntryHashTable, 0x65725049u);
      NextEntryHashTable = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 20392), v127);
    goto LABEL_46;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != v24
      || LODWORD(NextEntryHashTable[3].Signature) != v129
      || HIDWORD(NextEntryHashTable[6].Linkage.Flink) != *v148
      || LODWORD(NextEntryHashTable[6].Linkage.Blink) != *v151 )
    {
      goto LABEL_29;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    v24 = (_LIST_ENTRY *)v133;
LABEL_29:
    NextEntryHashTable = RtlGetNextEntryHashTable(HashTablea, &Context);
    if ( !NextEntryHashTable )
      goto LABEL_30;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v38 = (_BYTE *)v150;
  if ( BYTE1(NextEntryHashTable[6].Linkage.Flink) != *(_BYTE *)(v150 + 9) )
  {
    IppDeleteFromReassemblySet(v6 + 20392, NextEntryHashTable, v127);
    v39 = *(_DWORD *)(v2 + 48) + 9;
    goto LABEL_35;
  }
  if ( LODWORD(NextEntryHashTable[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(v2 + 8) + 272LL) )
    LODWORD(NextEntryHashTable[8].Linkage.Blink) = 0;
LABEL_66:
  if ( (int)WfpTransferReassemblyContextForFragments(v3, NextEntryHashTable[8].Signature) < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids);
  }
  LODWORD(NextEntryHashTable[7].Linkage.Blink) |= *(_DWORD *)(v3 + 136) & 0xFFF00003;
  LODWORD(NextEntryHashTable[7].Linkage.Blink) |= 1 << (v38[1] & 3);
  if ( v12 || WORD2(NextEntryHashTable[7].Linkage.Blink) )
    v53 = -21;
  else
    v53 = -1 - (unsigned __int8)(4 * (*v38 & 0xF));
  if ( (unsigned int)v12 + *(_DWORD *)(v146 + 24) > v53 )
  {
    IppDeleteFromReassemblySet(v6 + 20392, NextEntryHashTable, v127);
    v39 = *(_DWORD *)(v2 + 48) + 6;
LABEL_35:
    IppSendError(0, (__int64)&Ipv4Global, v2, 12, 0, _byteswap_ulong(v39), 0);
    goto LABEL_234;
  }
  v54 = v152;
  v131 = *(_DWORD *)(v6 + 24);
  v55 = NextEntryHashTable[8].Linkage.Flink;
  if ( v55 == (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer )
  {
    v56 = (_QWORD *)WfpNblInfoGet(v152);
    if ( !v56 || v56 == MmBadPointer )
      v57 = 0LL;
    else
      v57 = (_LIST_ENTRY *)v56[3];
    NextEntryHashTable[8].Linkage.Flink = v57;
    if ( v57 )
    {
      v58 = IpSecSetSecurityContext(v54, 0LL);
      goto LABEL_91;
    }
    goto LABEL_103;
  }
  if ( v55 )
  {
    if ( IpSecGetSecurityContext(v152) )
    {
      if ( NextEntryHashTable[8].Linkage.Flink )
        goto LABEL_103;
      goto LABEL_87;
    }
  }
  else
  {
LABEL_87:
    v60 = (_QWORD *)WfpNblInfoGet(v54);
    if ( !v60 )
      goto LABEL_103;
    v59 = MmBadPointer;
    if ( v60 == MmBadPointer || !v60[3] )
      goto LABEL_103;
  }
  v58 = WfpReportSysErrorAsNtStatus((__int64)v59, (int)"IPsecVerifyFragment", -1070202873);
LABEL_91:
  v136 = v58;
  v61 = v58;
  if ( v58 )
  {
    v163 = 0uLL;
    v164 = 0uLL;
    v165 = 0LL;
    v166 = 0LL;
    v167 = 0LL;
    v168 = 0;
    if ( v131 )
    {
      v63 = *(_OWORD *)v148;
      v162 = 6;
      v163 = v63;
      v164 = *(_OWORD *)v151;
    }
    else
    {
      v62 = _byteswap_ulong(*v148);
      v162 = 4;
      *(_QWORD *)&v163 = __PAIR64__(_byteswap_ulong(*v151), v62);
    }
    IPSecFireDiagEvent((unsigned int)&v162, 0, 0, 1, 0, v61, v54);
    v61 = v136;
  }
  if ( v61 >= 0 )
  {
LABEL_103:
    v66 = v146;
    v67 = *(_DWORD *)(v146 + 24);
    if ( !v67 )
    {
      v64 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_102;
      }
      v65 = 15LL;
      goto LABEL_101;
    }
    if ( (*(_BYTE *)(v150 + 6) & 0x20) != 0 )
    {
      if ( (v67 & 7) != 0 )
      {
        IppDeleteFromReassemblySet(v6 + 20392, NextEntryHashTable, v127);
        IppSendError(0, (__int64)&Ipv4Global, v2, 12, 0, 0x2000000, 0);
        goto LABEL_234;
      }
      Blink_high = HIDWORD(NextEntryHashTable[4].Linkage.Blink);
      if ( Blink_high == -1 || v12 + v67 <= Blink_high )
        goto LABEL_117;
    }
    else
    {
      v68 = HIDWORD(NextEntryHashTable[4].Linkage.Blink);
      if ( v68 != -1 )
      {
        if ( v12 + v67 != v68 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              16LL,
              &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids,
              v67,
              v68 - v12);
          }
          goto LABEL_102;
        }
        goto LABEL_117;
      }
      v69 = WORD2(NextEntryHashTable[7].Linkage.Blink);
      HIDWORD(NextEntryHashTable[4].Linkage.Blink) = v12 + v67;
      if ( v69 <= v12 + v67 && HIWORD(NextEntryHashTable[7].Linkage.Blink) <= v12 + v67 )
      {
LABEL_117:
        HashTablec = (PRTL_DYNAMIC_HASH_TABLE)((MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v66 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL);
        p_DivisorMask = &HashTablec->DivisorMask;
        if ( (unsigned __int64)HashTablec >= 0xFFFFFFFFFFFFFFF0uLL
          || (v73 = (SIZE_T)p_DivisorMask + *(unsigned int *)(v66 + 24), v73 < (unsigned __int64)p_DivisorMask)
          || (v74 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v73, 0x65725049u, LowPoolPriority),
              (v75 = (_LIST_ENTRY *)v74) == 0LL) )
        {
          if ( dword_1C01C00E4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
            goto LABEL_233;
          v84 = L"shim for IPv4 reassembly (IPNG)";
          goto LABEL_232;
        }
        v76 = *(unsigned int *)(v146 + 24);
        *((_QWORD *)v74 + 2) = 0LL;
        *((_WORD *)v74 + 13) = 0;
        HashTabled = (PRTL_DYNAMIC_HASH_TABLE)((char *)&HashTablec->DivisorMask + (_QWORD)v74);
        *((_DWORD *)v74 + 14) = v76;
        *((_WORD *)v74 + 12) = 8 * ((((unsigned __int64)((unsigned __int16)HashTabled & 0xFFF) + v76 + 4095) >> 12) + 6);
        *((_QWORD *)v74 + 6) = (unsigned __int64)HashTabled & 0xFFFFFFFFFFFFF000uLL;
        *((_DWORD *)v74 + 15) = (unsigned __int16)HashTabled & 0xFFF;
        MmBuildMdlForNonPagedPool((PMDL)(v74 + 16));
        v77 = v146;
        v78 = *(_WORD *)(v146 + 24);
        LOWORD(v75->Blink) = v78;
        WORD1(v75->Blink) = v12;
        v75->Flink = 0LL;
        v79 = WORD2(NextEntryHashTable[7].Linkage.Blink);
        if ( v12 == v79 )
        {
          if ( NextEntryHashTable[4].Signature )
          {
            NextEntryHashTable[5].Linkage.Flink->Flink = v75;
          }
          else
          {
            v80 = (_BYTE *)v150;
            NextEntryHashTable[4].Signature = (ULONG_PTR)v75;
            BYTE4(NextEntryHashTable[7].Signature) = v80[9];
            LODWORD(NextEntryHashTable[9].Linkage.Flink) = *(_DWORD *)(v2 + 308);
            BYTE4(NextEntryHashTable[9].Linkage.Flink) = *(_BYTE *)(v2 + 304);
            v81 = 4 * (*v80 & 0xF);
            v82 = v81 - 20;
            LOWORD(NextEntryHashTable[4].Linkage.Blink) = v82;
            if ( v81 != 20 )
            {
              v83 = (_LIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v82, 0x65725049u, LowPoolPriority);
              NextEntryHashTable[4].Linkage.Flink = v83;
              if ( !v83 )
              {
                if ( dword_1C01C00E4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
                  goto LABEL_233;
                v84 = L"space for IPv4 reassembly unfragmentable data (IPNG)";
LABEL_232:
                Template_z(v70, &TCPIP_MEMORY_FAILURES, v71, v84);
LABEL_233:
                IppDeleteFromReassemblySet(v6 + 20392, NextEntryHashTable, v127);
                goto LABEL_234;
              }
              IppIncreaseReassemblySize(
                v6 + 20392,
                NextEntryHashTable,
                LOWORD(NextEntryHashTable[4].Linkage.Blink),
                LOWORD(NextEntryHashTable[4].Linkage.Blink));
              RtlCopyMdlToBuffer(
                *(_QWORD *)(v146 + 32),
                (unsigned int)(*(_DWORD *)(v146 + 40) - *(_DWORD *)(v2 + 48)) + 20LL,
                NextEntryHashTable[4].Linkage.Flink,
                LOWORD(NextEntryHashTable[4].Linkage.Blink),
                v161);
              v77 = v146;
            }
            v86 = *(_QWORD *)(v2 + 272);
            NextEntryHashTable[5].Signature = *(_QWORD *)v86;
            LODWORD(NextEntryHashTable[6].Linkage.Flink) = *(_DWORD *)(v86 + 8);
          }
          NextEntryHashTable[5].Linkage.Flink = v75;
          WORD2(NextEntryHashTable[7].Linkage.Blink) += *(_WORD *)(v77 + 24);
          v87 = NextEntryHashTable[5].Linkage.Blink;
          if ( !v87 )
            goto LABEL_141;
          while ( WORD1(v87->Blink) == WORD2(NextEntryHashTable[7].Linkage.Blink) )
          {
            NextEntryHashTable[5].Linkage.Flink->Flink = v87;
            NextEntryHashTable[5].Linkage.Flink = v87;
            WORD2(NextEntryHashTable[7].Linkage.Blink) += LOWORD(v87->Blink);
            NextEntryHashTable[5].Linkage.Blink = v87->Flink;
            v87->Flink = 0LL;
            --WORD1(NextEntryHashTable[7].Signature);
            v87 = NextEntryHashTable[5].Linkage.Blink;
            if ( !v87 )
              goto LABEL_141;
          }
          if ( WORD1(v87->Blink) > WORD2(NextEntryHashTable[7].Linkage.Blink) )
          {
LABEL_141:
            RtlCopyMdlToBuffer(
              *(_QWORD *)(v77 + 32),
              *(unsigned int *)(v77 + 40),
              HashTabled,
              *(unsigned int *)(v77 + 24),
              v161);
            v88 = (PKSPIN_LOCK)(v6 + 20392);
            v137 = v88;
            v89 = *(_DWORD *)(v146 + 24);
            LODWORD(NextEntryHashTable[3].Linkage.Blink) += v89;
            v90 = v89 + 256;
            LODWORD(NextEntryHashTable[3].Linkage.Flink) += v89 + 256;
            KeAcquireSpinLockAtDpcLevel(v88 + 12);
            *((_DWORD *)v88 + 26) += v90;
            KeReleaseSpinLockFromDpcLevel(v88 + 12);
            if ( WORD2(NextEntryHashTable[7].Linkage.Blink) == HIDWORD(NextEntryHashTable[4].Linkage.Blink) )
            {
              Ipv4pReassembleDatagram(v2, NextEntryHashTable, v127);
LABEL_227:
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741248;
              goto LABEL_228;
            }
            v96 = *((_DWORD *)v88 + 27) >> 1;
            v97 = 0;
            KeAcquireSpinLockAtDpcLevel(v88 + 12);
            if ( *((_DWORD *)v88 + 26) > v96 )
            {
              do
              {
                v98 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
                v99 = IppRandomValue;
              }
              while ( v99 != _InterlockedCompareExchange(&IppRandomValue, v98, IppRandomValue) );
              v97 = ((unsigned __int64)v96 * v98) >> 32 < *((_DWORD *)v88 + 26) - v96;
            }
            KeReleaseSpinLockFromDpcLevel(v88 + 12);
            if ( !v97 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v127);
              goto LABEL_227;
            }
            memset(&v160, 0, sizeof(v160));
            v100 = 0LL;
            v101 = 0LL;
            v102 = MEMORY[0xFFFFF78000000014] / 100000LL;
            HashTablee = (PRTL_DYNAMIC_HASH_TABLE)NextEntryHashTable->Signature;
            KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v127);
            v103 = KeAcquireSpinLockRaiseToDpc(v88);
            v1 = LODWORD(NextEntryHashTable[2].Signature) == 1;
            v104 = (_RTL_DYNAMIC_HASH_TABLE *)(v88 + 1);
            v132 = v103;
            if ( !v1 )
              v104 = (_RTL_DYNAMIC_HASH_TABLE *)(v88 + 6);
            *(_OWORD *)&v160.ChainHead = 0LL;
            v105 = RtlLookupEntryHashTable(v104, (ULONG_PTR)HashTablee, &v160);
            if ( v105 )
            {
              v106 = 0;
              v107 = 0;
              do
              {
                if ( !HIDWORD(v105[2].Signature) )
                {
                  v108 = HIDWORD(v105[3].Linkage.Flink);
                  v109 = (unsigned int)v105[3].Linkage.Blink;
                  if ( (_DWORD)v102 == v108 )
                    v110 = (unsigned int)v105[3].Linkage.Blink;
                  else
                    v110 = v109 / ((int)v102 - v108);
                  v111 = v109 / (LODWORD(v105[3].Linkage.Flink) - v109);
                  if ( v110 < 0x32 && (!v101 || v107 > v110) )
                  {
                    v101 = v105;
                    v107 = v110;
                  }
                  if ( v111 < 6 && (!v100 || v111 < v106) )
                  {
                    v100 = v105;
                    v106 = v109 / (LODWORD(v105[3].Linkage.Flink) - v109);
                  }
                }
                v105 = RtlGetNextEntryHashTable(v104, &v160);
              }
              while ( v105 );
              v88 = v137;
              v2 = v159;
              if ( v101 )
                goto LABEL_195;
            }
            v101 = v100;
            if ( v100 )
            {
LABEL_195:
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v101[2]);
              if ( !HIDWORD(v101[2].Signature) )
              {
                KeReleaseSpinLockFromDpcLevel(v88);
LABEL_198:
                if ( v101 )
                {
                  HIDWORD(v101[2].Signature) = 1;
                  KeReleaseSpinLock((PKSPIN_LOCK)&v101[2], v127);
                  v112 = KeAcquireSpinLockRaiseToDpc(v88);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v101[2]);
                  if ( HIDWORD(v101[2].Signature) != 2 )
                  {
                    v113 = (_RTL_DYNAMIC_HASH_TABLE *)(v88 + 1);
                    if ( LODWORD(v101[2].Signature) != 1 )
                      v113 = (_RTL_DYNAMIC_HASH_TABLE *)(v88 + 6);
                    RtlRemoveEntryHashTable(v113, v101, 0LL);
                    v114 = v101 + 1;
                    if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v114->Linkage.Flink != v114 )
                    {
                      v1 = LODWORD(v101[1].Signature) == 0;
                      v115 = v88[11];
                      HIDWORD(v101[1].Signature) = 0;
                      if ( v1 )
                      {
                        v116 = v114->Linkage.Flink;
                        v117 = v101[1].Linkage.Blink;
                        if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v114->Linkage.Flink->Blink != v114
                          || (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v117->Flink != v114 )
                        {
                          __fastfail(3u);
                        }
                        v117->Flink = v116;
                        v116->Blink = v117;
                      }
                      else
                      {
                        RtlCleanupTimerWheelEntry(v115, &v101[1], v147);
                      }
                      v114->Linkage.Flink = 0LL;
                      v101[1].Linkage.Blink = 0LL;
                      v101[1].Signature = 0LL;
                      RtlInitializeTimerWheelEntry(0LL, &v101[1], 0LL, 0LL);
                    }
                    KeAcquireSpinLockAtDpcLevel(v88 + 12);
                    *((_DWORD *)v88 + 26) -= LODWORD(v101[3].Linkage.Flink);
                    KeReleaseSpinLockFromDpcLevel(v88 + 12);
                    v101[2].Linkage.Blink = 0LL;
                  }
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v101[2]);
                  KeReleaseSpinLock(v88, v112);
                  if ( LODWORD(v101[2].Signature) == 1 )
                  {
                    v118 = v101[8].Signature;
                    if ( v118 )
                    {
                      WfpFreeReassemblyContext(v118);
                      v101[8].Signature = 0LL;
                    }
                    v119 = (_SLIST_ENTRY *)v101[8].Linkage.Flink;
                    if ( v119 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v119 )
                      IPSecDestroyInboundPacketContext(v119);
                    v101[8].Linkage.Flink = 0LL;
                    v120 = (_QWORD *)v101[4].Signature;
                    while ( v120 )
                    {
                      v121 = v120;
                      v120 = (_QWORD *)*v120;
                      ExFreePoolWithTag(v121, 0);
                    }
                    v122 = v101[5].Linkage.Blink;
                    while ( v122 )
                    {
                      v123 = v122;
                      v122 = v122->Flink;
                      ExFreePoolWithTag(v123, 0);
                    }
                    v124 = v101[4].Linkage.Flink;
                    if ( v124 )
                      ExFreePoolWithTag(v124, 0);
                    ExFreePoolWithTag(v101, 0);
                  }
                  else
                  {
                    IppDeleteFragmentGroup(v101);
                  }
                }
                goto LABEL_227;
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v101[2]);
              v101 = 0LL;
            }
            KeReleaseSpinLock(v88, v132);
            goto LABEL_198;
          }
        }
        else
        {
          if ( v12 > v79 )
          {
            p_Flink = &NextEntryHashTable[5].Linkage.Blink;
            v92 = NextEntryHashTable[5].Linkage.Blink;
            if ( !v92 )
            {
LABEL_153:
              HIWORD(NextEntryHashTable[7].Linkage.Blink) = v12 + v78;
LABEL_154:
              v75->Flink = *p_Flink;
              *p_Flink = v75;
              v94 = WORD1(NextEntryHashTable[7].Signature);
              LOWORD(v94) = v94 + 1;
              WORD1(NextEntryHashTable[7].Signature) = v94;
              if ( (unsigned __int16)v94 > *(_WORD *)(v6 + 20512) )
              {
                v95 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    20LL,
                    &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids,
                    (unsigned __int16)v94);
                }
                IppLogThrottledEvent(v95, v94, v6 + 20504);
                goto LABEL_102;
              }
              goto LABEL_141;
            }
            while ( 1 )
            {
              v93 = WORD1(v92->Blink);
              if ( v12 < v93 )
                break;
              if ( v93 >= v12 )
              {
                if ( v78 != LOWORD(v92->Blink) )
                  goto LABEL_167;
                goto LABEL_161;
              }
              if ( v93 + LOWORD(v92->Blink) > v12 )
                goto LABEL_167;
              p_Flink = &v92->Flink;
              v92 = v92->Flink;
              if ( !v92 )
                goto LABEL_153;
            }
            if ( v12 + v78 <= WORD1(v92->Blink) )
              goto LABEL_154;
          }
          else if ( v12 + v78 <= v79 )
          {
LABEL_161:
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids);
            }
            ExFreePoolWithTag(v75, 0);
            KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v127);
            goto LABEL_240;
          }
LABEL_167:
          ExFreePoolWithTag(v75, 0);
        }
        v64 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_102;
        }
        v65 = 18LL;
LABEL_101:
        WPP_SF_(*((_QWORD *)v64 + 3), v65, &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids);
        goto LABEL_102;
      }
    }
    v64 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_102;
    }
    v65 = 17LL;
    goto LABEL_101;
  }
  v64 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v65 = 14LL;
    goto LABEL_101;
  }
LABEL_102:
  IppDeleteFromReassemblySet(v6 + 20392, NextEntryHashTable, v127);
LABEL_240:
  v125 = *(_QWORD *)(v2 + 8);
  if ( v125 )
    *(_DWORD *)(v125 + 140) = -1073741285;
LABEL_228:
  *(_DWORD *)(v2 + 44) = 59;
}
