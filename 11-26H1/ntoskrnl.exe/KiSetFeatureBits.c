/*
 * XREFs of KiSetFeatureBits
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     __security_check_cookie
 *     HalIsHyperThreadingEnabled
 *     HvlSetApicVirtualizationAvailable
 *     HvlSetHardwareMbecAvailable
 *     KdInitSystem
 *     KiApplyProcessorErrata
 *     KiComputeTopologyConstants
 *     KiDetectKvaLeakage
 *     KiGetProcessorSignature
 *     KiInitializeHresetSupport
 *     KiSetProcessorSignature
 */

__int64 __fastcall KiSetFeatureBits(__int64 a1)
{
  char v2; // al
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int ProcessorSignature; // eax
  char v22; // r8
  __int16 v38; // r13
  unsigned int v39; // r14d
  ULONG_PTR v40; // r12
  ULONG_PTR v51; // r15
  unsigned int v52; // esi
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // r14
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  unsigned int v59; // r12d
  unsigned int v60; // r13d
  unsigned int v61; // r8d
  int v62; // ecx
  unsigned int v63; // edx
  char v64; // cl
  unsigned int v65; // r11d
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  int v68; // r10d
  int v69; // edx
  int v70; // ebx
  int v71; // r9d
  int v72; // r10d
  int v73; // ebx
  unsigned int v74; // eax
  char v75; // si
  __int64 v76; // r14
  int v77; // r15d
  int v78; // ebx
  __int64 v79; // r9
  unsigned __int64 v85; // rcx
  __int64 v86; // rbx
  __int64 v87; // rcx
  unsigned __int64 v88; // r8
  __int64 v89; // rbx
  __int64 v90; // rbx
  unsigned __int64 v91; // rax
  char v92; // r8
  __int64 v103; // rsi
  unsigned __int64 v109; // rdx
  unsigned __int64 v110; // rax
  unsigned __int64 v121; // rax
  unsigned __int64 v127; // rax
  __int64 result; // rax
  char v134; // [rsp+30h] [rbp-79h]
  __int128 v135; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v136; // [rsp+60h] [rbp-49h]
  unsigned int v137; // [rsp+64h] [rbp-45h]
  __int128 v138; // [rsp+70h] [rbp-39h] BYREF
  __int128 v139; // [rsp+80h] [rbp-29h] BYREF
  __int128 v140; // [rsp+90h] [rbp-19h]
  __int64 v141; // [rsp+A0h] [rbp-9h] BYREF
  __int16 v142; // [rsp+A8h] [rbp-1h]

  v141 = 0LL;
  v142 = 0;
  v2 = *(_BYTE *)(a1 + 141);
  v135 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v140 = 0LL;
  if ( v2 == 2 || (v134 = 0, v2 == 1) )
  {
    v134 = 1;
  }
  if ( *(_DWORD *)(a1 + 36) )
  {
    ProcessorSignature = KiGetProcessorSignature(0LL, 0LL, 0LL, 0LL);
    KiSetProcessorSignature(a1, ProcessorSignature);
  }
  else
  {
    if ( v2 == 2 )
    {
      if ( *(_BYTE *)(a1 + 64) != 6 )
      {
        goto LABEL_42;
      }
      v3 = *(unsigned __int8 *)(a1 + 67);
      KiLastExceptionFromBaseMSR = 477;
      KiLastExceptionToBaseMSR = 478;
      if ( (unsigned __int8)v3 <= 0x2Du )
      {
        if ( (_BYTE)v3 != 45 )
        {
          if ( (unsigned __int8)v3 > 0x1Fu )
          {
            v10 = v3 - 37;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( !v11 )
              {
                goto LABEL_38;
              }
              v12 = v11 - 1;
              if ( !v12 )
              {
                goto LABEL_38;
              }
              v13 = v12 - 3;
              if ( v13 )
              {
                v9 = v13 == 2;
LABEL_22:
                if ( !v9 )
                {
                  goto LABEL_24;
                }
              }
            }
          }
          else if ( (_BYTE)v3 != 31 )
          {
            v4 = v3 - 15;
            if ( !v4 )
            {
              goto LABEL_38;
            }
            v5 = v4 - 8;
            if ( !v5 )
            {
              goto LABEL_38;
            }
            v6 = v5 - 3;
            if ( v6 )
            {
              v7 = v6 - 2;
              if ( v7 )
              {
                v8 = v7 - 1;
                if ( v8 )
                {
                  v9 = v8 == 1;
                  goto LABEL_22;
                }
              }
LABEL_38:
              KiLastBranchFromBaseMSR = 64;
              KiLastBranchToBaseMSR = 96;
LABEL_25:
              KiLastBranchTOSMSR = 457;
              goto LABEL_42;
            }
          }
        }
LABEL_23:
        KiLastBranchFromBaseMSR = 1664;
        KiLastBranchToBaseMSR = 1728;
        goto LABEL_24;
      }
      if ( (unsigned __int8)v3 > 0x3Au )
      {
        v17 = v3 - 60;
        if ( !v17 )
        {
          goto LABEL_23;
        }
        v18 = v17 - 3;
        if ( !v18 )
        {
          goto LABEL_23;
        }
        v19 = v18 - 6;
        if ( !v19 )
        {
          goto LABEL_23;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          goto LABEL_23;
        }
        if ( v20 == 7 )
        {
          goto LABEL_38;
        }
      }
      else
      {
        if ( (_BYTE)v3 == 58 )
        {
          goto LABEL_23;
        }
        v14 = v3 - 46;
        if ( !v14 )
        {
          goto LABEL_23;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          goto LABEL_23;
        }
        v16 = v15 - 6;
        if ( !v16 || (unsigned int)(v16 - 1) < 2 )
        {
          goto LABEL_38;
        }
      }
LABEL_24:
      if ( !KiLastBranchFromBaseMSR )
      {
        goto LABEL_42;
      }
      goto LABEL_25;
    }
    if ( v2 == 1 )
    {
      KiLastBranchFromBaseMSR = 475;
      KiLastBranchToBaseMSR = 476;
      KiLastExceptionFromBaseMSR = 477;
      KiLastExceptionToBaseMSR = 478;
    }
  }
