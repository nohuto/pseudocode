/*
 * XREFs of PspAllocateThread
 * Callers:
 *     NtCreateUserProcess
 *     PspCreatePicoThread
 *     PspCreateThread
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     Feature_IoMgr_FileObject_Process_FastRef__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetProcessorNodeNumber
 *     KeGetProcessorNodeNumberByIndex
 *     KeInitializeSemaphore
 *     KeInitThread
 *     KeQueryMaximumGroupCount
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeSelectInitialIdealProcessorForThread
 *     KeSizeOfKThreadExtension
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmCreateTeb
 *     MmDeleteTeb
 *     MmSecureVirtualMemory
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInitializeFastReference
 *     PoEnergyEstimationEnabled
 *     ProbeForRead
 *     PsAssignThreadId
 *     PsInitializeThreadRngState
 *     PspDeleteUserStack
 *     PspSetupUserShadowStack
 *     PspSetupUserStack
 *     PspWow64InitThread
 *     PspWow64SetupUserStack
 *     PsQueryThreadStartAddress
 *     RtlCopyToUser
 *     RtlGetExtendedContextLength
 *     RtlLocateExtendedFeature
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall PspAllocateThread(
        ULONG_PTR BugCheckParameter1,
        unsigned int *Address,
        char a3,
        __int64 a4,
        __int64 a5,
        void **a6,
        __int64 a7,
        __int64 a8,
        const signed __int32 *a9,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  unsigned int *v13; // r9
  void *v15; // rax
  __int64 v16; // r8
  signed int v17; // ebx
  unsigned int ULongFromUser; // edx
  char v20; // r12
  int v21; // ebx
  USHORT MaximumGroupCount; // ax
  __int64 v23; // rcx
  unsigned int v24; // r15d
  unsigned int v25; // esi
  size_t v26; // r8
  char *v27; // rsi
  volatile signed __int32 *v28; // r12
  struct _KLOCK_ENTRIES *v29; // r9
  AutoBoost *v30; // rax
  void *v31; // rdx
  AutoBoost *v32; // rbx
  int inited; // r15d
  __int64 v34; // rax
  unsigned __int64 v35; // rbx
  __int64 v36; // rdx
  signed __int32 v37; // r9d
  __int16 v38; // dx
  __int16 v39; // cx
  __int16 v40; // ax
  _BYTE *v41; // rcx
  __int64 v42; // r13
  __int64 v43; // r9
  PVOID *v44; // rbx
  int v45; // eax
  __int64 v46; // rbx
  __int64 v47; // r8
  __int64 v48; // r10
  _QWORD *v49; // rdx
  __int64 v50; // rcx
  void *v51; // rcx
  __int64 v52; // rcx
  unsigned __int16 ProcessorNodeNumber; // ax
  _WORD *v54; // rcx
  unsigned __int16 v55; // ax
  __int64 v56; // rdx
  __int16 UShortFromUser; // ax
  __int64 *v58; // r13
  __int16 v59; // ax
  _WORD *v60; // rcx
  SIZE_T v61; // rax
  __int64 v62; // rax
  void **v63; // rcx
  PVOID Pool2; // rax
  __int64 v65; // rbx
  _QWORD *ExtendedFeature; // rax
  int v67; // [rsp+20h] [rbp-208h]
  __int16 v68; // [rsp+50h] [rbp-1D8h]
  int v69; // [rsp+54h] [rbp-1D4h]
  PVOID *v70; // [rsp+58h] [rbp-1D0h]
  __int64 v72; // [rsp+70h] [rbp-1B8h]
  __int64 v73; // [rsp+78h] [rbp-1B0h] BYREF
  __int64 v74; // [rsp+80h] [rbp-1A8h]
  __int64 v75; // [rsp+88h] [rbp-1A0h]
  unsigned int v76; // [rsp+90h] [rbp-198h]
  ULONG ContextLength; // [rsp+94h] [rbp-194h] BYREF
  __int64 v78; // [rsp+98h] [rbp-190h] BYREF
  __int64 v79; // [rsp+A0h] [rbp-188h]
  _BYTE *v80; // [rsp+A8h] [rbp-180h]
  _BYTE *v81; // [rsp+B0h] [rbp-178h]
  SIZE_T Size; // [rsp+B8h] [rbp-170h]
  __int64 v83; // [rsp+C0h] [rbp-168h]
  PVOID Object[3]; // [rsp+C8h] [rbp-160h] BYREF
  int v85; // [rsp+E0h] [rbp-148h]
  ULONG_PTR v86; // [rsp+E8h] [rbp-140h]
  unsigned __int64 v87; // [rsp+F0h] [rbp-138h]
  void **v88; // [rsp+F8h] [rbp-130h]
  __int64 v89; // [rsp+100h] [rbp-128h]
  char v90; // [rsp+108h] [rbp-120h] BYREF
  int v91; // [rsp+109h] [rbp-11Fh]
  __int16 v92; // [rsp+10Dh] [rbp-11Bh]
  char v93; // [rsp+10Fh] [rbp-119h]
  __int64 v94; // [rsp+110h] [rbp-118h]
  __int64 v95; // [rsp+118h] [rbp-110h]
  __int64 v96; // [rsp+120h] [rbp-108h]
  __int64 v97; // [rsp+130h] [rbp-F8h] BYREF
  __int64 (__fastcall *v98)(); // [rsp+138h] [rbp-F0h]
  __int64 v99; // [rsp+140h] [rbp-E8h]
  __int64 v100; // [rsp+148h] [rbp-E0h]
  __int128 v101; // [rsp+150h] [rbp-D8h]
  ULONG_PTR v102; // [rsp+160h] [rbp-C8h]
  int v103; // [rsp+168h] [rbp-C0h]
  int v104; // [rsp+16Ch] [rbp-BCh]
  __int64 v105; // [rsp+170h] [rbp-B8h]
  char *v106; // [rsp+178h] [rbp-B0h]
  unsigned __int64 v107; // [rsp+180h] [rbp-A8h]
  __int64 v108; // [rsp+190h] [rbp-98h]
  unsigned int *v109; // [rsp+198h] [rbp-90h]
  void **v110; // [rsp+1A0h] [rbp-88h]
  _QWORD *v111; // [rsp+1A8h] [rbp-80h]
  _BYTE v112[48]; // [rsp+1B0h] [rbp-78h] BYREF

  v13 = Address;
  v81 = a11;
  v88 = a6;
  v86 = BugCheckParameter1;
  v109 = Address;
  v110 = a6;
  v79 = a7;
  v89 = a8;
  v111 = a10;
  v80 = a11;
  v75 = a12;
  memset(v112, 0, sizeof(v112));
  v73 = 0LL;
  Object[0] = 0LL;
  v91 = 0;
  v92 = 0;
  v93 = 0;
  v78 = 0LL;
  ContextLength = 0;
  Size = (SIZE_T)KeGetCurrentThread();
  v69 = 0;
  v15 = 0LL;
  v72 = 0LL;
  v83 = 0LL;
  v16 = *(_QWORD *)(BugCheckParameter1 + 368);
  v74 = v16;
  if ( a6 )
  {
    v15 = *a6;
  }
  Object[1] = v15;
  v70 = (PVOID *)v15;
  if ( a4 )
  {
    v47 = 0LL;
    v48 = *(_QWORD *)(a4 + 8);
    v49 = (_QWORD *)((a4 + 320) & ((unsigned __int128)-(__int128)(v48 & 0x1000) >> 64));
    if ( (v48 & 0x4000) != 0 )
    {
      v47 = KiProcessorBlock[*(unsigned int *)(a4 + 20)];
    }
    if ( _bittest64(&KeFeatureBits, 0x37u) )
    {
      v50 = SharedUserData.XState.EnabledFeatures & ~(unsigned int)*(_QWORD *)(BugCheckParameter1 + 408) & 0x40000;
      v72 = SharedUserData.XState.EnabledFeatures & ~(unsigned int)*(_QWORD *)(BugCheckParameter1 + 408) & 0x40000;
      v83 = v72;
    }
    else
    {
      v50 = 0LL;
    }
    if ( (v48 & 0x40000000) != 0 )
    {
      if ( *(_QWORD *)(BugCheckParameter1 + 784) )
      {
        return 3221225485LL;
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 1532) & 0x1000) != 0 )
      {
        return 3221225659LL;
      }
      v72 = *(_QWORD *)(a4 + 480) | v50;
      v83 = v72;
    }
    if ( v47 )
    {
      v52 = a4 + 328;
      if ( v49 )
      {
        if ( (v48 & 0x1000) == 0 )
        {
          v52 = 8LL;
        }
        if ( *(unsigned __int8 *)(v47 + 208) != *(_WORD *)v52 || *v49 && (*v49 & *(_QWORD *)(v47 + 200)) == 0LL )
        {
          v17 = -1073741776;
LABEL_7:
          ObfDereferenceObjectWithTag((PVOID)BugCheckParameter1, 'rCsP');
          return (unsigned int)v17;
        }
      }
      else
      {
        *(_QWORD *)(a4 + 8) |= 0x1000uLL;
        *(_WORD *)v52 = *(unsigned __int8 *)(v47 + 208);
        *(_QWORD *)(a4 + 320) = KeActiveProcessors.Bitmap[*(unsigned __int8 *)(v47 + 208)];
      }
      ProcessorNodeNumber = KeGetProcessorNodeNumber(v47);
    }
    else
    {
      if ( !v49 || !*v49 )
      {
        v13 = Address;
        v16 = v74;
        goto LABEL_4;
      }
      v55 = KeSelectInitialIdealProcessorForThread(BugCheckParameter1, (__int64)v49);
      *(_DWORD *)(a4 + 20) = v55;
      *(_QWORD *)(a4 + 8) |= 0x4000uLL;
      ProcessorNodeNumber = KeGetProcessorNodeNumberByIndex(v55);
    }
    v69 = ProcessorNodeNumber + 1;
    v13 = Address;
    v16 = v74;
  }
LABEL_4:
  LOBYTE(v16) = v16 & 1;
  v74 = v16;
  v87 = a12 + 384;
  *(_DWORD *)(a12 + 384) = 0;
  *(_BYTE *)(v75 + 388) = a3;
  v17 = 0;
  if ( a5 )
  {
    v17 = -1073741811;
    if ( (PEPROCESS)BugCheckParameter1 == PsInitialSystemProcess )
    {
      goto LABEL_7;
    }
    v17 = (_BYTE)v16 != 0 ? 0xC000000D : 0;
    if ( (_BYTE)v16 )
    {
      goto LABEL_7;
    }
  }
  if ( v13 )
  {
    v76 = 0;
    if ( a3 == 1 )
    {
      v108 = 1LL;
      ProbeForRead(v13, 1uLL, 4u);
      ULongFromUser = RtlReadULongFromUser(Address + 6);
      v76 = ULongFromUser;
    }
    else
    {
      ULongFromUser = v13[6];
    }
    *(_DWORD *)(a12 + 384) = ULongFromUser & (a3 != 0 ? 7666 : 73714);
    if ( v17 < 0 )
    {
      goto LABEL_7;
    }
  }
  v20 = PoEnergyEstimationEnabled();
  v21 = v20 != 0 ? 2144 : 1944;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  if ( MaximumGroupCount > 1u )
  {
    v24 = v20 != 0 ? 2144 : 1944;
    v21 += 8 * MaximumGroupCount;
  }
  else
  {
    v24 = 0;
  }
  LOBYTE(v23) = a5 != 0;
  v87 = KeSizeOfKThreadExtension(v23, (__int64)&v78);
  LODWORD(v78) = ~(v78 - 1) & (v21 + v78 - 1);
  LODWORD(v75) = v78;
  v25 = v87 + v78;
  v17 = ObCreateObjectEx(a3, PsThreadType, Address, a3, v67, (int)v87 + (int)v78, 0, (int)v87 + (int)v78, Object, 0LL);
  if ( v17 < 0 )
  {
    goto LABEL_7;
  }
  v26 = v25;
  v27 = (char *)Object[0];
  memset_0(Object[0], 0, v26);
  if ( v20 )
  {
    *((_QWORD *)v27 + 209) = v27 + 1944;
    _interlockedbittestandset((volatile signed __int32 *)v27, 0x15u);
  }
  if ( KiSchedulerAssistThreadFlagEnabled )
  {
    _interlockedbittestandset((volatile signed __int32 *)v27, 0x16u);
  }
  if ( v24 )
  {
    *((_DWORD *)v27 + 360) |= 0x20000u;
    *((_QWORD *)v27 + 210) = &v27[v24];
  }
  *((_QWORD *)v27 + 177) = 0LL;
  *((_QWORD *)v27 + 161) = *(_QWORD *)(BugCheckParameter1 + 464);
  if ( (*a9 & 4) != 0 )
  {
    *((_DWORD *)v27 + 360) |= 4u;
  }
  if ( (*a9 & 0x200) != 0 )
  {
    *((_DWORD *)v27 + 29) |= 0x200000u;
  }
  *((_DWORD *)v27 + 257) = 32;
  v28 = (volatile signed __int32 *)(v27 + 1424);
  *((_QWORD *)v27 + 178) = 0LL;
  *((_DWORD *)v27 + 358) = 15;
  v27[1831] = -1;
  KeInitializeSemaphore((PRKSEMAPHORE)(v27 + 1304), 0, 1);
  *((_QWORD *)v27 + 154) = v27 + 1224;
  *((_QWORD *)v27 + 153) = v27 + 1224;
  *((_QWORD *)v27 + 191) = v27 + 1520;
  *((_QWORD *)v27 + 190) = v27 + 1520;
  *((_QWORD *)v27 + 193) = v27 + 1536;
  *((_QWORD *)v27 + 192) = v27 + 1536;
  *((_QWORD *)v27 + 194) = 0LL;
  *((_QWORD *)v27 + 204) = v27 + 1624;
  *((_QWORD *)v27 + 203) = v27 + 1624;
  *((_QWORD *)v27 + 205) = 0LL;
  *((_QWORD *)v27 + 169) = v27 + 1344;
  *((_QWORD *)v27 + 168) = v27 + 1344;
  *((_QWORD *)v27 + 195) = 0LL;
  *((_QWORD *)v27 + 158) = 0LL;
  *((_QWORD *)v27 + 160) = v27 + 1272;
  *((_QWORD *)v27 + 159) = v27 + 1272;
  *((_QWORD *)v27 + 211) = -3LL;
  if ( KeQuerySystemTimeUnsafe() )
  {
    KeQuerySystemTimePrecise((PLARGE_INTEGER)v27 + 152);
  }
  else
  {
    *((_QWORD *)v27 + 152) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  *((_QWORD *)v27 + 216) = v27 + 1720;
  *((_QWORD *)v27 + 215) = v27 + 1720;
  *((_QWORD *)v27 + 217) = 0LL;
  *((_QWORD *)v27 + 219) = v27 + 1744;
  *((_QWORD *)v27 + 218) = v27 + 1744;
  *((_QWORD *)v27 + 239) = 0LL;
  v30 = (AutoBoost *)KeAbPreAcquire((__int64)(v27 + 1424), 0LL, 0LL, v29);
  v32 = v30;
  if ( _interlockedbittestandset64(v28, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v27 + 178, v30, (struct _KTHREAD *)(v27 + 1424));
  }
  if ( v32 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v32, v31);
    }
    else
    {
      *((_BYTE *)v32 + 10) = 1;
    }
  }
  inited = PsAssignThreadId((__int64)v27);
  if ( inited < 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v28, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v27 + 178);
    }
    KeAbPostRelease((ULONG_PTR)(v27 + 1424));
    goto LABEL_69;
  }
  if ( !a5 )
  {
    v34 = v79;
    *((_QWORD *)v27 + 156) = v79;
    *((_QWORD *)v27 + 172) = v34;
    v97 = 0LL;
    v99 = v34;
    v100 = v89;
    v101 = 0LL;
    v102 = BugCheckParameter1;
    v103 = v69;
    v104 = 0;
    v98 = PspSystemThreadStartup;
    if ( _bittest(a9, 0xAu) && (_BYTE)v74 )
    {
      v98 = PspSecureThreadStartup;
      v104 = 16;
      *((_DWORD *)v27 + 361) |= 0x200u;
    }
    v35 = v73;
    goto LABEL_36;
  }
  v37 = *a9;
  v38 = (*a9 & 0x40) != 0 ? 0x400 : 0;
  if ( (*a9 & 2) != 0 )
  {
    v38 = (*a9 & 0x40) != 0 ? 1032 : 8;
  }
  v39 = v38 | 0x2000;
  if ( (v37 & 0x80u) == 0 )
  {
    v39 = v38;
  }
  v40 = v39 | 0x4000;
  if ( (v37 & 0x100) == 0 )
  {
    v40 = v39;
  }
  v68 = v40;
  v41 = v80;
  if ( !v80 )
  {
    if ( *(_QWORD *)(BugCheckParameter1 + 1600) )
    {
      v42 = a5;
      v62 = *(_QWORD *)(a5 + 248);
      *((_QWORD *)v27 + 156) = v62;
      *((_QWORD *)v27 + 172) = v62;
      v63 = v88;
      *((_QWORD *)v27 + 207) = v88[1];
      *((_QWORD *)v27 + 208) = v63[2];
      _interlockedbittestandset((volatile signed __int32 *)v27, 0x1Au);
      RtlGetExtendedContextLength(SharedUserData.XState.EnabledFeatures != 0 ? 1048671 : 1048607, &ContextLength);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ContextLength, 'cSsP');
      *((_QWORD *)v27 + 213) = Pool2;
      if ( !Pool2 )
      {
        inited = -1073741670;
        goto LABEL_69;
      }
      goto LABEL_58;
    }
    v65 = *(_QWORD *)(Size + 240);
    v73 = v65;
    *((_QWORD *)v27 + 156) = PsQueryThreadStartAddress(Size, 1);
    *((_QWORD *)v27 + 172) = *(_QWORD *)(Size + 1376);
    *((_DWORD *)v27 + 361) |= 0x10u;
    if ( (*(_DWORD *)(BugCheckParameter1 + 1876) & 0x4000) != 0
      && (*(_DWORD *)(a5 + 48) & 0x100040) == 0x100040
      && (*(_DWORD *)(*(int *)(a5 + 1248) + a5 + 1232) & 0x800LL) != 0 )
    {
      ExtendedFeature = RtlLocateExtendedFeature((PCONTEXT_EX)(a5 + 1232), 0xBu, 0LL);
      if ( ExtendedFeature )
      {
        if ( (*(_BYTE *)ExtendedFeature & 1) != 0 && ExtendedFeature[1] )
        {
          *((_DWORD *)v27 + 29) |= 0x100000u;
        }
      }
    }
    if ( *(_QWORD *)(BugCheckParameter1 + 784) )
    {
      v61 = 12336LL;
      if ( *(_WORD *)(BugCheckParameter1 + 1772) == 0x8664 )
      {
        v61 = 14448LL;
      }
      Size = v61;
    }
    else
    {
      Size = 6256LL;
    }
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v112);
    if ( MmSecureVirtualMemory((PVOID)v65, Size, 4u) )
    {
      RtlCopyToUser((volatile void *)(v65 + 64), v27 + 1288, 0x10uLL);
      RtlCopyToUser((volatile void *)(v65 + 2008), v27 + 1288, 0x10uLL);
      RtlWriteULongToUser((_DWORD *)(v65 + 6044), 0);
      RtlWriteULongToUser((_DWORD *)(v65 + 6120), 0);
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)(v65 + 6126));
      RtlWriteUShortToUser((_WORD *)(v65 + 6126), v68 | UShortFromUser & 0x62C | 0x40);
      RtlWriteULong64ToUser((_QWORD *)(v73 + 6224), 0LL);
      if ( *(_QWORD *)(BugCheckParameter1 + 784) )
      {
        v58 = (__int64 *)(v27 + 1288);
        if ( *(_WORD *)(BugCheckParameter1 + 1772) == 0x8664 )
        {
          RtlWriteULong64ToUser((_QWORD *)(v73 + 8256), *v58);
          RtlWriteULong64ToUser((_QWORD *)(v73 + 8264), *((_QWORD *)v27 + 162));
          RtlWriteULong64ToUser((_QWORD *)(v73 + 10200), *v58);
          RtlWriteULong64ToUser((_QWORD *)(v73 + 10208), *((_QWORD *)v27 + 162));
          RtlWriteULongToUser((_DWORD *)(v73 + 14236), 0);
          RtlWriteULongToUser((_DWORD *)(v73 + 14312), 0);
          RtlWriteULong64ToUser((_QWORD *)(v73 + 14416), 0LL);
          v59 = RtlReadUShortFromUser((unsigned __int16 *)(v73 + 14318));
          v60 = (_WORD *)(v73 + 14318);
        }
        else
        {
          RtlWriteULongToUser((_DWORD *)(v73 + 8224), *(_DWORD *)v58);
          RtlWriteULongToUser((_DWORD *)(v73 + 8228), *((_DWORD *)v27 + 324));
          RtlWriteULongToUser((_DWORD *)(v73 + 9908), *(_DWORD *)v58);
          RtlWriteULongToUser((_DWORD *)(v73 + 9912), *((_DWORD *)v27 + 324));
          RtlWriteULongToUser((_DWORD *)(v73 + 12188), 0);
          RtlWriteULongToUser((_DWORD *)(v73 + 12228), 0);
          RtlWriteULongToUser((_DWORD *)(v73 + 12312), 0);
          v59 = RtlReadUShortFromUser((unsigned __int16 *)(v73 + 12234));
          v60 = (_WORD *)(v73 + 12234);
        }
        RtlWriteUShortToUser(v60, v68 | v59 & 0x62C | 0x40);
      }
      v42 = a5;
    }
    else
    {
      inited = -1073741503;
      v42 = a5;
    }
LABEL_87:
    KiUnstackDetachProcess((__int64)v112, 0);
    if ( inited < 0 )
    {
      goto LABEL_69;
    }
    goto LABEL_58;
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 1876) & 0x4000) != 0 )
  {
    *((_DWORD *)v27 + 29) |= 0x100000u;
  }
  v42 = a5;
  if ( *(_QWORD *)(BugCheckParameter1 + 784) )
  {
    v90 = 0;
    v95 = 0x8000LL;
    v96 = 0x40000LL;
    v94 = 0LL;
    inited = PspSetupUserStack(BugCheckParameter1, a5, (__int64)v70, (__int64)&v90, v69);
    if ( inited >= 0 )
    {
      v56 = (__int64)v81;
      *v81 = *v81 & 0xFD | v90 & 2;
      v44 = v70;
      v45 = PspWow64SetupUserStack((_KPROCESS *)BugCheckParameter1, v56, v70, v56, v69);
      goto LABEL_53;
    }
LABEL_77:
    v44 = v70;
    goto LABEL_54;
  }
  inited = PspSetupUserStack(BugCheckParameter1, a5, (__int64)v70, (__int64)v41, v69);
  if ( inited < 0 || (*((_DWORD *)v27 + 29) & 0x100000) == 0 )
  {
    goto LABEL_77;
  }
  v44 = v70;
  v45 = PspSetupUserShadowStack((_KPROCESS *)BugCheckParameter1, a5, v70, v80, v69);
LABEL_53:
  inited = v45;
LABEL_54:
  if ( inited < 0 )
  {
    goto LABEL_69;
  }
  inited = MmCreateTeb(BugCheckParameter1, v44, (__int128 *)(v27 + 1288), v43, &v73);
  if ( inited < 0 )
  {
    goto LABEL_69;
  }
  *((_QWORD *)v27 + 156) = *(_QWORD *)(a5 + 248);
  *((_QWORD *)v27 + 172) = *(_QWORD *)(a5 + 128);
  v46 = v73;
  if ( *(_QWORD *)(BugCheckParameter1 + 784) )
  {
    inited = PspWow64InitThread((_KPROCESS *)BugCheckParameter1, (__int64)v70, (_QWORD *)a5, v73);
    if ( inited < 0 )
    {
      goto LABEL_69;
    }
  }
  if ( v68 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v112);
    RtlWriteUShortToUser((_WORD *)(v46 + 6126), v68);
    if ( *(_QWORD *)(BugCheckParameter1 + 784) )
    {
      v54 = (_WORD *)(v46 + 14318);
      if ( *(_WORD *)(BugCheckParameter1 + 1772) != 0x8664 )
      {
        v54 = (_WORD *)(v46 + 12234);
      }
      RtlWriteUShortToUser(v54, v68);
      v42 = a5;
    }
    inited = 0;
    v85 = 0;
    goto LABEL_87;
  }
LABEL_58:
  v97 = 0LL;
  v98 = PspUserThreadStartup;
  v99 = v79;
  v100 = *((_QWORD *)v27 + 156);
  *(_QWORD *)&v101 = v42;
  v35 = v73;
  *((_QWORD *)&v101 + 1) = v73;
  v102 = BugCheckParameter1;
  v103 = v69;
  v104 = 0;
LABEL_36:
  v105 = v72;
  v106 = &v27[(unsigned int)v75];
  v107 = v87;
  inited = KeInitThread((__int64)v27, (__int64)&v97);
  if ( inited >= 0 )
  {
    PsInitializeThreadRngState((__int64)v27);
    if ( (unsigned int)Feature_IoMgr_FileObject_Process_FastRef__private_IsEnabledDeviceUsageNoInline() )
    {
      ObInitializeFastReference((__int64 *)v27 + 242, BugCheckParameter1);
    }
    *v111 = v27;
    return 0LL;
  }
  if ( v35 && v80 )
  {
    MmDeleteTeb((_KPROCESS *)BugCheckParameter1, v35);
  }
LABEL_69:
  if ( v80 && *v80 )
  {
    PspDeleteUserStack((_KPROCESS *)BugCheckParameter1, v36, (__int64)v70, v80);
  }
  v51 = (void *)*((_QWORD *)v27 + 213);
  if ( v51 )
  {
    ExFreePoolWithTag(v51, 'cSsP');
    *((_QWORD *)v27 + 213) = 0LL;
  }
  if ( *((_QWORD *)v27 + 162) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v28, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v28);
    }
    KeAbPostRelease((ULONG_PTR)v28);
  }
  if ( !*((_QWORD *)v27 + 68) )
  {
    ObfDereferenceObjectWithTag((PVOID)BugCheckParameter1, 'rCsP');
  }
  ObfDereferenceObject(v27);
  return (unsigned int)inited;
}
