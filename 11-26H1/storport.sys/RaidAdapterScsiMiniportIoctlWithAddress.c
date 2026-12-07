/*
 * XREFs of RaidAdapterScsiMiniportIoctlWithAddress
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaUnitScsiMiniportIoctl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     IsDmarEnabled
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterFindUnit
 *     RaidAdapterFindUnitAtDirql
 *     RaidAdapterMapUsermodeNvmeDoorbellAddress
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterReleaseInterruptLock
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 *     RaidFreeRemappedScatterGatherListMdl
 *     RaidGetSrbIoctlFromIrp
 *     RaidLogAllocationFailure
 *     RaidSrbStatusToNtStatus
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaUnitAcquireRemoveLock
 */

__int64 __fastcall RaidAdapterScsiMiniportIoctlWithAddress(
        __int64 a1,
        _IRP *a2,
        int a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6)
{
  _BYTE *v6; // r14
  char *v9; // r15
  _DWORD *v10; // r13
  __int64 v11; // rdi
  int SrbIoctlFromIrp; // eax
  int v13; // ebx
  void *v14; // rbx
  char *v15; // r12
  _DWORD *v16; // rax
  PHYSICAL_ADDRESS v17; // rbx
  unsigned int v18; // r15d
  unsigned int v19; // r15d
  SIZE_T v20; // r10
  char *ContiguousNodeMemory; // rax
  char *v22; // rbx
  ULONG v23; // ebx
  char *v24; // rax
  _MDL *Mdl; // rax
  unsigned __int8 v26; // al
  char v27; // r8
  char v28; // r9
  KIRQL CurrentIrql; // al
  __int64 *i; // rbx
  int v31; // ecx
  _QWORD *UnitAtDirql; // rcx
  bool v33; // zf
  _DWORD *v34; // rcx
  _BYTE *v35; // rdx
  char *v36; // rax
  PIRP v37; // rax
  __int64 v38; // rax
  char *v39; // rcx
  __int64 v40; // rax
  int v41; // r8d
  ULONG v42; // r8d
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // dl
  _DWORD *v46; // r8
  __int64 v47; // rdx
  BOOLEAN v48; // bl
  __int64 v49; // rcx
  __int64 v50; // rax
  void (__fastcall *v51)(__int64, _QWORD, _QWORD); // rax
  _MDL *v52; // rcx
  int v53; // eax
  char v54; // al
  PIRP v55; // r12
  POHANDLE *v56; // rcx
  char *v57; // rax
  char *Pool2; // rax
  unsigned int v59; // ecx
  unsigned __int64 v60; // rax
  __int64 v61; // rcx
  _MDL *v62; // rcx
  __int64 v63; // rdx
  __int64 CurrentStackLocation; // rcx
  char v65; // al
  __int64 v67; // rax
  KIRQL v68; // al
  __int64 v69; // rcx
  __int64 v70; // rdx
  void (__fastcall *v71)(__int64, _QWORD, _QWORD); // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  void (__fastcall *v75)(__int64, __int64, _QWORD); // rax
  _IRP *v76; // rax
  __int64 v77; // rbx
  __int16 IoPriorityHint; // ax
  char *v79; // r9
  int v80; // ebx
  unsigned int *v81; // rcx
  unsigned int v82; // r9d
  int v83; // eax
  int v84; // ecx
  BOOLEAN v85; // dl
  __int64 *v86; // rax
  __int64 v87; // r10
  __int64 v88; // rax
  __int64 (__fastcall *v89)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), char *, _DWORD, char *, int); // r11
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 (__fastcall *v92)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), char *, _DWORD); // rax
  char *v93; // rax
  unsigned int v94; // eax
  unsigned int v95; // ecx
  KIRQL v96; // bl
  _DWORD *Information; // rax
  char *v98; // rax
  __int64 v99; // r9
  __int64 v100; // rax
  void (__fastcall *v101)(__int64, _QWORD, _QWORD); // rax
  __int64 *Unit; // rax
  __int64 v103; // rcx
  __int64 v104; // rdx
  char v105; // si
  unsigned __int8 v106; // r8
  char v107; // r9
  char v108; // di
  char v109; // r11
  bool v110; // r15
  unsigned __int8 *v111; // r10
  unsigned int v112; // ecx
  __int64 v113; // rax
  _QWORD *v114; // rcx
  unsigned __int64 v115; // r8
  signed __int32 v116; // eax
  signed __int32 v117; // ett
  __int64 v118; // rax
  unsigned __int64 v119; // r13
  int v120; // ecx
  int v121; // ecx
  unsigned __int64 v122; // rcx
  char v123; // al
  char v124; // r10
  char *v125; // r11
  unsigned int v126; // eax
  PIRP Irp; // [rsp+20h] [rbp-C9h]
  NODE_REQUIREMENT PreferredNode[2]; // [rsp+28h] [rbp-C1h]
  __int64 v129; // [rsp+30h] [rbp-B9h]
  __int64 v130; // [rsp+38h] [rbp-B1h]
  __int64 v131; // [rsp+40h] [rbp-A9h]
  __int64 v132; // [rsp+48h] [rbp-A1h]
  KIRQL v133; // [rsp+60h] [rbp-89h]
  KIRQL v134; // [rsp+60h] [rbp-89h]
  unsigned int v136; // [rsp+64h] [rbp-85h]
  unsigned int v137; // [rsp+64h] [rbp-85h]
  ULONG Length; // [rsp+68h] [rbp-81h] BYREF
  int v139; // [rsp+6Ch] [rbp-7Dh]
  unsigned int v140; // [rsp+70h] [rbp-79h] BYREF
  int v141; // [rsp+74h] [rbp-75h]
  unsigned int v142; // [rsp+78h] [rbp-71h]
  _QWORD *v143; // [rsp+80h] [rbp-69h]
  PIRP v144; // [rsp+88h] [rbp-61h]
  __int64 v145; // [rsp+90h] [rbp-59h]
  char *v146; // [rsp+98h] [rbp-51h]
  char *v147; // [rsp+A0h] [rbp-49h]
  PVOID VirtualAddress; // [rsp+A8h] [rbp-41h] BYREF
  PHYSICAL_ADDRESS HighestAcceptableAddress; // [rsp+B0h] [rbp-39h] BYREF
  PHYSICAL_ADDRESS LowestAcceptableAddress; // [rsp+B8h] [rbp-31h] BYREF
  __int64 v151; // [rsp+C0h] [rbp-29h] BYREF
  char *v152; // [rsp+C8h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-19h] BYREF

  v6 = 0LL;
  v139 = a3;
  v144 = a2;
  VirtualAddress = 0LL;
  Length = 0;
  v140 = 0;
  v145 = 0LL;
  v9 = 0LL;
  v146 = 0LL;
  v141 = 0;
  v10 = 0LL;
  v143 = 0LL;
  v11 = 0LL;
  SrbIoctlFromIrp = RaidGetSrbIoctlFromIrp((__int64)a2, &VirtualAddress, &Length, &v140, 2);
  v13 = SrbIoctlFromIrp;
  if ( SrbIoctlFromIrp < 0 )
  {
    a2->IoStatus.Status = SrbIoctlFromIrp;
    goto LABEL_78;
  }
  if ( *(_DWORD *)a1 == 1314275652 )
  {
    v145 = a1 + 176;
  }
  else if ( *(_DWORD *)a1 == 1094997074 )
  {
    v145 = a1 + 384;
  }
  else
  {
    v145 = 0LL;
  }
  v14 = *(void **)(a1 + 8);
  if ( *(_BYTE *)(v145 + 98) == 1 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'rSaR');
    v10 = Pool2;
    if ( !Pool2 && v14 )
    {
      RaidLogAllocationFailure(v14, 64LL, 144LL, 1918067026, 0x80000000);
      goto LABEL_77;
    }
    v15 = Pool2;
    if ( Pool2 )
    {
      *(_WORD *)Pool2 = 8;
      *((_DWORD *)Pool2 + 3) = 1;
      Pool2[2] = 40;
      *((_DWORD *)Pool2 + 2) = 1397899864;
      *((_DWORD *)Pool2 + 4) = 144;
      *((_DWORD *)Pool2 + 5) = 2;
      *((_WORD *)Pool2 + 18) = 2;
      *(_QWORD *)(Pool2 + 52) = 128LL;
      *((_WORD *)Pool2 + 64) = 1;
      *((_DWORD *)Pool2 + 33) = 4;
      v152 = Pool2;
      goto LABEL_8;
    }
  }
  else
  {
    v15 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( !v15 && v14 )
    {
      RaidLogAllocationFailure(v14, 64LL, 88LL, 1918067026, 0x80000000);
    }
  }
  v152 = v15;
  v10 = v15;
  if ( !v15 )
  {
LABEL_77:
    v13 = -1073741801;
    goto LABEL_78;
  }
