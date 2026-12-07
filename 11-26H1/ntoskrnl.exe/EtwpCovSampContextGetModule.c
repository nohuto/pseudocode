/*
 * XREFs of EtwpCovSampContextGetModule
 * Callers:
 *     EtwpCovSampImageNotify
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwCovSampHash
 *     EtwpCheckDebugInfoEqual
 *     EtwpCovSampCheckForSegments
 *     EtwpCovSampContextFastFindModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampModuleCleanup
 *     EtwpCovSampModuleGetName
 *     EtwpCovSampModuleNameInfoCleanup
 *     EtwpFindDebugId
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ProcessForExeModule
 *     RtlImageNtHeader
 *     RtlReadULongFromUser
 */

__int64 __fastcall EtwpCovSampContextGetModule(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        __int64 *a6)
{
  void *v7; // r12
  char *v8; // r15
  int v10; // esi
  PIMAGE_NT_HEADERS v11; // rax
  struct _KLOCK_ENTRIES *v12; // r9
  PIMAGE_NT_HEADERS v13; // r13
  int CheckSum; // eax
  int TimeDateStamp; // eax
  int Name; // edi
  __int64 v17; // r12
  __int64 v18; // r12
  __int64 v19; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v21; // r13
  __int64 v22; // rdx
  __int64 Module; // rax
  __int64 *v24; // r8
  __int64 v25; // r8
  char *Pool2; // rax
  _DWORD *v27; // r13
  PVOID *v28; // r12
  struct _KLOCK_ENTRIES *v29; // r9
  char *v30; // rax
  int v31; // r12d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  int v34; // eax
  __int64 v35; // r13
  unsigned int v36; // edx
  unsigned int v37; // edi
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  int v41; // eax
  struct _KTHREAD *v42; // rax
  volatile signed __int64 *v43; // r12
  AutoBoost *v44; // rax
  void *v45; // rdx
  AutoBoost *v46; // rdi
  char *v47; // r10
  __int64 v48; // rax
  __int64 *v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  _QWORD *v52; // rax
  __int64 v53; // rcx
  int v55; // edi
  unsigned __int64 v56; // rdx
  __int64 v57; // r8
  int v58; // r9d
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r8
  _QWORD *k; // rdx
  _QWORD *v63; // r8
  _QWORD *m; // rdx
  char *v65; // r11
  unsigned int v66; // eax
  char v67; // r9
  char i; // cl
  unsigned int v69; // r8d
  unsigned __int64 v70; // rcx
  unsigned int v71; // ecx
  __int64 v72; // rdx
  unsigned int v73; // edi
  __int64 v74; // rax
  _QWORD *v75; // r10
  __int64 v76; // rcx
  unsigned __int64 v77; // rcx
  unsigned int v78; // ecx
  __int64 v79; // r10
  unsigned int v80; // edi
  __int64 v81; // rdx
  _QWORD *v82; // r8
  __int64 v83; // rcx
  char *v84; // rcx
  unsigned int v85; // edi
  void *v86; // rcx
  int v87; // [rsp+30h] [rbp-C8h]
  __int64 v88; // [rsp+30h] [rbp-C8h]
  __int64 v89; // [rsp+30h] [rbp-C8h]
  int v90; // [rsp+38h] [rbp-C0h]
  unsigned __int64 v91; // [rsp+38h] [rbp-C0h]
  unsigned __int64 v92; // [rsp+38h] [rbp-C0h]
  unsigned int v93; // [rsp+40h] [rbp-B8h]
  __int64 v94; // [rsp+40h] [rbp-B8h]
  char *v95; // [rsp+48h] [rbp-B0h]
  __int64 v96; // [rsp+50h] [rbp-A8h]
  __int64 v97; // [rsp+58h] [rbp-A0h]
  int v98; // [rsp+68h] [rbp-90h]
  int v99; // [rsp+68h] [rbp-90h]
  unsigned __int64 v100; // [rsp+70h] [rbp-88h]
  unsigned __int64 *v101; // [rsp+70h] [rbp-88h]
  __int64 j; // [rsp+70h] [rbp-88h]
  _QWORD v103[2]; // [rsp+78h] [rbp-80h] BYREF
  int v104; // [rsp+88h] [rbp-70h]
  __int128 v105; // [rsp+90h] [rbp-68h] BYREF
  __int128 v106; // [rsp+A0h] [rbp-58h]
  _OWORD v107[4]; // [rsp+B0h] [rbp-48h] BYREF
  int v111; // [rsp+120h] [rbp+28h]

  v7 = 0LL;
  v95 = 0LL;
  v8 = 0LL;
  v107[0] = 0LL;
  *a6 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  v100 = *(_QWORD *)(a5 + 32);
  *((_QWORD *)&v105 + 1) = v100;
  v10 = *(_DWORD *)(a5 + 8) & 0x100;
  v11 = RtlImageNtHeader(*(PVOID *)(a5 + 16));
  v13 = v11;
  if ( !v11 )
  {
    Name = -1073741637;
    v104 = -1073741637;
    goto LABEL_58;
  }
  if ( v10 )
  {
    CheckSum = v11->OptionalHeader.CheckSum;
  }
  else
  {
    CheckSum = RtlReadULongFromUser(&v11->OptionalHeader.CheckSum);
  }
  v90 = CheckSum;
  LODWORD(v106) = CheckSum;
  if ( v10 )
  {
    TimeDateStamp = v13->FileHeader.TimeDateStamp;
  }
  else
  {
    TimeDateStamp = RtlReadULongFromUser(&v13->FileHeader.TimeDateStamp);
  }
  v98 = TimeDateStamp;
  DWORD1(v106) = TimeDateStamp;
  if ( (*(_DWORD *)(a5 + 8) & 0x100) != 0 )
  {
    v18 = *(_QWORD *)(a5 + 16);
  }
  else
  {
    v17 = *(_QWORD *)(a5 + 48);
    if ( !v17 )
    {
      Name = -1073741637;
      goto LABEL_57;
    }
    v18 = *(_QWORD *)(v17 + 24);
  }
  *(_QWORD *)&v105 = v18;
  v111 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 0x400) != 0 )
  {
    if ( *(_QWORD *)(a5 + 16) == *(_QWORD *)(a2 + 688) )
    {
      v111 = 1;
    }
    else
    {
      v111 = 0;
      v19 = *(unsigned int *)(a3 + 40);
      v18 ^= v19;
      *(_QWORD *)&v105 = v18;
      DWORD2(v106) = v19;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v21 = (AutoBoost *)KeAbPreAcquire(a1 + 1176, 0LL, 0LL, v12);
  v22 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1176), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 1176), 0, v21, (struct _KLOCK_ENTRIES *)(a1 + 1176));
  }
  if ( v21 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v21, (void *)v22);
    }
    else
    {
      *((_BYTE *)v21 + 10) = 1;
    }
  }
  Module = EtwpCovSampContextFastFindModule(a1, (__int64)&v105, a6);
  if ( Module )
  {
    v25 = *v24;
    if ( Module == v25 )
    {
      ProcessForExeModule(a1, a3, v25, v111);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1176), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(a1 + 1176));
      }
      KeAbPostRelease(a1 + 1176);
      KeLeaveCriticalRegion();
      Name = 0;
      goto LABEL_57;
    }
  }
  v93 = *(_DWORD *)(a1 + 1196);
  v87 = *(_DWORD *)(a1 + (-(__int64)(*(_DWORD *)(a1 + 1208) < *(_DWORD *)(a1 + 1192)) & 0xFFFFFFFFFFFFFFF0uLL) + 1208);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1176), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(a1 + 1176));
  }
  KeAbPostRelease(a1 + 1176);
  KeLeaveCriticalRegion();
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xB0uLL, 'VwtE');
  v8 = Pool2;
  if ( !Pool2 )
  {
    Name = -1073741670;
    goto LABEL_57;
  }
  memset_0(Pool2, 0, 0xB0uLL);
  *((_QWORD *)v8 + 10) = v8 + 72;
  *((_QWORD *)v8 + 9) = v8 + 72;
  *((_QWORD *)v8 + 12) = v8 + 88;
  *((_QWORD *)v8 + 11) = v8 + 88;
  *(_QWORD *)v8 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)v8 + 8) = 1LL;
  *((_QWORD *)v8 + 1) = v18;
  *((_QWORD *)v8 + 5) = v100;
  *((_DWORD *)v8 + 8) = v90;
  *((_DWORD *)v8 + 9) = v98;
  *((_DWORD *)v8 + 30) ^= (*((_DWORD *)v8 + 30) ^ (*(_DWORD *)(a5 + 8) << 9)) & 0x20000;
  v103[0] = 0LL;
  v103[1] = 0LL;
  v27 = v8 + 56;
  v28 = (PVOID *)(v8 + 48);
  if ( (int)EtwpFindDebugId(
              *(char **)(a5 + 16),
              v100,
              (*(_DWORD *)(a5 + 8) & 0x100) == 0,
              (volatile void **)v8 + 6,
              (_DWORD *)v8 + 14) >= 0 )
  {
    v30 = (char *)*v28;
    if ( *v27 <= 0x400u )
    {
      v31 = 1;
      v99 = *((_DWORD *)v30 + 5);
      v101 = (unsigned __int64 *)(v30 + 4);
      goto LABEL_31;
    }
    ExFreePoolWithTag(*v28, 0);
    *v28 = 0LL;
    *v27 = 0;
  }
  v99 = 0;
  v101 = v103;
  v31 = 0;
  v34 = v111;
  if ( !v111 )
  {
    goto LABEL_38;
  }
