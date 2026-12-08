/*
 * XREFs of KiDetectHardwareSpecControlFeatures
 * Callers:
 *     KiDetectKvaLeakage
 *     KiDetermineRetpolineEnablement
 *     KiSetHardwareSpeculationControlFeatures
 * Callees:
 *     __security_check_cookie
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     KiIsBranchConfusionPresent
 *     KiIsTsaPresent
 */

char *__fastcall KiDetectHardwareSpecControlFeatures(struct _KPRCB *a1, signed __int64 a2, _OWORD *a3, char *a4)
{
  unsigned __int64 v4; // r14
  char CpuType; // al
  unsigned __int8 CpuVendor; // r12
  __int64 v7; // rdi
  char v8; // si
  char v9; // r15
  bool v10; // zf
  char v11; // r13
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // r9
  int v25; // r11d
  unsigned __int64 v26; // rax
  char v37; // cl
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // edx
  __int64 v41; // rdx
  struct _KPRCB *v42; // r14
  unsigned int ProcessorFlags; // ecx
  char v44; // bl
  int v45; // eax
  __int64 v46; // rbx
  unsigned __int64 v47; // rax
  unsigned __int8 v48; // cl
  __int64 v49; // rdi
  _OWORD *v50; // rax
  char *result; // rax
  char v52; // [rsp+20h] [rbp-49h]
  char v53; // [rsp+21h] [rbp-48h]
  __int128 v54; // [rsp+28h] [rbp-41h]
  signed __int64 v56; // [rsp+48h] [rbp-21h] BYREF
  _OWORD *v57; // [rsp+50h] [rbp-19h]
  char *v58; // [rsp+58h] [rbp-11h]
  __int128 v59; // [rsp+60h] [rbp-9h] BYREF
  __int128 v60; // [rsp+70h] [rbp+7h] BYREF

  CpuType = a1->CpuType;
  CpuVendor = a1->CpuVendor;
  LOBYTE(v4) = a1->CpuModel;
  v7 = 0LL;
  v8 = 0;
  *(_QWORD *)&v54 = 0LL;
  v59 = 0LL;
  v52 = 0;
  v60 = 0LL;
  v53 = CpuType;
  v58 = a4;
  v57 = a3;
  v56 = a2;
  *((_QWORD *)&v54 + 1) = 72LL;
  v9 = 1;
  if ( HviIsHypervisorMicrosoftCompatible() )
  {
    HviGetEnlightenmentInformation(&v60);
    v59 = 0LL;
    HviGetHypervisorFeatures(&v59);
    if ( (v59 & 0x100000000000LL) == 0 )
    {
      goto LABEL_7;
    }
    v10 = (v60 & 0x1000) == 0;
  }
  else
  {
    v10 = !HviIsAnyHypervisorPresent();
  }
  if ( v10 )
  {
    v11 = 0;
    v12 = 512LL;
    v13 = 0LL;
    v14 = 513LL;
    goto LABEL_8;
  }
LABEL_7:
  v12 = 33554944LL;
  v11 = 1;
  *(_QWORD *)&v54 = 0x2000000LL;
  v7 = 0x2000000LL;
  v13 = 0x2000000LL;
  v14 = 33554945LL;
LABEL_8:
  _RAX = 0LL;
  __asm { cpuid }
  if ( (unsigned int)_RAX < 7 )
  {
    v25 = 0;
  }
  else
  {
    _RAX = 7LL;
    __asm { cpuid }
    v25 = _RDX;
    if ( (_RDX & 0x20000000) != 0 )
    {
      v26 = __readmsr(0x10Au);
      if ( (v26 & 2) != 0 )
      {
        v7 = v14;
        *(_QWORD *)&v54 = v14;
        v8 = 1;
      }
      else
      {
        v12 = v13;
        v14 = v13 | 1;
        v9 = 0;
      }
      v52 = v9;
      if ( (v26 & 2) == 0 )
      {
        v14 = v12;
      }
      if ( (v26 & 0x10) != 0 )
      {
        v8 = 1;
        v7 = v14 | 0x100;
        *(_QWORD *)&v54 = v14 | 0x100;
      }
      v13 = v14 | 0x100;
      if ( (v26 & 0x10) == 0 )
      {
        v13 = v14;
      }
      if ( (v26 & 4) != 0 )
      {
        v8 = 1;
        v7 = v13 | 0x200;
        *(_QWORD *)&v54 = v13 | 0x200;
        v13 |= 0x200uLL;
      }
      else
      {
        v52 = v9;
      }
    }
  }
  if ( CpuVendor != 1 )
  {
    if ( (v25 & 0x4000000) != 0 )
    {
      v8 = 1;
      v7 = v13 | 0x14;
      *(_QWORD *)&v54 = v13 | 0x14;
    }
    v38 = v13 | 0x14;
    if ( (v25 & 0x4000000) == 0 )
    {
      v38 = v13;
    }
    if ( (v25 & 0x8000000) != 0 )
    {
      v8 = 1;
      v7 = v38 | 0x44;
      *(_QWORD *)&v54 = v38 | 0x44;
    }
    v39 = v38 | 0x44;
    if ( (v25 & 0x8000000) == 0 )
    {
      v39 = v38;
    }
    if ( v25 >= 0 )
    {
      goto LABEL_52;
    }
    v8 = 1;
    v7 = v39 | 0x80;
LABEL_51:
    *(_QWORD *)&v54 = v7;
LABEL_52:
    v37 = v7;
    goto LABEL_53;
  }
  _RAX = 0x80000000LL;
  __asm { cpuid }
  if ( (unsigned int)_RAX < 0x80000008 )
  {
    LODWORD(_RBX) = 0;
  }
  else
  {
    _RAX = 2147483656LL;
    __asm { cpuid }
  }
  if ( (_RBX & 0x1000) != 0 )
  {
    v7 |= 4uLL;
    v8 = 1;
    *(_QWORD *)&v54 = v7;
  }
  if ( (_RBX & 0x4000) != 0 )
  {
    v7 |= 0x10uLL;
    v8 = 1;
    *(_QWORD *)&v54 = v7;
  }
  if ( (_RBX & 0x8000) != 0 )
  {
    v7 |= 0x40uLL;
    v8 = 1;
    *(_QWORD *)&v54 = v7;
  }
  if ( (_RBX & 0x1000000) != 0 )
  {
    v7 |= 0x80uLL;
    *(_QWORD *)&v54 = v7;
  }
  if ( (_RBX & 0x4000000) != 0 )
  {
    v7 |= 0x180uLL;
    *(_QWORD *)&v54 = v7;
  }
  v37 = v7;
  if ( (v7 & 0x80u) != 0LL )
  {
    v8 = 1;
  }
  if ( _bittest64((const signed __int64 *)&KeFeatureBits2, 0x25u) )
  {
    v7 |= 0x4000000uLL;
    goto LABEL_51;
  }
LABEL_53:
  if ( (v56 & 1) != 0 || KiKvaShadowMode == 1 )
  {
    v7 |= 0x20uLL;
    *(_QWORD *)&v54 = v7;
    v37 = v7;
  }
  if ( CpuVendor == 2 && v53 == 6 )
  {
    if ( (_BYTE)v4 == 0x8E
      || (unsigned __int8)(v4 - 78) <= 0x19u && (v40 = 50397313, _bittest(&v40, v4 - 78))
      || (_BYTE)v4 == 0x9E )
    {
      v7 |= 0x200uLL;
      *(_QWORD *)&v54 = v7;
      v37 = v7;
    }
    LOBYTE(v4) = v4 - 55;
    if ( (unsigned __int8)v4 <= 0x3Eu )
    {
      v41 = 0x4080404800680001LL;
      if ( _bittest64(&v41, v4) )
      {
        v7 |= 0x200uLL;
        *(_QWORD *)&v54 = v7;
        v37 = v7;
      }
    }
  }
  if ( (v37 & 0x14) != 0x14 )
  {
    v44 = v52;
    v42 = a1;
    goto LABEL_86;
  }
  if ( v11 && (KiFeatureSettings & 0x8000) == 0 )
  {
    v42 = a1;
  }
  else
  {
    v42 = a1;
    ProcessorFlags = a1->ProcessorFlags;
    if ( (ProcessorFlags & 2) != 0 )
    {
      v7 |= 0x400uLL;
      *(_QWORD *)&v54 = v7;
    }
    if ( (ProcessorFlags & 4) != 0 )
    {
      v7 |= 0x800uLL;
      *(_QWORD *)&v54 = v7;
      if ( (KiFeatureSettings & 0x4000) != 0 )
      {
        v7 |= 1uLL;
        *(_QWORD *)&v54 = v7;
      }
    }
    if ( CpuVendor == 2 )
    {
      v44 = v52;
      if ( !v11 && !v52 || (ProcessorFlags & 1) != 0 || (a1->ProcessorFlags & 2) != 0 )
      {
        v7 |= 0x1000uLL;
LABEL_80:
        *(_QWORD *)&v54 = v7;
        goto LABEL_86;
      }
      goto LABEL_86;
    }
  }
  v44 = v52;
  if ( CpuVendor == 1 )
  {
    v7 |= 0x1000uLL;
    *(_QWORD *)&v54 = v7;
    if ( (v7 & 0x40) != 0 )
    {
      v7 |= 0x4000uLL;
      goto LABEL_80;
    }
  }
LABEL_86:
  if ( (_bittest64((const signed __int64 *)&KeFeatureBits2, 0x11u) & !_bittest(&KiFeatureSettings, 0x16u)) != 0 )
  {
    v7 |= 0x2000uLL;
    *(_QWORD *)&v54 = v7;
  }
  if ( KiIsBranchConfusionPresent(v42) )
  {
    v7 |= 0x8000uLL;
    *(_QWORD *)&v54 = v7;
  }
  LOBYTE(v45) = KiIsTsaPresent(v42);
  if ( v45 )
  {
    v7 |= 0x8000000uLL;
    *(_QWORD *)&v54 = v7;
  }
  if ( CpuVendor != 1 || (KeFeatureBits2 & 0x2000000) != 0 )
  {
    v7 |= 8uLL;
    *(_QWORD *)&v54 = v7;
    if ( CpuVendor == 2 )
    {
      if ( (KeFeatureBits2 & 0x4000000) == 0 && (v11 || v44) )
      {
        v7 |= 0x10000uLL;
        *(_QWORD *)&v54 = v7;
      }
      if ( (v7 & 0x10000) != 0 && (KeFeatureBits2 & 0x8000000) != 0 )
      {
        v7 |= 0x20000uLL;
        *(_QWORD *)&v54 = v7;
      }
    }
  }
  if ( (KiFeatureSettings & 0x10000) != 0 )
  {
    v7 &= 0xFFFFFFFFFFFFF7FEuLL;
    *(_QWORD *)&v54 = v7;
  }
  if ( CpuVendor == 2 && (_bittest64(&v56, 0x33u) & ((KeFeatureBits2 & 0x100000000LL) == 0)) != 0 )
  {
    v7 |= 0x40000uLL;
    *(_QWORD *)&v54 = v7;
    v46 = v7;
    if ( (KeFeatureBits2 & 0x80000000) != 0 )
    {
      v7 |= 0x80000uLL;
      *(_QWORD *)&v54 = v7;
      v47 = __readmsr(0x123u);
      if ( (v47 & 0x20) != 0 )
      {
        v7 = v46 | 0x180000;
        *(_QWORD *)&v54 = v46 | 0x180000;
      }
    }
  }
  v48 = v42->CpuVendor;
  if ( v48 == 1 && !_bittest64((const signed __int64 *)&KeFeatureBits2, 0x22u) )
  {
    v7 |= 0x200000uLL;
    *(_QWORD *)&v54 = v7;
  }
  if ( CpuVendor == 1 )
  {
    v7 |= 0x400000uLL;
    *(_QWORD *)&v54 = v7;
  }
  if ( v48 == 2 && (KeFeatureBits2 & 0x800000000LL) == 0 )
  {
    v49 = v7 | 0x800000;
    *(_QWORD *)&v54 = v49;
    if ( (KeFeatureBits2 & 0x1000000000LL) != 0 )
    {
      *(_QWORD *)&v54 = v49 | 0x1000000;
    }
  }
  v50 = v57;
  *v57 = v54;
  *((_QWORD *)v50 + 2) = 4LL;
  result = v58;
  if ( v58 )
  {
    *v58 = v8;
  }
  return result;
}