LABEL_8:
  v16 = (_DWORD *)(a1 + 316);
  if ( *(_DWORD *)a1 != 1314275652 )
  {
    v16 = (_DWORD *)(a1 + 524);
  }
  v17 = *(PHYSICAL_ADDRESS *)(a1 + 4368);
  v18 = (*v16 + 7) & 0xFFFFFFF8;
  LockHandle.LockQueue.Next = *(_KSPIN_LOCK_QUEUE *volatile *)(a1 + 896);
  v19 = v18 + 1200;
  LowestAcceptableAddress = *(PHYSICAL_ADDRESS *)(a1 + 4376);
  HighestAcceptableAddress = *(PHYSICAL_ADDRESS *)(a1 + 4384);
  v142 = v19;
  v151 = 0LL;
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline()
    && *(_QWORD *)(a1 + 5688) )
  {
    v19 += 24;
    v142 = v19;
  }
  v147 = (char *)v19;
  if ( IsDmarEnabled(a1) )
  {
    ContiguousNodeMemory = (char *)(*((__int64 (__fastcall **)(_KSPIN_LOCK_QUEUE *volatile, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, unsigned int, __int64 *))LockHandle.LockQueue.Next->Lock
                                    + 34))(
                                     LockHandle.LockQueue.Next,
                                     &LowestAcceptableAddress,
                                     &HighestAcceptableAddress,
                                     v19,
                                     0,
                                     0LL,
                                     0x80000000,
                                     &v151);
  }
  else
  {
    ContiguousNodeMemory = (char *)MmAllocateContiguousNodeMemory(
                                     v20,
                                     LowestAcceptableAddress,
                                     HighestAcceptableAddress,
                                     v17,
                                     4u,
                                     0x80000000);
  }
  v22 = v147;
  v9 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)v9 + 105) = 0LL;
      if ( !*(_QWORD *)(a1 + 5680) )
      {
LABEL_16:
        *((_QWORD *)v9 + 3) = v151;
        *((_DWORD *)v9 + 4) = v142;
        goto LABEL_17;
      }
      v98 = v9 + 856;
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 5688) )
      {
        *((_QWORD *)v9 + 105) = 0LL;
        goto LABEL_16;
      }
      v98 = &v9[(_QWORD)v22 - 24];
    }
    *((_QWORD *)v9 + 105) = v98;
    *(_OWORD *)v98 = 0LL;
    *((_QWORD *)v98 + 2) = 0LL;
    goto LABEL_16;
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
    goto LABEL_77;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 1u) )
  {
    goto LABEL_77;
  }
  v9 = *(char **)(a1 + 120);
  if ( !v9 )
  {
    goto LABEL_77;
  }