LABEL_31:
  Name = EtwpCovSampModuleGetName((__int64)v8, a5, a4);
  if ( Name < 0 )
  {
LABEL_57:
    v7 = 0LL;
    goto LABEL_58;
  }
  *(_QWORD *)&v107[0] = *((_QWORD *)v8 + 14);
  *((_QWORD *)&v107[0] + 1) = (unsigned __int16)*((_DWORD *)v8 + 30);
  v32 = *(_DWORD *)(a1 + 1624);
  if ( v32 )
  {
    v31 = EtwpCovSampCheckForSegments((wint_t **)v107, a1 + 1304, v32);
  }
  if ( v31 )
  {
    v33 = *(_DWORD *)(a1 + 1628);
    if ( v33 )
    {
      v31 = EtwpCovSampCheckForSegments((wint_t **)v107, a1 + 1464, v33) == 0;
    }
  }
  v34 = v111;
LABEL_38:
  v35 = 0LL;
  v36 = v93;
  v37 = v93 >> 5;
  if ( v31 || v34 )
  {
    *((_DWORD *)v8 + 30) ^= (*((_DWORD *)v8 + 30) ^ (v31 << 16)) & 0x10000;
    LODWORD(v91) = *((_DWORD *)v8 + 9);
    HIDWORD(v91) = *((_DWORD *)v8 + 8);
    v38 = EtwCovSampHash(v91, *(unsigned int *)(a1 + 12));
    LODWORD(v91) = *((_DWORD *)v8 + 10);
    HIDWORD(v91) = v99;
    v39 = EtwCovSampHash(v91, v38);
    v40 = EtwCovSampHash(*v101, v39);
    v92 = EtwCovSampHash(v101[1], v40);
    v41 = v92 ^ HIDWORD(v92);
    if ( (unsigned int)v92 == HIDWORD(v92) )
    {
      v41 = 1;
    }
    if ( !v111 )
    {
      v41 ^= *(_DWORD *)(a3 + 40);
    }
    *((_DWORD *)v8 + 31) = v41;
    v36 = v93;
  }
  if ( v87 + 1 > 2 * v37 )
  {
    if ( v36 >= 0x20 )
    {
      v35 = 2 * v37;
      v85 = 4 * v37;
    }
    else
    {
      v85 = 256;
      v35 = 128LL;
    }
    v95 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v85, 'VwtE');
  }
  v42 = KeGetCurrentThread();
  --v42->KernelApcDisable;
  v43 = (volatile signed __int64 *)(a1 + 1176);
  v44 = (AutoBoost *)KeAbPreAcquire(a1 + 1176, 0LL, 0LL, v29);
  v46 = v44;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1176), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1176), v44, (struct _KTHREAD *)(a1 + 1176));
  }
  if ( v46 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v46, v45);
    }
    else
    {
      *((_BYTE *)v46 + 10) = 1;
    }
  }
  *(_QWORD *)(a1 + 1184) = KeGetCurrentThread();
  v47 = v95;
  if ( v95 && (unsigned int)v35 > *(_DWORD *)(a1 + 1196) >> 5 )
  {
    v65 = &v95[8 * (unsigned int)v35];
    if ( ((unsigned int)v35 & ((_DWORD)v35 - 1)) != 0 )
    {
      v66 = v35;
      v67 = -1;
      for ( i = -1; v66; v66 >>= 1 )
      {
        ++i;
      }
      v69 = 1 << i;
    }
    else
    {
      v69 = v35;
      v67 = -1;
    }
    if ( v69 > 0x4000000 )
    {
      v69 = 0x4000000;
    }
    v70 = v69;
    if ( v65 > &v95[8 * v69 + 8 * (unsigned __int64)(unsigned int)v35] )
    {
      v70 = 0LL;
    }
    if ( v70 )
    {
      memset64(v65, (a1 + 1208) | 1, v70);
    }
    v71 = *(_DWORD *)(a1 + 1212);
    if ( v71 >> 5 )
    {
      v72 = -1LL << (v71 & 0x1F);
      v103[0] = v72;
      v73 = 0;
      do
      {
        v74 = *(_QWORD *)(a1 + 1216);
        for ( j = v74; ; v74 = j )
        {
          v75 = *(_QWORD **)(v74 + 8LL * v73);
          if ( ((unsigned __int8)v75 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(j + 8LL * v73) = *v75;
          v94 = v72 & v75[1];
          v43 = (volatile signed __int64 *)(a1 + 1176);
          v76 = (v69 - 1) & (37
                           * (37
                            * (37
                             * (37 * (37 * (37 * (37 * (unsigned __int8)v94 + BYTE1(v94)) + BYTE2(v94)) + BYTE3(v94))
                              + BYTE4(v94))
                             + BYTE5(v94))
                            + BYTE6(v94))
                           + HIBYTE(v94)
                           - 877075889);
          *v75 = *(_QWORD *)&v65[8 * v76];
          *(_QWORD *)&v65[8 * v76] = v75;
          v72 = v103[0];
        }
        ++v73;
      }
      while ( v73 < *(_DWORD *)(a1 + 1212) >> 5 );
      v47 = v95;
    }
    *(_QWORD *)(a1 + 1216) = v65;
    *(_DWORD *)(a1 + 1212) = (32 * v69) | *(_DWORD *)(a1 + 1212) & 0x1F;
    if ( ((unsigned int)v35 & ((_DWORD)v35 - 1)) != 0 )
    {
      for ( ; (_DWORD)v35; LODWORD(v35) = (unsigned int)v35 >> 1 )
      {
        ++v67;
      }
      v35 = (unsigned int)(1 << v67);
    }
    if ( (unsigned int)v35 > 0x4000000 )
    {
      v35 = 0x4000000LL;
    }
    v77 = (unsigned int)v35;
    if ( v47 > &v47[8 * v35] )
    {
      v77 = 0LL;
    }
    if ( v77 )
    {
      memset64(v47, (a1 + 1192) | 1, v77);
    }
    v78 = *(_DWORD *)(a1 + 1196);
    if ( v78 >> 5 )
    {
      v79 = -1LL << (v78 & 0x1F);
      v80 = 0;
      do
      {
        v81 = *(_QWORD *)(a1 + 1200);
        for ( v103[0] = v81; ; v81 = v103[0] )
        {
          v82 = *(_QWORD **)(v81 + 8LL * v80);
          if ( ((unsigned __int8)v82 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v81 + 8LL * v80) = *v82;
          v89 = v79 & v82[1];
          v83 = ((_DWORD)v35 - 1) & (37
                                   * (37
                                    * (37
                                     * (37
                                      * (37 * (37 * (37 * (unsigned __int8)v89 + BYTE1(v89)) + BYTE2(v89)) + BYTE3(v89))
                                      + BYTE4(v89))
                                     + BYTE5(v89))
                                    + BYTE6(v89))
                                   + (unsigned int)HIBYTE(v89)
                                   - 877075889);
          *v82 = *(_QWORD *)&v95[8 * v83];
          *(_QWORD *)&v95[8 * v83] = v82;
        }
        ++v80;
      }
      while ( v80 < *(_DWORD *)(a1 + 1196) >> 5 );
      v47 = v95;
    }
    v84 = *(char **)(a1 + 1200);
    *(_QWORD *)(a1 + 1200) = v47;
    *(_DWORD *)(a1 + 1196) = (32 * v35) | *(_DWORD *)(a1 + 1196) & 0x1F;
    v95 = v84;
  }
  if ( *(_DWORD *)(a1 + 1196) < 0x20u )
  {
    Name = -1073741670;
  }
  else
  {
    v48 = EtwpCovSampContextFastFindModule(a1, (__int64)&v105, a6);
    if ( !v48 )
    {
LABEL_53:
      *((_DWORD *)v8 + 30) = (v111 << 20) | *((_DWORD *)v8 + 30) & 0xFFEFFFFF;
      *((_DWORD *)v8 + 32) = (*(_DWORD *)(a1 + 1632))++;
      v88 = *((_QWORD *)v8 + 1) & (-1LL << (*(_DWORD *)(a1 + 1196) & 0x1F));
      v50 = (37
           * (37
            * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v88 + BYTE1(v88)) + BYTE2(v88)) + BYTE3(v88)) + BYTE4(v88))
             + BYTE5(v88))
            + BYTE6(v88))
           + HIBYTE(v88)
           - 877075889) & (unsigned int)((*(_DWORD *)(a1 + 1196) >> 5) - 1);
      v51 = *(_QWORD *)(a1 + 1200);
      *(_QWORD *)v8 = *(_QWORD *)(v51 + 8 * v50);
      *(_QWORD *)(v51 + 8 * v50) = v8;
      ++*(_DWORD *)(a1 + 1192);
      v52 = (_QWORD *)(a1 + 1224);
      v53 = *(_QWORD *)(a1 + 1224);
      if ( *(_QWORD *)(v53 + 8) != a1 + 1224 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v8 + 9) = v53;
      *((_QWORD *)v8 + 10) = v52;
      *(_QWORD *)(v53 + 8) = v8 + 72;
      *v52 = v8 + 72;
      *((_DWORD *)v8 + 34) = SharedUserData.TickCount.LowPart;
      ++*(_DWORD *)(a1 + 1240);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 1244), 1u);
      v55 = *((_DWORD *)v8 + 30);
      if ( (v55 & 0x10000) != 0 || v111 )
      {
        v56 = *((unsigned int *)v8 + 31);
        *((_QWORD *)v8 + 3) = v56;
        v57 = -1LL << (*(_BYTE *)(a1 + 1212) & 0x1F);
        v58 = *(_DWORD *)(a1 + 1212) >> 5;
        if ( *(_DWORD *)(a1 + 1212) < 0x20u )
        {
          goto LABEL_75;
        }
        v59 = *(_QWORD *)(a1 + 1216)
            + 8
            * ((v58 - 1) & (37
                          * (37
                           * (37
                            * (37
                             * (37
                              * (37
                               * (37 * (v56 & (unsigned __int8)v57)
                                + (unsigned __int8)((unsigned __int16)(v56 & v57) >> 8))
                               + (unsigned __int8)(((unsigned int)v56 & (unsigned int)v57) >> 16))
                              + (((unsigned int)v56 & (unsigned int)v57) >> 24))
                             + (unsigned __int8)((v56 & v57) >> 32))
                            + (unsigned __int8)((unsigned __int16)((v56 & v57) >> 32) >> 8))
                           + (unsigned __int8)((v56 & v57) >> 48))
                          + ((v56 & v57) >> 56)
                          - 877075889));
        while ( 1 )
        {
          v59 = *(_QWORD *)v59;
          if ( (v59 & 1) != 0 )
          {
            break;
          }
          if ( (v56 & v57) == (v57 & *(_QWORD *)(v59 + 8)) )
          {
            goto LABEL_74;
          }
        }
        v59 = 0LL;
LABEL_74:
        if ( v59 )
        {
          if ( *(_DWORD *)(v59 + 16) != *((_DWORD *)v8 + 8)
            || *(_DWORD *)(v59 + 20) != *((_DWORD *)v8 + 9)
            || *(_QWORD *)(v59 + 24) != *((_QWORD *)v8 + 5)
            || !(unsigned int)EtwpCheckDebugInfoEqual(*(_QWORD *)(v59 + 32), *((_QWORD *)v8 + 6)) )
          {
            *((_DWORD *)v8 + 30) = v55 & 0xFFFEFFFF;
            *((_DWORD *)v8 + 31) = 0;
          }
          *((_DWORD *)v8 + 30) |= 0x80000u;
          EtwpCovSampModuleNameInfoCleanup((__int64 *)v8 + 13);
          *((_QWORD *)v8 + 14) = 0LL;
          *((_WORD *)v8 + 60) = 0;
          v86 = (void *)*((_QWORD *)v8 + 6);
          if ( v86 )
          {
            ExFreePoolWithTag(v86, 0);
          }
          *((_QWORD *)v8 + 6) = 0LL;
          *((_DWORD *)v8 + 14) = 0;
        }
        else
        {
LABEL_75:
          v60 = *(_QWORD *)(a1 + 1216);
          *((_QWORD *)v8 + 2) = *(_QWORD *)(v60
                                          + 8
                                          * ((37
                                            * (37
                                             * (37
                                              * (37
                                               * (37
                                                * (37
                                                 * (37 * (unsigned __int8)(v57 & v56)
                                                  + (unsigned __int8)((unsigned __int16)(v57 & v56) >> 8))
                                                 + (unsigned __int8)(((unsigned int)v57 & (unsigned int)v56) >> 16))
                                                + (((unsigned int)v57 & (unsigned int)v56) >> 24))
                                               + (unsigned __int8)((v57 & v56) >> 32))
                                              + (unsigned __int8)((unsigned __int16)((v57 & v56) >> 32) >> 8))
                                             + (unsigned __int8)((v57 & v56) >> 48))
                                            + ((v57 & v56) >> 56)
                                            - 877075889) & (unsigned int)(v58 - 1)));
          *(_QWORD *)(v60
                    + 8
                    * ((37
                      * (37
                       * (37
                        * (37
                         * (37
                          * (37
                           * (37 * (unsigned __int8)(v57 & v56) + (unsigned __int8)((unsigned __int16)(v57 & v56) >> 8))
                           + (unsigned __int8)(((unsigned int)v57 & (unsigned int)v56) >> 16))
                          + (((unsigned int)v57 & (unsigned int)v56) >> 24))
                         + (unsigned __int8)((v57 & v56) >> 32))
                        + (unsigned __int8)((unsigned __int16)((v57 & v56) >> 32) >> 8))
                       + (unsigned __int8)((v57 & v56) >> 48))
                      + ((v57 & v56) >> 56)
                      - 877075889) & (unsigned int)(v58 - 1))) = v8 + 16;
          ++*(_DWORD *)(a1 + 1208);
        }
        if ( (*(_DWORD *)(a1 + 8) & 0x400) != 0 )
        {
          ProcessForExeModule(a1, a3, (__int64)v8, v111);
          *((_DWORD *)v8 + 40) = *(_DWORD *)(a3 + 40);
          *((_DWORD *)v8 + 41) = *(_DWORD *)(a3 + 44);
        }
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)v8 + 8) <= 1 )
      {
        __fastfail(0xEu);
      }
      *a6 = (__int64)v8;
      v8 = 0LL;
      *(_QWORD *)(a1 + 1184) = 0LL;
      if ( (_InterlockedExchangeAdd64(v43, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v43);
      }
      KeAbPostRelease((ULONG_PTR)v43);
      KeLeaveCriticalRegion();
      EtwpCovSampContextPruneModules(a1);
      Name = 0;
      goto LABEL_82;
    }
    v61 = *v49;
    if ( v48 != v61 )
    {
      *(_DWORD *)(v48 + 120) |= 0x40000u;
      v96 = *(_QWORD *)(v48 + 8) & (-1LL << (*(_DWORD *)(a1 + 1196) & 0x1F));
      for ( k = (_QWORD *)(*(_QWORD *)(a1 + 1200)
                         + 8LL
                         * (((*(_DWORD *)(a1 + 1196) >> 5) - 1) & (HIBYTE(v96)
                                                                 + 37
                                                                 * (37
                                                                  * (37
                                                                   * (37
                                                                    * (37
                                                                     * (37 * (37 * (unsigned __int8)v96 + BYTE1(v96))
                                                                      + BYTE2(v96))
                                                                     + BYTE3(v96))
                                                                    + BYTE4(v96))
                                                                   + BYTE5(v96))
                                                                  + (unsigned int)BYTE6(v96))
                                                                 - 877075889))); (*k & 1) == 0; k = (_QWORD *)*k )
      {
        if ( *k == v48 )
        {
          *k = *(_QWORD *)v48;
          --*(_DWORD *)(a1 + 1192);
          break;
        }
      }
      *(_QWORD *)v48 = 0LL;
      v63 = (_QWORD *)(v48 + 16);
      if ( *(_QWORD *)(v48 + 16) )
      {
        v97 = *(_QWORD *)(v48 + 24) & (-1LL << (*(_DWORD *)(a1 + 1212) & 0x1F));
        for ( m = (_QWORD *)(*(_QWORD *)(a1 + 1216)
                           + 8LL
                           * (((*(_DWORD *)(a1 + 1212) >> 5) - 1) & (HIBYTE(v97)
                                                                   + 37
                                                                   * (37
                                                                    * (37
                                                                     * (37
                                                                      * (37
                                                                       * (37 * (37 * (unsigned __int8)v97 + BYTE1(v97))
                                                                        + BYTE2(v97))
                                                                       + BYTE3(v97))
                                                                      + BYTE4(v97))
                                                                     + BYTE5(v97))
                                                                    + (unsigned int)BYTE6(v97))
                                                                   - 877075889))); (*m & 1) == 0; m = (_QWORD *)*m )
        {
          if ( (_QWORD *)*m == v63 )
          {
            *m = *v63;
            --*(_DWORD *)(a1 + 1208);
            break;
          }
        }
        *v63 = 0LL;
      }
      goto LABEL_53;
    }
    ProcessForExeModule(a1, a3, v61, v111);
    Name = 0;
  }
LABEL_82:
  v7 = v95;
LABEL_58:
  if ( *(struct _KTHREAD **)(a1 + 1184) == KeGetCurrentThread() )
  {
    *(_QWORD *)(a1 + 1184) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1176));
    }
    KeAbPostRelease(a1 + 1176);
    KeLeaveCriticalRegion();
  }
  if ( v8 )
  {
    *((_QWORD *)v8 + 8) = 0LL;
    EtwpCovSampModuleCleanup((__int64)v8);
    ExFreePoolWithTag(v8, 'VwtE');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'VwtE');
  }
  return (unsigned int)Name;
}