LABEL_42:
  v22 = *(_BYTE *)(a1 + 141);
  _RAX = 0LL;
  __asm { cpuid }
  v137 = _RAX;
  if ( v22 == 2 )
  {
    __writemsr(0x8Bu, 0LL);
    _RAX = 1LL;
    __asm { cpuid }
  }
  else if ( v22 != 1 )
  {
    goto LABEL_46;
  }
  *(_QWORD *)(a1 + 36968) = __readmsr(0x8Bu);
LABEL_46:
  _RAX = 1LL;
  __asm { cpuid }
  v38 = _RCX;
  LODWORD(v138) = _RAX;
  v39 = _RBX;
  v40 = (unsigned int)_RDX;
  *(_QWORD *)((char *)&v138 + 4) = __PAIR64__(_RCX, _RBX);
  _RAX = 0x80000000LL;
  __asm { cpuid }
  v136 = _RAX;
  v9 = *(_DWORD *)(a1 + 36) == 0;
  _RAX = 2147483649LL;
  __asm { cpuid }
  v51 = (unsigned int)_RCX;
  v52 = _RDX;
  HIDWORD(v138) = v40;
  LODWORD(v135) = _RAX;
  *(_QWORD *)((char *)&v135 + 4) = __PAIR64__(_RCX, _RBX);
  HIDWORD(v135) = _RDX;
  if ( v9 )
  {
    if ( v22 == 1 )
    {
      if ( *(_BYTE *)(a1 + 64) == 23 )
      {
        KiAccessBitErrata = 1;
      }
    }
    else if ( v22 == 2 && *(_BYTE *)(a1 + 64) == 6 )
    {
      if ( (v53 = *(unsigned __int8 *)(a1 + 67), (unsigned __int8)v53 <= 0x36u)
        && (v54 = 0x6000C010000000LL, _bittest64(&v54, v53))
        || (LOBYTE(v53) = v53 - 55, (unsigned __int8)v53 <= 0x16u)
        && (v55 = 4718593, _bittest(&v55, v53))
        && *(_BYTE *)(a1 + 66) <= 7u )
      {
        KiAccessBitErrata = 2;
      }
    }
  }
  KiDetectKvaLeakage(a1);
  _m_prefetchw((const void *)a1);
  if ( *(_BYTE *)(a1 + 141) == 1 )
  {
    v52 |= 0x100000u;
    HIDWORD(v135) = v52;
  }
  *(_DWORD *)(a1 + 212) = HIBYTE(v39);
  *(_DWORD *)(a1 + 232) = (v39 >> 5) & 0x7F8;
  if ( (v40 & 0x789F3FD) != 0x789F3FD
    || (v52 & 0x800) == 0
    || (v52 & 0x100000) == 0
    || (v38 & 0x2000) == 0
    || (v51 & 1) == 0
    || (_DWORD)KiOpPrefetchPatchSkip )
  {
    if ( !*(_DWORD *)(a1 + 36) )
    {
      KdInitSystem(0LL, (_QWORD *)KeLoaderBlock_0);
    }
    KeBugCheckEx(0x5Du, v40, v52, v51, (unsigned int)KiOpPrefetchPatchSkip);
  }
  v56 = *(_QWORD *)(a1 + 36960);
  if ( (v56 & 0x400000000LL) != 0 )
  {
    __writemsr(0xC0000103, *(unsigned __int8 *)(a1 + 209) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 208) << 8));
  }
  __writemsr(0x174u, 0LL);
  __writemsr(0x176u, 0LL);
  __writemsr(0x175u, 0LL);
  if ( (v52 & 0x2000000) != 0 )
  {
    __writemsr(0xC0000080, __readmsr(0xC0000080) | 0x4000);
  }
  v57 = v138;
  v58 = v135;
  v59 = v136;
  v60 = v137;
  v61 = v136;
  v62 = *(unsigned __int8 *)(a1 + 141);
  v63 = v137;
  *(_DWORD *)(a1 + 160) = 1;
  *(_DWORD *)(a1 + 164) = 1;
  *(_DWORD *)(a1 + 40840) = 1;
  *(_DWORD *)(a1 + 40844) = 1;
  *(_DWORD *)(a1 + 47944) = 1;
  v138 = v57;
  v135 = v58;
  KiComputeTopologyConstants(v62, v63, v61, &v135, &v138, (__int64)&v139);
  v64 = v139;
  if ( (v139 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 212) = DWORD2(v140);
  }
  if ( (v64 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 164) = DWORD2(v139);
  }
  if ( (v64 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 40844) = DWORD1(v140);
  }
  if ( (v64 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 160) = HIDWORD(v139);
  }
  if ( (v64 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 40840) = v140;
  }
  if ( (v64 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 47944) = HIDWORD(v140);
  }
  v65 = DWORD1(v139);
  v66 = DWORD1(v139);
  *(_BYTE *)(a1 + 143) = *(_BYTE *)(a1 + 164);
  *(_BYTE *)(a1 + 142) = *(_BYTE *)(a1 + 160);
  v67 = v66 >> 1;
  v68 = 2 * (v65 & 1);
  v69 = 4 * ((v65 >> 3) & 1);
  v70 = v68 | v69;
  v71 = v68 | v69 | 0x19;
  if ( ((v65 >> 2) & 1) == 0 )
  {
    v71 = v68 | (4 * ((v65 >> 3) & 1)) | 0x11;
  }
  v72 = v69 | 1 | v68;
  v73 = v70 | 9;
  if ( ((v65 >> 2) & 1) == 0 )
  {
    v73 = v72;
  }
  if ( (v67 & 1) == 0 )
  {
    v71 = v73;
  }
  v74 = v71 | 0x20;
  if ( (v65 & 0x20) == 0 )
  {
    v74 = v71;
  }
  _InterlockedOr(&KiExplicitTopologyLevels, v74);
  v75 = *(_BYTE *)(a1 + 141);
  if ( v75 == 1 )
  {
    v76 = v56 | 0x20313DFE;
  }
  else if ( v75 == 2 )
  {
    v76 = v56 | 0x21113DFE;
  }
  else
  {
    v76 = v56 | 0x20113DFE;
  }
  v77 = *(_DWORD *)(a1 + 36);
  v78 = *(_DWORD *)(a1 + 164);
  if ( v77 && !HalIsHyperThreadingEnabled() )
  {
    v78 *= *(_DWORD *)(a1 + 160);
  }
  v79 = 1LL;
  *(_DWORD *)(a1 + 220) = -v78;
  if ( (unsigned __int8)(v75 - 1) <= 2u )
  {
    if ( v59 < 0x80000008 )
    {
      if ( v75 == 1 )
      {
        LOBYTE(KiMtrrMaxRangeShift) = 40;
      }
    }
    else
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
      LOBYTE(KiMtrrMaxRangeShift) = _RAX;
    }
  }
  KiMtrrMaskBase = ((1LL << KiMtrrMaxRangeShift) - 1) & 0xFFFFFFFFFFFFF000uLL;
  KiMtrrMaskMask = ((1LL << KiMtrrMaxRangeShift) - 1) & 0xFFFFFFFFFFFFF000uLL;
  v85 = __readcr4();
  if ( (v76 & 1) != 0 )
  {
    v85 |= 0x100000uLL;
  }
  v86 = v85 | 0x10000;
  if ( (v76 & 0x10000000) == 0 )
  {
    v86 = v85;
  }
  if ( KeSmapEnabled )
  {
    v86 |= 0x200000uLL;
    if ( !v77 )
    {
      KiTrapFeatures |= 8uLL;
    }
  }
  v87 = v86 | 0x800;
  if ( (KeFeatureBits2 & 4) == 0 )
  {
    v87 = v86;
  }
  v88 = v87 | 0x8000000;
  if ( (KeFeatureBits2 & 0x4000) == 0 )
  {
    v88 = v87;
  }
  if ( KiFredEnabled && !*(_DWORD *)(a1 + 36) )
  {
    if ( !KiBootDebuggerActive )
    {
      v88 |= 0x100000000uLL;
    }
    __writemsr(0x1D4u, (unsigned __int64)KiEnterUserModeEvent & 0xFFFFFFFFFFFFF834uLL | 0x40);
    v89 = *(_QWORD *)(a1 - 376);
    __writemsr(0x1CCu, *(_QWORD *)(v89 + 4));
    __writemsr(0x1CDu, *(_QWORD *)(v89 + 52));
    __writemsr(0x1CEu, *(_QWORD *)(v89 + 36));
    __writemsr(0x1D0u, 0x1000020010uLL);
    if ( !*(_DWORD *)(a1 + 36) )
    {
      if ( !KiBootDebuggerActive )
      {
        __sidt(&v141);
        LOWORD(v141) = 0;
        __lidt(&v141);
      }
      if ( !*(_DWORD *)(a1 + 36) && (_BYTE)KiKernelCetEnabled )
      {
        v90 = *(_QWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3728LL);
        __writemsr(0x1D1u, *(_QWORD *)(v90 + 24));
        __writemsr(0x1D2u, *(_QWORD *)(v90 + 8));
      }
    }
  }
  if ( *(_DWORD *)(a1 + 36) && (v76 & 0x40000000000LL) != 0 && KiFlushPcid )
  {
    v88 |= 0x20000uLL;
  }
  __writecr4(v88);
  if ( KeSmapEnabled )
  {
    __asm { stac }
  }
  if ( (v88 & 0x20000) != 0 )
  {
    v91 = __readcr3();
    __writecr3(v91 | 2);
  }
  v92 = *(_BYTE *)(a1 + 141);
  if ( v92 == 2 && v60 >= 7 )
  {
    _RAX = 7LL;
    __asm { cpuid }
    if ( (_RBX & 0x8000) != 0 )
    {
      _RAX = 16LL;
      __asm { cpuid }
      if ( (_RBX & 2) != 0 )
      {
        v76 |= 0x100000000000uLL;
      }
    }
  }
  v103 = v76 | 0x20000;
  if ( !v134 )
  {
    v103 = v76;
  }
  if ( v92 == 2 )
  {
    _RAX = 1LL;
    __asm { cpuid }
    if ( (_RCX & 0x20) == 0 )
    {
      goto LABEL_165;
    }
    if ( (__readmsr(0x482u) & 0x8000000000000000uLL) != 0LL )
    {
      v109 = __readmsr(0x48Bu);
      if ( (v109 & 0x200000000LL) != 0 )
      {
        v103 |= 0x4000000uLL;
      }
      if ( (v103 & 1) != 0 && (v109 & 0x40000000000000LL) != 0 )
      {
        HvlSetHardwareMbecAvailable();
      }
      if ( (v109 & 0x10000000000LL) != 0 )
      {
        HvlSetApicVirtualizationAvailable();
      }
    }
    v110 = __readmsr(0x3Au);
    if ( (v79 & v110) != 0 )
    {
      if ( (v110 & 4) == 0 )
      {
        goto LABEL_153;
      }
      v103 |= 0x8000000uLL;
    }
    else if ( (v110 & 4) == 0 )
    {
      goto LABEL_153;
    }
    KiVirtFlags |= v79;
LABEL_153:
    if ( (v79 & v110) != 0 )
    {
      KiVirtFlags |= 2u;
    }
    goto LABEL_165;
  }
  if ( v92 == 1 )
  {
    _RAX = 0x80000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX >= 0x8000000A )
    {
      _RAX = 2147483658LL;
      __asm { cpuid }
      if ( (_RDX & 1) != 0 )
      {
        v103 |= 0x4000000uLL;
      }
      if ( (_RDX & 0x20000) != 0 )
      {
        HvlSetHardwareMbecAvailable();
      }
      if ( (_RDX & 0x2000) != 0 )
      {
        HvlSetApicVirtualizationAvailable();
      }
    }
    v121 = __readmsr(0xC0010114);
    if ( (v121 & 0x10) == 0 )
    {
      v103 |= 0x8000000uLL;
      KiVirtFlags |= v79;
    }
  }
LABEL_165:
  if ( *(_BYTE *)(a1 + 141) == 2 )
  {
    _RAX = 7LL;
    __asm { cpuid }
    if ( (_RBX & 4) != 0 )
    {
      v127 = __readmsr(0x3Au);
      if ( (v127 & 0x40001) == 0x40001 )
      {
        _RAX = 18LL;
        __asm { cpuid }
        if ( ((unsigned __int8)_RAX & (unsigned __int8)v79) != 0 )
        {
          *(_DWORD *)(MmWriteableSharedUserData + 876) |= 2u;
          if ( (_RAX & 2) != 0 )
          {
            v103 |= 0x90000000000uLL;
            *(_DWORD *)(MmWriteableSharedUserData + 876) |= 4u;
          }
          else
          {
            v103 |= 0x10000000000uLL;
          }
        }
      }
    }
  }
  KiApplyProcessorErrata((_BYTE *)a1);
  result = KiInitializeHresetSupport(a1);
  *(_QWORD *)(a1 + 36960) = v103;
  return result;
}