LABEL_17:
  v11 = (__int64)(v9 + 48);
  v23 = Length;
  v9[64] &= 0x1Cu;
  v9[65] &= 0x70u;
  *((_WORD *)v9 + 34) = -1;
  *((_WORD *)v9 + 414) = -1;
  v24 = (char *)VirtualAddress;
  *((_DWORD *)v9 + 12) = 523124044;
  *((_QWORD *)v9 + 7) = 0LL;
  v9[70] = -1;
  *((_DWORD *)v9 + 18) = 0;
  *((_QWORD *)v9 + 19) = 0LL;
  *((_QWORD *)v9 + 20) = 0LL;
  *((_QWORD *)v9 + 23) = 0LL;
  *((_QWORD *)v9 + 25) = 0LL;
  *((_QWORD *)v9 + 24) = 0LL;
  *((_QWORD *)v9 + 30) = 0LL;
  *((_QWORD *)v9 + 26) = 0LL;
  *((_QWORD *)v9 + 27) = 0LL;
  *((_QWORD *)v9 + 33) = 0LL;
  *((_QWORD *)v9 + 34) = 0LL;
  *((_QWORD *)v9 + 21) = 0LL;
  *((_QWORD *)v9 + 93) = 0LL;
  *((_QWORD *)v9 + 94) = 0LL;
  *((_QWORD *)v9 + 95) = 0LL;
  *((_QWORD *)v9 + 96) = 0LL;
  *((_QWORD *)v9 + 99) = 0LL;
  *((_QWORD *)v9 + 101) = 0LL;
  *((_QWORD *)v9 + 102) = 0LL;
  *((_DWORD *)v9 + 206) = 0;
  *((_QWORD *)v9 + 104) = 0LL;
  *((_DWORD *)v9 + 212) = -1;
  *((_DWORD *)v9 + 214) = 0;
  *((_DWORD *)v9 + 216) = 0;
  *((_QWORD *)v9 + 109) = 0LL;
  *((_OWORD *)v9 + 55) = 0LL;
  *((_QWORD *)v9 + 112) = 0LL;
  *((_QWORD *)v9 + 113) = 0LL;
  *((_QWORD *)v9 + 114) = 0LL;
  *((_QWORD *)v9 + 115) = 0LL;
  *((_DWORD *)v9 + 232) = -1;
  v147 = v24;
  Mdl = IoAllocateMdl(v24, v23, 0, 0, 0LL);
  *((_QWORD *)v9 + 19) = Mdl;
  if ( !Mdl )
  {
    goto LABEL_77;
  }
  v9[64] |= 1u;
  MmBuildMdlForNonPagedPool(Mdl);
  v26 = a5;
  v27 = v139;
  v28 = a4;
  BYTE2(v141) = a5;
  LOBYTE(v141) = v139;
  BYTE1(v141) = a4;
  if ( a6 == 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql )
    {
      if ( (unsigned int)CurrentIrql >= *(_DWORD *)(a1 + 872) )
      {
        UnitAtDirql = RaidAdapterFindUnitAtDirql(a1, v141);
        v143 = UnitAtDirql;
      }
      else
      {
        v96 = RaidAdapterAcquireInterruptLock(a1);
        v143 = RaidAdapterFindUnitAtDirql(a1, v141);
        RaidAdapterReleaseInterruptLock(a1, v96);
        UnitAtDirql = v143;
        v23 = Length;
      }
    }
    else
    {
      VirtualAddress = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
      for ( i = *(__int64 **)(a1 + 144); i != (__int64 *)(a1 + 144); i = (__int64 *)*i )
      {
        v31 = *((_DWORD *)i + 10);
        VirtualAddress = i - 8;
        if ( (BYTE2(v31) | ((((unsigned __int8)v31 << 8) | BYTE1(v31)) << 8)) == (a5 | ((a4 | ((unsigned __int8)v139 << 8)) << 8)) )
        {
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      UnitAtDirql = 0LL;
      v33 = i == (__int64 *)(a1 + 144);
      v23 = Length;
      if ( !v33 )
      {
        UnitAtDirql = VirtualAddress;
      }
      v143 = UnitAtDirql;
    }
    v26 = a5;
    v27 = v139;
    v28 = a4;
    *((_QWORD *)v9 + 34) = UnitAtDirql;
  }
  v34 = v15 + 24;
  if ( *(_BYTE *)(v145 + 98) == 1 )
  {
    v76 = v144;
    v77 = *((unsigned int *)v15 + 13);
    *v34 = 192;
    v146 = v15;
    *((_QWORD *)v15 + 12) = v11;
    *((_QWORD *)v15 + 10) = v76;
    *((_DWORD *)v15 + 5) = 2;
    IoPriorityHint = IoGetIoPriorityHint(v76);
    v79 = v147;
    v34 = v15 + 64;
    *((_WORD *)v15 + 18) = IoPriorityHint;
    v35 = v15 + 2;
    *((_DWORD *)v15 + 10) = *((_DWORD *)v79 + 3);
    *((_DWORD *)v15 + 15) = Length;
    LOBYTE(IoPriorityHint) = v139;
    *((_QWORD *)v15 + 8) = v79;
    v15[v77 + 8] = IoPriorityHint;
    v15[v77 + 9] = a4;
    v15[v77 + 10] = a5;
    *((_QWORD *)v9 + 27) = v15;
    v37 = (PIRP)*((_QWORD *)v15 + 10);
  }
  else
  {
    v15[7] = v26;
    v35 = v15 + 2;
    v36 = v147;
    *(_QWORD *)v34 = v147;
    *((_QWORD *)v15 + 6) = v11;
    *(_WORD *)v15 = 88;
    v15[2] = 2;
    v15[5] = v27;
    v15[6] = v28;
    *((_DWORD *)v15 + 3) = 192;
    *((_DWORD *)v15 + 4) = v23;
    *((_DWORD *)v15 + 5) = *((_DWORD *)v36 + 3);
    v37 = v144;
    *((_QWORD *)v9 + 27) = v15;
  }
  *((_QWORD *)v9 + 28) = v37;
  v38 = *(_QWORD *)v34;
  v39 = v9 + 1200;
  *((_QWORD *)v9 + 29) = v38;
  v40 = 316LL;
  v41 = *(_DWORD *)a1;
  if ( *v35 == 40 )
  {
    if ( v41 != 1314275652 )
    {
      v40 = 524LL;
    }
    if ( ((*(_DWORD *)(v40 + a1) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v15 + 13) = v39;
    }
  }
  else
  {
    if ( v41 != 1314275652 )
    {
      v40 = 524LL;
    }
    if ( ((*(_DWORD *)(v40 + a1) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v15 + 7) = v39;
    }
  }
  KeInitializeEvent((PRKEVENT)(v9 + 712), NotificationEvent, 0);
  *((_QWORD *)v9 + 88) = RaidXrbSignalCompletion;
  if ( *(_QWORD *)(a1 + 5024) )
  {
    if ( (*(_BYTE *)(a1 + 108) & 1) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 5344));
      if ( (*(_BYTE *)(a1 + 108) & 2) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 5352));
      }
    }
    v42 = 5;
    if ( !*(_DWORD *)(a1 + 92) )
    {
      v42 = 1;
    }
    PoFxActivateComponent(**(POHANDLE **)(a1 + 5024), 0, v42);
  }
  if ( *(_BYTE *)(a1 + 4434) )
  {
    v133 = KfRaiseIrql(2u);
    if ( *(_BYTE *)(a1 + 4434) )
    {
      v43 = *((_QWORD *)v9 + 27);
      v44 = 24LL;
      v45 = *(_BYTE *)(v43 + 2);
      v46 = (_DWORD *)(v43 + 24);
      if ( v45 != 40 )
      {
        v44 = 12LL;
      }
      if ( (*(_BYTE *)(a1 + 4435) & 4) != 0 )
      {
        v47 = a1 + 896;
        v48 = (*(_DWORD *)(v44 + v43) & 0x40) != 0;
        if ( *((_QWORD *)v9 + 19) )
        {
          if ( a1 != -896 )
          {
            v49 = *(_QWORD *)v47;
            if ( *(_QWORD *)v47 )
            {
              v50 = *(_QWORD *)(v49 + 8);
              if ( v50 )
              {
                if ( *(int *)(a1 + 924) >= 3
                  && (v51 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v50 + 240)) != 0LL )
                {
                  v51(v49, *((_QWORD *)v9 + 19), v48);
                }
                else
                {
                  KeFlushIoBuffers(*((PMDL *)v9 + 19), v48, 1u);
                }
                v47 = a1 + 896;
              }
            }
          }
        }
        v52 = (_MDL *)*((_QWORD *)v9 + 23);
        if ( v52 )
        {
          if ( v47 )
          {
            v99 = *(_QWORD *)v47;
            if ( *(_QWORD *)v47 )
            {
              v100 = *(_QWORD *)(v99 + 8);
              if ( v100 )
              {
                if ( *(int *)(v47 + 28) >= 3
                  && (v101 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v100 + 240)) != 0LL )
                {
                  v101(v99, *((_QWORD *)v9 + 23), v48);
                }
                else
                {
                  KeFlushIoBuffers(v52, v48, 1u);
                }
              }
            }
          }
        }
      }
      else
      {
        if ( *((_QWORD *)v9 + 23) )
        {
          v53 = RaidAdapterScatterGatherExecuteBidirectionalRequest(a1, (__int64)(v9 + 48));
          goto LABEL_54;
        }
        if ( (*(_DWORD *)(v44 + v43) & 0xC0) != 0 )
        {
          if ( v45 == 40 )
          {
            v80 = *(_DWORD *)(v43 + 20);
            v81 = (unsigned int *)(v43 + 60);
          }
          else
          {
            v46 = (_DWORD *)(v43 + 12);
            v80 = *(unsigned __int8 *)(v43 + 2);
            v81 = (unsigned int *)(v43 + 16);
          }
          v82 = *v81;
          v83 = *(_DWORD *)(a1 + 604);
          v84 = *v46 >> 7;
          LOBYTE(v84) = (*v46 & 0x80) != 0;
          v85 = (*v46 & 0x40) != 0;
          v136 = v82;
          v139 = v84;
          if ( (v83 & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
          {
            KeFlushIoBuffers(*((PMDL *)v9 + 19), v85, 1u);
            LOBYTE(v84) = v139;
            v82 = v136;
          }
          if ( v80 == 23 )
          {
            if ( *(_DWORD *)(*((_QWORD *)v9 + 19) + 40LL) > v82 )
            {
              v82 = *(_DWORD *)(*((_QWORD *)v9 + 19) + 40LL);
            }
            LOBYTE(v84) = v139;
            v136 = v82;
          }
          v86 = (__int64 *)(a1 + 896);
          if ( a1 == -896 )
          {
            goto LABEL_170;
          }
          v87 = *v86;
          if ( !*v86 )
          {
            goto LABEL_170;
          }
          v88 = *(_QWORD *)(v87 + 8);
          if ( !v88 )
          {
            goto LABEL_170;
          }
          v89 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), char *, _DWORD, char *, int))(v88 + 112);
          if ( !v89 )
          {
            goto LABEL_170;
          }
          LOBYTE(v130) = v84;
          v13 = v89(
                  v87,
                  *(_QWORD *)(a1 + 8),
                  *((_QWORD *)v9 + 19),
                  *((_QWORD *)v9 + 29),
                  v136,
                  RaidpAdapterContinueScatterGather,
                  v9 + 48,
                  v130,
                  v9 + 280,
                  424);
          if ( v13 != -1073741789 )
          {
            goto LABEL_55;
          }
          v90 = *(_QWORD *)(a1 + 896);
          if ( !v90
            || (v91 = *(_QWORD *)(v90 + 8)) == 0
            || (v92 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), char *, _DWORD))(v91 + 88)) == 0LL )
          {
LABEL_170:
            v13 = -1073741811;
            goto LABEL_55;
          }
          LOBYTE(v130) = v139;
          v53 = v92(
                  v90,
                  *(_QWORD *)(a1 + 8),
                  *((_QWORD *)v9 + 19),
                  *((_QWORD *)v9 + 29),
                  v136,
                  RaidpAdapterContinueScatterGather,
                  v9 + 48,
                  v130);
