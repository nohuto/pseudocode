/*
 * XREFs of MiSnapDriverRange
 * Callers:
 *     MiBackSingleImageWithPagefile
 *     MiCheckForDiscardableLongJumpTable
 *     MiCompactServiceTable
 *     MiDisablePagingOfDriver
 *     MiEnablePagingOfDriver
 *     MiFreeDriverInitialization
 *     MiHandleDriverNonPagedSections
 *     MiIdentifyImageDiscardablePages
 *     MiLockRegistryRecoverySection
 *     MiMarkKernelImageCfgBits
 *     MmDiscardDriverSection
 *     MmProtectDriverSection
 * Callees:
 *     __security_check_cookie
 *     MiGetPteAddress
 *     MiIsKernelHalPadSection
 *     MmImageSectionPagable
 *     RtlImageNtHeader
 */

__int64 __fastcall MiSnapDriverRange(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v6; // r14
  void *v9; // rbp
  PIMAGE_NT_HEADERS v10; // rdx
  unsigned int SectionAlignment; // r9d
  unsigned __int64 v12; // r15
  __int64 NumberOfSections; // r12
  unsigned __int64 v14; // r8
  __int64 v15; // r11
  unsigned __int64 PteAddress; // rdi
  __int64 *v17; // rbx
  int v18; // ecx
  unsigned int v19; // ebp
  int v20; // ecx
  PVOID v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned int v24; // r9d
  int v25; // r10d
  __int16 v26; // r8
  __int64 result; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  bool v30; // zf
  void *v31; // [rsp+20h] [rbp-D8h]
  __int64 SizeOfOptionalHeader; // [rsp+60h] [rbp-98h]
  _IMAGE_NT_HEADERS64 *v36; // [rsp+78h] [rbp-80h]
  unsigned __int64 v37; // [rsp+80h] [rbp-78h]
  __int64 v38; // [rsp+88h] [rbp-70h] BYREF
  int v39; // [rsp+90h] [rbp-68h]
  __int128 v40; // [rsp+94h] [rbp-64h]
  __int64 v41; // [rsp+A4h] [rbp-54h]
  int v42; // [rsp+ACh] [rbp-4Ch]

  v6 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  v9 = *(void **)(a1 + 48);
  v38 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v31 = v9;
  v10 = RtlImageNtHeader(v9);
  v36 = v10;
  SectionAlignment = v10->OptionalHeader.SectionAlignment;
  v12 = 4096LL;
  if ( SectionAlignment <= 0x1000 )
  {
    v12 = SectionAlignment;
  }
  NumberOfSections = v10->FileHeader.NumberOfSections;
  if ( a2 > (unsigned int)NumberOfSections )
  {
    return 0LL;
  }
  SizeOfOptionalHeader = v10->FileHeader.SizeOfOptionalHeader;
  v42 = 0x40000000;
  v14 = a4 - (_QWORD)v9;
  v15 = -(__int64)v12;
  v37 = a4 - (_QWORD)v9;
  PteAddress = 0LL;
  v17 = (__int64 *)((char *)&v10->OptionalHeader + 32 * NumberOfSections + 8 * NumberOfSections + SizeOfOptionalHeader);
  v18 = a3 & 8;
  DWORD1(v40) = (_DWORD)v10 + SizeOfOptionalHeader + 8 * (NumberOfSections + 4 * NumberOfSections + 3) - (_DWORD)v9;
  v39 = DWORD1(v40);
  while ( a2 <= (unsigned int)NumberOfSections )
  {
    if ( a2 )
    {
      v18 = a3 & 8;
      v17 = (__int64 *)((char *)&v10->OptionalHeader + 32 * a2 + 8 * a2 + SizeOfOptionalHeader - 40);
    }
    else
    {
      v17 = &v38;
    }
    v19 = *((_DWORD *)v17 + 4);
    if ( v19 < *((_DWORD *)v17 + 2) )
    {
      v19 = *((_DWORD *)v17 + 2);
    }
    if ( a4 )
    {
      v29 = *((unsigned int *)v17 + 3);
      if ( v14 >= v29 && v14 < (unsigned int)v29 + v19 )
      {
        if ( (a3 & 0x40) != 0 && (*((_DWORD *)v17 + 9) & 0x2000000) != 0 )
        {
          return 0LL;
        }
LABEL_24:
        if ( !PteAddress )
        {
          PteAddress = MiGetPteAddress(((unsigned __int64)v31 + *((unsigned int *)v17 + 3) + 4095) & 0xFFFFFFFFFFFFF000uLL);
        }
        v22 = v19 + *((_DWORD *)v17 + 3);
        v9 = v31;
        v23 = MiGetPteAddress(v15 & ((unsigned __int64)v31 + v12 + v22 - 1));
        v6 = v23;
        if ( (v26 & 0xFFF) == 0 || !v25 || v12 >= 0x1000 )
        {
          v6 = v23 - 8;
        }
        if ( v24 <= 0x1000 )
        {
          goto LABEL_38;
        }
        goto LABEL_29;
      }
    }
    else
    {
      if ( v18 )
      {
        if ( (*((_DWORD *)v17 + 9) & 0xE0000000) != 0 )
        {
          goto LABEL_24;
        }
        goto LABEL_21;
      }
      if ( (a3 & 1) != 0 )
      {
        v20 = MmImageSectionPagable((__int64)v17);
LABEL_35:
        v15 = -(__int64)v12;
        goto LABEL_20;
      }
      if ( (a3 & 4) != 0 )
      {
        v20 = MmImageSectionPagable((__int64)v17) == 0;
        if ( (*((_DWORD *)v17 + 9) & 0xE0000000) == 0 )
        {
          goto LABEL_21;
        }
        goto LABEL_35;
      }
      if ( (a3 & 0x10) != 0 )
      {
        v20 = *((_DWORD *)v17 + 9) & 0x20000000;
LABEL_20:
        if ( v20 )
        {
          goto LABEL_24;
        }
        goto LABEL_21;
      }
      if ( (a3 & 0x20) != 0 )
      {
        if ( *(_BYTE *)v17 != 80
          || *((_BYTE *)v17 + 1) != 65
          || *((_BYTE *)v17 + 2) != 71
          || *((_BYTE *)v17 + 3) != 69
          || *((_BYTE *)v17 + 4) != 75 )
        {
          goto LABEL_21;
        }
        v30 = *((_BYTE *)v17 + 5) == 68;
LABEL_76:
        if ( v30 )
        {
          goto LABEL_24;
        }
        goto LABEL_21;
      }
      if ( a3 < 0 )
      {
        if ( *(_BYTE *)v17 != 80
          || *((_BYTE *)v17 + 1) != 65
          || *((_BYTE *)v17 + 2) != 71
          || *((_BYTE *)v17 + 3) != 69
          || *((_BYTE *)v17 + 4) != 67
          || *((_BYTE *)v17 + 5) != 77
          || *((_BYTE *)v17 + 6) != 82 )
        {
          goto LABEL_21;
        }
        v30 = *((_BYTE *)v17 + 7) == 67;
        goto LABEL_76;
      }
      if ( !*(_DWORD *)v17 && v17 != &v38 )
      {
        return 0LL;
      }
      if ( (*(_DWORD *)(a1 + 104) & 0x4000000) != 0 && *(_DWORD *)v17 == 1414090313 )
      {
        goto LABEL_21;
      }
      v20 = *((_DWORD *)v17 + 9) & 0x2000000;
      if ( !v20 )
      {
        goto LABEL_20;
      }
      v21 = *(PVOID *)(a1 + 48);
      if ( v21 != PsNtosImageBase && v21 != PsHalImageBase || !MiIsKernelHalPadSection((__int64)v17) )
      {
        goto LABEL_24;
      }
    }
LABEL_21:
    v9 = v31;
LABEL_29:
    if ( PteAddress )
    {
      if ( PteAddress <= v6 )
      {
        result = 0LL;
        *a5 = PteAddress;
        *a6 = v6;
        if ( a2 + 1 <= (unsigned int)NumberOfSections )
        {
          return a2 + 1;
        }
        return result;
      }
      PteAddress = 0LL;
    }
    v15 = -(__int64)v12;
LABEL_38:
    v10 = v36;
    ++a2;
    v14 = v37;
    v18 = a3 & 8;
  }
  if ( PteAddress )
  {
    v28 = MiGetPteAddress(((v15 & ((unsigned __int64)v9
                                 + v12
                                 + (unsigned int)(*((_DWORD *)v17 + 3)
                                                + *(_DWORD *)((char *)v17
                                                            + (-(__int64)(*((_DWORD *)v17 + 4) < *((_DWORD *)v17 + 2)) & 0xFFFFFFFFFFFFFFF8uLL)
                                                            + 16))
                                 - 1))
                         + 4095) & 0xFFFFFFFFFFFFF000uLL)
        - 8;
    if ( PteAddress <= v28 )
    {
      *a5 = PteAddress;
      *a6 = v28;
    }
  }
  return 0LL;
}
