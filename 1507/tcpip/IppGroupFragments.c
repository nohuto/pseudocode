/*
 * XREFs of IppGroupFragments @ 0x1C016A814
 * Callers:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0166F84 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IPsecPacketStateClone @ 0x1C0068EC0 (IPsecPacketStateClone.c)
 *     INET_ADDR_EQUAL @ 0x1C006BC94 (INET_ADDR_EQUAL.c)
 *     IppInsertReassembly @ 0x1C00763D0 (IppInsertReassembly.c)
 *     IppCopyPacket @ 0x1C009383C (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C013E998 (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015A1C4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C01618F0 (IppParseHeaderIntoPacket.c)
 *     IppCheckReassemblyQuota @ 0x1C016A1C0 (IppCheckReassemblyQuota.c)
 *     IppDeleteFromReassemblySet @ 0x1C016A544 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C016B204 (IppIncreaseReassemblySize.c)
 *     IppReassemblyHashKey @ 0x1C016B3E4 (IppReassemblyHashKey.c)
 *     IPsecVerifyFragment @ 0x1C016FF18 (IPsecVerifyFragment.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, __int64 **a4)
{
  __int128 *v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, void **, void **, unsigned int *, __int64 *, int *, __int64 *); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char result; // al
  __int64 v10; // rdx
  KSPIN_LOCK *v11; // r15
  KIRQL v12; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  __int16 v14; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  KSPIN_LOCK *v16; // rcx
  KSPIN_LOCK *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rax
  _LIST_ENTRY *v20; // r15
  __int64 v21; // rdx
  ULONG_PTR v22; // rcx
  int v23; // r11d
  unsigned int Signature; // edx
  ULONG_PTR *p_Signature; // r15
  ULONG_PTR v26; // rcx
  int v27; // r10d
  char *v28; // r12
  unsigned int v29; // r11d
  unsigned int v30; // r8d
  int v31; // r12d
  unsigned int v32; // eax
  __int128 **v33; // r12
  __int64 v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r8
  __int128 *v40; // r12
  __int128 *v41; // rcx
  __int64 v42; // r9
  __int64 v43; // r10
  __int64 v44; // r11
  __int64 *v45; // rax
  char v46; // cl
  int v47; // eax
  __int64 v48; // rdx
  int v49; // r15d
  __int128 *v50; // r12
  bool v51; // sf
  __int64 v52; // r15
  __int64 *v53; // r12
  __int64 v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // rcx
  __int64 *v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rdx
  SIZE_T v60; // rax
  __int64 v61; // r9
  unsigned __int64 v62; // r15
  SIZE_T v63; // rdx
  PVOID v64; // rax
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  _DWORD *v68; // rcx
  int v69; // [rsp+30h] [rbp-D8h]
  ULONG_PTR v70; // [rsp+58h] [rbp-B0h]
  int v71; // [rsp+58h] [rbp-B0h]
  int v72; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v73; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v74; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+70h] [rbp-98h] BYREF
  __int64 v76; // [rsp+78h] [rbp-90h] BYREF
  __int128 *v77; // [rsp+80h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-80h]
  void *v79; // [rsp+90h] [rbp-78h] BYREF
  __int64 v80; // [rsp+98h] [rbp-70h] BYREF
  void *Src; // [rsp+A0h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-40h] BYREF
  int v84; // [rsp+D0h] [rbp-38h]
  char v85; // [rsp+D4h] [rbp-34h]
  __int64 v86; // [rsp+D8h] [rbp-30h]
  int v87; // [rsp+E0h] [rbp-28h]
  char v88; // [rsp+E4h] [rbp-24h]
  __int64 v89; // [rsp+E8h] [rbp-20h]
  __int64 v90; // [rsp+F0h] [rbp-18h]
  int v91; // [rsp+F8h] [rbp-10h]
  __int64 v92; // [rsp+100h] [rbp-8h]
  __int64 v93; // [rsp+108h] [rbp+0h]
  char v94; // [rsp+110h] [rbp+8h]
  bool v95; // [rsp+111h] [rbp+9h]
  ULONG_PTR v96; // [rsp+118h] [rbp+10h]
  char v97[80]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v99; // [rsp+188h] [rbp+80h]
  __int128 *v101; // [rsp+198h] [rbp+90h]

  v5 = (__int128 *)a3;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, void **, void **, unsigned int *, __int64 *, int *, __int64 *))(a1 + 216);
  v7 = *(_QWORD *)(a3 + 272);
  v8 = *(_QWORD *)(a3 + 8);
  memset(&Context, 0, sizeof(Context));
  result = v6(v8, v7, &Src, &v79, &v73, &v76, &v72, &v74);
  if ( !result )
    return result;
  if ( !*(_DWORD *)(a1 + 20500) )
  {
    v10 = 0LL;
LABEL_34:
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = -1073741285;
LABEL_35:
    IppCompleteAndFreePacketList((__int64)v5, v10);
    return 1;
  }
  v11 = (KSPIN_LOCK *)(a1 + 20392);
  SpinLock = (PKSPIN_LOCK)(a1 + 20392);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20392));
  v70 = (unsigned int)IppReassemblyHashKey(*((_QWORD *)v5 + 24), v73, *((_QWORD *)v5 + 34));
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20440), v70, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_13:
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xB0uLL,
                                                             0x67665049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, 0xB0uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
      NextEntryHashTable[2].Signature = 2LL;
      LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
      LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
      NextEntryHashTable[2].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)v5 + 24);
      v18 = v73;
      LODWORD(NextEntryHashTable[3].Signature) = -1;
      LODWORD(NextEntryHashTable[4].Linkage.Flink) = v18;
      if ( !a2 && (*(_BYTE *)(*((_QWORD *)v5 + 24) + 40LL) & 0x20) != 0 )
      {
        LOBYTE(v69) = 1;
        v75 = FwppGetvSwitchNblContext(*((_QWORD *)v5 + 1));
        v19 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v69);
        v20 = (_LIST_ENTRY *)v19;
        if ( !v19 )
          goto LABEL_38;
        if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v75, v19, *((_QWORD *)v5 + 1)) )
        {
          LOBYTE(v21) = 1;
          NetioFreeNetBufferAndNetBufferList(v20, v21);
          v20 = 0LL;
        }
        if ( !v20 )
        {
LABEL_38:
          v16 = SpinLock;
          goto LABEL_15;
        }
        v22 = v75;
        NextEntryHashTable[7].Linkage.Flink = v20;
        NextEntryHashTable[6].Signature = v22;
        FwppReferencevSwitchNblContext(v22);
      }
      NextEntryHashTable[1].Linkage.Flink = 0LL;
      NextEntryHashTable[1].Linkage.Blink = 0LL;
      NextEntryHashTable[1].Signature = 0LL;
      RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
      memmove((char *)&NextEntryHashTable[4].Linkage.Flink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      memmove((char *)&NextEntryHashTable[4].Signature + 4, v79, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      NextEntryHashTable->Signature = v70;
      NextEntryHashTable[6].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
      LODWORD(NextEntryHashTable[6].Linkage.Blink) = *(_DWORD *)(*((_QWORD *)v5 + 1) + 272LL);
      IppInsertReassembly(a1 + 20392, (__int64)NextEntryHashTable);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
      v17 = (KSPIN_LOCK *)(a1 + 20392);
      goto LABEL_26;
    }
    v16 = v11;
LABEL_15:
    KeReleaseSpinLock(v16, v12);
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = -1073741670;
    goto LABEL_16;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != (_LIST_ENTRY *)*((_QWORD *)v5 + 24)
      || LODWORD(NextEntryHashTable[4].Linkage.Flink) != v73
      || !INET_ADDR_EQUAL(*(_WORD *)(a1 + 28), (__int64)&NextEntryHashTable[4].Linkage.Flink + 4, (__int64)Src)
      || !INET_ADDR_EQUAL(v14, (__int64)&NextEntryHashTable[4].Signature + 4, (__int64)v79) )
    {
      goto LABEL_11;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_11:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20440), &Context);
    if ( !NextEntryHashTable )
    {
      v11 = (KSPIN_LOCK *)(a1 + 20392);
      goto LABEL_13;
    }
  }
  v17 = (KSPIN_LOCK *)(a1 + 20392);
LABEL_26:
  KeReleaseSpinLockFromDpcLevel(v17);
  if ( !a2
    && (int)IPsecVerifyFragment(
              (int)NextEntryHashTable + 144,
              *((_QWORD *)v5 + 1),
              *(_DWORD *)(a1 + 24),
              *((_QWORD *)v5 + 32),
              *((_QWORD *)v5 + 30)) < 0 )
  {
LABEL_33:
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v12);
    LOBYTE(v10) = v12 == 2;
    goto LABEL_34;
  }
  if ( LODWORD(NextEntryHashTable[6].Linkage.Blink) != *(_DWORD *)(*((_QWORD *)v5 + 1) + 272LL) )
    LODWORD(NextEntryHashTable[6].Linkage.Blink) = 0;
  v23 = v74;
  Signature = NextEntryHashTable[3].Signature;
  if ( (_DWORD)v74 != -1 )
  {
    if ( Signature == -1 && HIDWORD(NextEntryHashTable[3].Signature) < (unsigned int)v74 )
      goto LABEL_41;
    goto LABEL_33;
  }
  if ( Signature != -1 && Signature < (int)v76 + v72 )
    goto LABEL_33;
LABEL_41:
  p_Signature = &NextEntryHashTable[5].Signature;
  v26 = NextEntryHashTable[5].Signature;
  v27 = v72;
  v71 = v72;
  v28 = (char *)&NextEntryHashTable[5].Signature;
  if ( v26 )
  {
    v29 = v76 + v72;
    do
    {
      v30 = *(unsigned __int16 *)(v26 + 10);
      if ( v29 > v30 )
      {
        v31 = *(unsigned __int16 *)(v26 + 8);
        v32 = v31 + v30;
        if ( v31 + v30 > (unsigned int)v76 )
        {
          if ( (unsigned int)v76 < v30 )
            v30 = v76;
          if ( v29 > v32 )
            v32 = v76 + v72;
          v27 += v32 - v31 - v30 - v72;
        }
      }
      v28 = (char *)v26;
      v26 = *(_QWORD *)v26;
    }
    while ( v26 );
    v23 = v74;
    v71 = v27;
  }
  if ( v27 <= 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v12);
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = -1073741248;
    goto LABEL_16;
  }
  if ( (Signature == -1 || Signature != v27 + HIDWORD(NextEntryHashTable[3].Signature))
    && (v23 == -1 || v23 != v27 + HIDWORD(NextEntryHashTable[3].Signature)) )
  {
    *(_QWORD *)v28 = 0LL;
    v99 = *(_QWORD *)(*((_QWORD *)v5 + 1) + 8LL);
    v60 = MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v99 + 24));
    v61 = v99;
    v62 = (v60 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v63 = v62 + 16 + *(unsigned int *)(v99 + 24);
    if ( v63 >= v62 + 16 )
    {
      v64 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v63, 0x65725049u, LowPoolPriority);
      v61 = v99;
      *(_QWORD *)v28 = v64;
    }
    if ( *(_QWORD *)v28 )
    {
      **(_QWORD **)v28 = 0LL;
      *(_WORD *)(*(_QWORD *)v28 + 10LL) = v76;
      *(_WORD *)(*(_QWORD *)v28 + 8LL) = v72;
      v65 = *(_QWORD *)v28;
      v66 = *(unsigned int *)(v61 + 24);
      v67 = *(_QWORD *)v28 + v62 + 16;
      *(_QWORD *)(v65 + 16) = 0LL;
      *(_WORD *)(v65 + 26) = 0;
      *(_QWORD *)(v65 + 48) = v67 & 0xFFFFFFFFFFFFF000uLL;
      *(_WORD *)(v65 + 24) = 8 * (((v66 + (unsigned __int64)(v67 & 0xFFF) + 4095) >> 12) + 6);
      *(_DWORD *)(v65 + 60) = v67 & 0xFFF;
      *(_DWORD *)(v65 + 56) = v66;
      MmBuildMdlForNonPagedPool((PMDL)(*(_QWORD *)v28 + 16LL));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v99 + 8),
        *(unsigned int *)(v99 + 16),
        v62 + *(_QWORD *)v28 + 16LL,
        *(unsigned int *)(v99 + 24),
        v97);
      HIDWORD(NextEntryHashTable[3].Signature) += v71;
      if ( (_DWORD)v74 != -1 )
        LODWORD(NextEntryHashTable[3].Signature) = v74;
      IppIncreaseReassemblySize(
        SpinLock,
        NextEntryHashTable,
        (unsigned int)(*(_DWORD *)(v99 + 24) + 256),
        *(unsigned int *)(v99 + 24));
      IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, v12);
      if ( !a2 )
      {
        v68 = (_DWORD *)*((_QWORD *)v5 + 26);
        if ( *v68 == 1701736521 )
          IppResolveNeighbor((__int64)v68, 0LL, 0);
      }
      *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = 0;
LABEL_16:
      LOBYTE(v10) = v12 == 2;
      goto LABEL_35;
    }
    v16 = (KSPIN_LOCK *)&NextEntryHashTable[2];
    goto LABEL_15;
  }
  if ( a2 )
  {
    v53 = &v75;
    v75 = 0LL;
    if ( *p_Signature )
    {
      do
      {
        LOBYTE(v69) = 1;
        v54 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                IppFragmentGroupNetBufferListsComplete,
                *p_Signature,
                *p_Signature + 16,
                0LL,
                *(_DWORD *)(*p_Signature + 56),
                v69);
        *v53 = v54;
        if ( !v54 )
          break;
        *(_QWORD *)(v54 + 272) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
        v55 = *(_QWORD **)*p_Signature;
        *p_Signature = (ULONG_PTR)v55;
        v53 = (__int64 *)*v53;
      }
      while ( v55 );
      v56 = v75;
      if ( *p_Signature )
      {
        v52 = v75;
        *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = -1073741670;
        while ( v56 )
        {
          *(_DWORD *)(v56 + 140) = -1073741670;
          v56 = *(_QWORD *)v56;
        }
        goto LABEL_88;
      }
    }
    v57 = (__int64 *)*((_QWORD *)v5 + 1);
    *v53 = (__int64)v57;
    v58 = v75;
    *((_QWORD *)v5 + 1) = 0LL;
    **a4 = v58;
    *a4 = v57;
LABEL_84:
    v52 = 0LL;
    goto LABEL_88;
  }
  v33 = &v77;
  v77 = 0LL;
  if ( *p_Signature )
  {
    do
    {
      v34 = IppCopyPacket(a1, (__int128 **)v5);
      *v33 = (__int128 *)v34;
      if ( !v34 )
        break;
      *(_BYTE *)(v34 + 177) |= 0x20u;
      LOBYTE(v69) = 1;
      *((_QWORD *)*v33 + 1) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                IppFragmentGroupNetBufferListsComplete,
                                *p_Signature,
                                *p_Signature + 16,
                                0LL,
                                *(_DWORD *)(*p_Signature + 56),
                                v69);
      v35 = *((_QWORD *)*v33 + 1);
      if ( !v35
        || ((__int64)NextEntryHashTable[2].Linkage.Blink[2].Blink & 0x20) != 0
        && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                           NextEntryHashTable[6].Signature,
                           v35,
                           NextEntryHashTable[7].Linkage.Flink) )
      {
        break;
      }
      if ( (int)IPsecPacketStateClone(*((_QWORD *)v5 + 1), *((_QWORD *)*v33 + 1)) < 0 )
        break;
      *(_QWORD *)(*((_QWORD *)*v33 + 1) + 272LL) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
      IppParseHeaderIntoPacket((int *)a1, *v33);
      v36 = *(_QWORD **)*p_Signature;
      *p_Signature = (ULONG_PTR)v36;
      v33 = (__int128 **)*v33;
    }
    while ( v36 );
    if ( *p_Signature )
    {
      *v33 = v5;
      v5 = v77;
      goto LABEL_84;
    }
  }
  *((_BYTE *)v5 + 177) |= 0x20u;
  v37 = &v80;
  *v33 = v5;
  v38 = *((_QWORD *)v5 + 26);
  v39 = *((_QWORD *)v5 + 27);
  v40 = v77;
  v80 = 0LL;
  v41 = v77;
  v42 = *(_QWORD *)(v38 + 16);
  v43 = *(_QWORD *)(v39 + 8);
  v101 = v5;
  v44 = *(_QWORD *)(v42 + 8);
  do
  {
    v45 = (__int64 *)*((_QWORD *)v41 + 1);
    *v37 = (__int64)v45;
    v37 = v45;
    v41 = *(__int128 **)v41;
  }
  while ( v41 );
  v94 = 1;
  v46 = *(_BYTE *)(*(_QWORD *)v43 + 40LL);
  v96 = NextEntryHashTable[6].Signature;
  v83 = v43;
  v95 = (v46 & 0x20) != 0;
  v84 = *(_DWORD *)(v39 + 24);
  v86 = v44;
  v87 = *(_DWORD *)(v42 + 24);
  v89 = *((_QWORD *)v40 + 32);
  v90 = *((_QWORD *)v40 + 30);
  v91 = *((_DWORD *)v40 + 62);
  v92 = *((_QWORD *)v40 + 26);
  v93 = v80;
  v85 = 0;
  v88 = 0;
  v47 = IppInspectForwardedFragmentGroup(*(unsigned int *)(a1 + 24), (__int64)&v83);
  v5 = v40;
  if ( v47 == 3 )
  {
    do
    {
      LOBYTE(v48) = v12 == 2;
      NetioDereferenceNetBufferList(*((_QWORD *)v5 + 1), v48);
      *((_QWORD *)v5 + 1) = 0LL;
      v5 = *(__int128 **)v5;
    }
    while ( v5 );
    v5 = v40;
    goto LABEL_84;
  }
  v49 = -1073741285;
  if ( (unsigned int)(v47 - 1) > 1 )
    v49 = 0;
  do
  {
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = v49;
    IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, (__int64)v5);
    v5 = *(__int128 **)v5;
  }
  while ( v5 );
  v50 = v77;
  v51 = v49 < 0;
  v52 = 0LL;
  if ( v51 )
  {
    v5 = v77;
  }
  else
  {
    *(_QWORD *)v101 = *a4;
    *a4 = (__int64 *)v50;
  }
LABEL_88:
  IppDeleteFromReassemblySet(SpinLock, (__int64)NextEntryHashTable);
  if ( v5 )
  {
    LOBYTE(v59) = v12 == 2;
    IppCompleteAndFreePacketList((__int64)v5, v59);
  }
  if ( v52 )
  {
    LOBYTE(v59) = v12 == 2;
    NetioDereferenceNetBufferListChain(v52, v59);
  }
  return 1;
}