LABEL_54:
          v13 = v53;
LABEL_55:
          KeLowerIrql(v133);
          goto LABEL_56;
        }
      }
    }
    v53 = RaidAdapterPostScatterGatherExecute(a1, (__int64)(v9 + 48));
    goto LABEL_54;
  }
  v13 = RaidAdapterPostScatterGatherExecute(a1, (__int64)(v9 + 48));
LABEL_56:
  if ( v13 >= 0 )
  {
    KeWaitForSingleObject(v9 + 712, Executive, 0, 0, 0LL);
    v13 = RaidSrbStatusToNtStatus(v15[3]);
  }
  v54 = v9[65];
  if ( (v54 & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(a1, *((_DWORD *)v9 + 199));
    v9[65] &= ~1u;
    v54 = v9[65];
  }
  if ( (v54 & 2) != 0 )
  {
    if ( a6 == 1 )
    {
      v103 = (__int64)v143;
      v55 = v144;
      if ( !v143 )
      {
        goto LABEL_62;
      }
    }
    else
    {
      Unit = RaidAdapterFindUnit(a1, v141);
      v55 = v144;
      v143 = Unit;
      if ( !Unit || (unsigned int)RaUnitAcquireRemoveLock((__int64)Unit, (__int64)v144, 1) )
      {
        goto LABEL_62;
      }
      v103 = (__int64)v143;
    }
    RaidUnitPoFxIdleComponentFromMiniport(v103, *((_DWORD *)v9 + 199));
    v9[65] &= ~2u;
    if ( a6 != 1 )
    {
      v114 = v143;
      v115 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v116 = *(_DWORD *)(v115 + v143[5]);
      while ( (v116 & 1) == 0 )
      {
        v117 = v116;
        v116 = _InterlockedCompareExchange((volatile signed __int32 *)(v115 + v114[5]), v116 - 2, v116);
        if ( v117 == v116 )
        {
          goto LABEL_62;
        }
        v114 = v143;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v114 + 258, 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(v114 + 65), 0, 0);
      }
    }
    goto LABEL_62;
  }
  v55 = v144;
LABEL_62:
  v56 = *(POHANDLE **)(a1 + 5024);
  if ( v56 )
  {
    PoFxIdleComponent(*v56, 0, 0);
  }
  if ( v13 < 0 )
  {
    goto LABEL_78;
  }
  if ( *(_QWORD *)(v147 + 4) != 0x5551455441455243LL || (*((_DWORD *)v147 + 17) & 0x30) != 0x10 )
  {
    v57 = v146;
    goto LABEL_73;
  }
  v13 = RaidAdapterMapUsermodeNvmeDoorbellAddress(
          a1,
          v55,
          (__int64)(v147 + 28),
          (__int64)&v147[*((unsigned int *)v147 + 9) + 28]);
  v10 = v152;
  v57 = v146;
  if ( v13 < 0 )
  {
LABEL_78:
    v55 = v144;
    v60 = 0LL;
    goto LABEL_79;
  }
LABEL_73:
  if ( *((_BYTE *)v10 + 2) == 40 )
  {
    v95 = *((_DWORD *)v57 + 15);
    if ( v140 < v95 )
    {
      v95 = v140;
    }
    v60 = v95;
  }
  else
  {
    v59 = v10[4];
    if ( v140 < v59 )
    {
      v59 = v140;
    }
    v60 = v59;
  }
LABEL_79:
  v55->IoStatus.Information = v60;
  if ( !v9 )
  {
    goto LABEL_90;
  }
  if ( v11 )
  {
    if ( *(_QWORD *)(v11 + 112) )
    {
      v67 = *(_QWORD *)(v11 + 168);
      if ( *(_BYTE *)(v67 + 2) == 40 )
      {
        v94 = *(_DWORD *)(v67 + 24) >> 6;
        LOBYTE(v94) = (v94 & 1) == 0;
        v140 = v94;
      }
      else
      {
        LOBYTE(v140) = (*(_BYTE *)(v67 + 12) & 0x40) == 0;
      }
      if ( RaidVerifierEnabled )
      {
        RaidFreeRemappedScatterGatherListMdl(v11);
      }
      v68 = KfRaiseIrql(2u);
      v134 = v68;
      if ( *(_QWORD *)(v11 + 216) != -896LL )
      {
        v69 = *(_QWORD *)(*(_QWORD *)(v11 + 216) + 896LL);
        if ( v69 )
        {
          v70 = *(_QWORD *)(v69 + 8);
          if ( v70 )
          {
            v71 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v70 + 96);
            if ( v71 )
            {
              v71(v69, *(_QWORD *)(v11 + 112), (unsigned __int8)v140);
            }
            v68 = v134;
          }
        }
      }
      v72 = *(_QWORD *)(v11 + 152);
      *(_QWORD *)(v11 + 112) = 0LL;
      *(_QWORD *)(v11 + 144) = 0LL;
      if ( v72 )
      {
        if ( *(_QWORD *)(v11 + 216) != -896LL )
        {
          v73 = *(_QWORD *)(*(_QWORD *)(v11 + 216) + 896LL);
          if ( v73 )
          {
            v74 = *(_QWORD *)(v73 + 8);
            if ( v74 )
            {
              v75 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v74 + 96);
              if ( v75 )
              {
                v75(v73, v72, 0LL);
              }
            }
          }
        }
        v68 = v134;
        *(_QWORD *)(v11 + 152) = 0LL;
      }
      KeLowerIrql(v68);
    }
    v61 = *(_QWORD *)(v11 + 104);
    if ( v61 && (*(_BYTE *)(v11 + 16) & 1) != 0 )
    {
      if ( (*(_BYTE *)(v61 + 10) & 2) != 0 )
      {
        MmUnlockPages((PMDL)v61);
      }
      IoFreeMdl(*(PMDL *)(v11 + 104));
      *(_BYTE *)(v11 + 16) &= ~1u;
      *(_QWORD *)(v11 + 104) = 0LL;
    }
    v62 = *(_MDL **)(v11 + 136);
    if ( v62 )
    {
      MmUnlockPages(v62);
      IoFreeMdl(*(PMDL *)(v11 + 136));
      *(_QWORD *)(v11 + 136) = 0LL;
    }
  }
  if ( v9 == *(char **)(a1 + 120) )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 0);
    goto LABEL_90;
  }
  if ( *(_DWORD *)a1 != 1094997074 )
  {
    if ( *(_DWORD *)a1 == 1314275652 && *(_BYTE *)(a1 + 1168) && *(_DWORD *)(a1 + 1188) == 3 )
    {
      goto LABEL_205;
    }
LABEL_89:
    MmFreeContiguousMemory(v9);
    goto LABEL_90;
  }
  if ( !*(_BYTE *)(a1 + 904) || *(_DWORD *)(a1 + 924) != 3 )
  {
    goto LABEL_89;
  }
LABEL_205:
  LOBYTE(Irp) = 1;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 896) + 8LL) + 24LL))(
    *(_QWORD *)(a1 + 896),
    *((unsigned int *)v9 + 4),
    *((_QWORD *)v9 + 3),
    v9,
    (_DWORD)Irp);
LABEL_90:
  if ( v10 )
  {
    if ( *(_BYTE *)(v145 + 98) == 1 )
    {
      v93 = v146;
      if ( !v146 )
      {
        v93 = (char *)v10;
      }
      *((_QWORD *)v93 + 10) = 0LL;
      *((_QWORD *)v93 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)v10 + 6) = 0LL;
      *((_QWORD *)v10 + 7) = 0LL;
    }
    ExFreePoolWithTag(v10, 'rSaR');
  }
  v33 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&v55->Tail.CompletionKey + 21) = -84;
  v55->IoStatus.Status = v13;
  if ( v33 )
  {
    goto LABEL_97;
  }
  LockHandle.LockQueue = 0LL;
  IoGetActivityIdIrp(v55, (LPGUID)&LockHandle);
  CurrentStackLocation = (__int64)v55->Tail.Overlay.CurrentStackLocation;
  v65 = *(_BYTE *)CurrentStackLocation;
  if ( *(_BYTE *)CurrentStackLocation != 15 )
  {
    if ( v65 == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        LODWORD(Irp) = v55->IoStatus.Status;
        McTemplateK0pd_EtwWriteTransfer(
          CurrentStackLocation,
          &EventNonReadWriteRequestComplete,
          (const GUID *)&LockHandle,
          v55,
          Irp);
      }
    }
    else if ( v65 == 27 )
    {
      if ( *(_BYTE *)(CurrentStackLocation + 1) != 7 || *(_DWORD *)(CurrentStackLocation + 8) )
      {
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          LODWORD(Irp) = v55->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(
            CurrentStackLocation,
            &EventPnpRequestComplete,
            (const GUID *)&LockHandle,
            v55,
            Irp);
        }
      }
      else if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (_DWORD *)v55->IoStatus.Information;
        if ( Information )
        {
          LODWORD(v6) = *Information;
        }
        PreferredNode[0] = v55->IoStatus.Status;
        LODWORD(Irp) = (_DWORD)v6;
        McTemplateK0pqd_EtwWriteTransfer(
          CurrentStackLocation,
          v63,
          (const GUID *)&LockHandle,
          v55,
          Irp,
          *(_QWORD *)PreferredNode);
      }
    }
    goto LABEL_97;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_97;
  }
  v104 = *(_QWORD *)(CurrentStackLocation + 8);
  v105 = 0;
  v106 = 0;
  v107 = 0;
  v108 = 0;
  v109 = 0;
  v110 = 0;
  if ( *(_BYTE *)(v104 + 2) != 40 )
  {
    v122 = *(unsigned __int8 *)(v104 + 72);
    v6 = *(_BYTE **)(v104 + 32);
    v106 = *(_BYTE *)(v104 + 11);
    v105 = *(_BYTE *)(v104 + 4);
    if ( *(_BYTE *)(v104 + 2) )
    {
      goto LABEL_97;
    }
LABEL_245:
    LOBYTE(v122) = v122 - 8;
    if ( (v122 & 0x5D) != 0 )
    {
      goto LABEL_97;
    }
    if ( *(_BYTE *)(v104 + 3) == 1 || !v6 || !v106 )
    {
      goto LABEL_263;
    }
    v123 = *v6 & 0x7F;
    if ( v123 == 114 || v123 == 115 )
    {
      v122 = (unsigned __int64)&v6[v106];
      v124 = 0;
      if ( (unsigned __int64)(v6 + 8) <= v122 )
      {
        v108 = v6[2];
        v107 = v6[1] & 0xF;
        v109 = v6[3];
LABEL_261:
        v124 = 1;
      }
    }
    else
    {
      v122 = (unsigned __int64)&v6[v106];
      v124 = 0;
      if ( (unsigned __int64)(v6 + 8) <= v122 )
      {
        v125 = v6 + 13;
        v107 = v6[2] & 0xF;
        v126 = v106;
        if ( (unsigned int)(unsigned __int8)v6[7] + 8 <= v106 )
        {
          v126 = (unsigned __int8)v6[7] + 8;
        }
        v122 = (unsigned __int64)&v6[v126];
        if ( (unsigned __int64)v125 <= v122 )
        {
          v108 = v6[12];
        }
        if ( (unsigned __int64)(v6 + 14) > v122 )
        {
          v109 = 0;
        }
        else
        {
          v109 = *v125;
        }
        goto LABEL_261;
      }
    }
    v110 = v124 != 0;
LABEL_263:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v110 )
      {
        v109 = 0;
        v108 = 0;
        v107 = 0;
      }
      LOBYTE(v132) = v109;
      LOBYTE(v131) = v108;
      LOBYTE(v130) = v107;
      LOBYTE(v129) = v105;
      LOBYTE(PreferredNode[0]) = *(_BYTE *)(v104 + 3);
      LODWORD(Irp) = v55->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v122,
        v104,
        (const GUID *)&LockHandle,
        v55,
        Irp,
        *(_QWORD *)PreferredNode,
        v129,
        v130,
        v131,
        v132,
        v55);
    }
    goto LABEL_97;
  }
  v111 = 0LL;
  if ( *(_DWORD *)(v104 + 20) )
  {
    goto LABEL_97;
  }
  v112 = *(_DWORD *)(v104 + 56);
  v113 = 0LL;
  v140 = 0;
  v137 = v112;
  if ( !v112 )
  {
    goto LABEL_97;
  }
  while ( 1 )
  {
    v118 = *(unsigned int *)(v104 + 4 * v113 + 120);
    if ( (unsigned int)v118 < 0x80 )
    {
      goto LABEL_242;
    }
    v119 = *(unsigned int *)(v104 + 16);
    if ( (unsigned int)v118 >= (unsigned int)v119 )
    {
      goto LABEL_242;
    }
    v120 = *(_DWORD *)(v104 + v118);
    if ( v120 != 64 )
    {
      break;
    }
    if ( v118 + 40 <= v119 )
    {
      if ( !*(_BYTE *)(v104 + v118 + 10) )
      {
        goto LABEL_234;
      }
LABEL_233:
      v111 = (unsigned __int8 *)(v104 + v118 + 24);
LABEL_234:
      v6 = *(_BYTE **)(v104 + v118 + 16);
      goto LABEL_235;
    }
LABEL_241:
    v112 = v137;
LABEL_242:
    v113 = v140 + 1;
    v140 = v113;
    if ( (unsigned int)v113 >= v112 )
    {
      goto LABEL_236;
    }
  }
  v121 = v120 - 65;
  if ( !v121 )
  {
    if ( v118 + 56 <= v119 )
    {
      if ( *(_BYTE *)(v104 + v118 + 10) )
      {
        goto LABEL_233;
      }
      goto LABEL_234;
    }
    goto LABEL_241;
  }
  if ( v121 != 1 || v118 + 40 > v119 )
  {
    goto LABEL_241;
  }
  if ( *(_DWORD *)(v104 + v118 + 12) )
  {
    v111 = (unsigned __int8 *)(v104 + v118 + 32);
  }
  v6 = *(_BYTE **)(v104 + v118 + 24);
LABEL_235:
  v105 = *(_BYTE *)(v104 + v118 + 8);
  v106 = *(_BYTE *)(v104 + v118 + 9);
LABEL_236:
  if ( v111 )
  {
    v122 = *v111;
    goto LABEL_245;
  }
LABEL_97:
  IofCompleteRequest(v55, 0);
  return (unsigned int)v13;
}
