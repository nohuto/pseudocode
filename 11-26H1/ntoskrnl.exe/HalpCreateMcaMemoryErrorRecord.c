/*
 * XREFs of HalpCreateMcaMemoryErrorRecord
 * Callers:
 *     HalpCreateMachineCheckErrorRecord
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAddMcaExtendedLogToMemoryErrorSection
 *     HalpAddMcaToMemoryErrorSection
 *     HalpAddMcaToProcessorGenericSection
 *     HalpAddPrmAddressTranslationToMemoryExtAmdSection
 *     HalpAddPrmAddressTranslationToMemoryExtIntelSection
 *     HalpGetCpuVendor
 *     HalpGetMcaVendorSpecificSections
 *     memmove
 *     memset_0
 *     WheaInitializeRecordHeader
 */

__int64 __fastcall HalpCreateMcaMemoryErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // r13d
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r12
  __int64 v17; // rcx
  int v18; // eax
  int v19; // r13d
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r15
  unsigned __int8 CpuVendor; // al
  int v24; // edx
  __int128 v25; // xmm6
  int v26; // eax
  size_t v27; // r8
  unsigned int v28; // r13d
  __int64 v29; // rcx
  unsigned __int8 v30; // al
  UINT64 v31; // rcx
  unsigned int v32; // ecx
  int v33; // ecx
  int v35; // [rsp+80h] [rbp+8h]

  memset_0((void *)a3, 0, a4);
  v8 = 72 * *(_DWORD *)(a1 + 24);
  v9 = v8 + 128;
  if ( v8 + 128 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  WheaInitializeRecordHeader((PWHEA_ERROR_RECORD_HEADER)a3);
  *(_WORD *)(a3 + 10) = HalpGetMcaVendorSpecificSections() + 5;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 20);
  v11 = *(_DWORD *)(a3 + 104);
  *(_DWORD *)(a3 + 20) = a4;
  *(_OWORD *)(a3 + 80) = *(_OWORD *)(a2 + 32);
  v12 = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 12))) & 2;
  *(_DWORD *)(a3 + 104) = v12;
  v13 = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(*(_DWORD *)(a2 + 12) >> 1)) & 4;
  *(_DWORD *)(a3 + 104) = v13;
  v14 = v13 | 0x20;
  v15 = v13 & 0xFFFFFFDF;
  if ( (*(_BYTE *)(a2 + 12) & 0xC0) != 0x40 )
  {
    v15 = v14;
  }
  *(_DWORD *)(a3 + 104) = v15;
  if ( v8 + 208 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  v16 = a3 + v9;
  v17 = a2 + 80;
  if ( HalpMcaExtendedLoggingSupported )
  {
    HalpAddMcaExtendedLogToMemoryErrorSection(v17, a3 + 128, (_QWORD *)(a3 + v9));
  }
  else
  {
    HalpAddMcaToMemoryErrorSection(v17, (_QWORD *)(a3 + v9));
  }
  *(_DWORD *)(a3 + 140) |= 1u;
  *(_DWORD *)(a3 + 128) = v9;
  *(_DWORD *)(a3 + 132) = 80;
  *(GUID *)(a3 + 144) = MEMORY_ERROR_SECTION_GUID;
  *(_WORD *)(a3 + 136) = 768;
  *(_DWORD *)(a3 + 176) = *(_DWORD *)(a2 + 20);
  if ( v8 + 400 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  guard_dispatch_icall_no_overrides(a3 + 200, a3 + (unsigned int)(v8 + 208));
  HalpAddMcaToProcessorGenericSection(a2 + 80, (__int64 *)(a3 + (unsigned int)(v8 + 208)));
  v18 = v8 + 208;
  v19 = *(_DWORD *)(a3 + 204) + v8;
  *(_DWORD *)(a3 + 200) = v18;
  *(_DWORD *)(a3 + 248) = *(_DWORD *)(a2 + 20);
  if ( v19 + 2296 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  memmove((void *)(a3 + (unsigned int)(v19 + 208)), (const void *)(a2 + 80), 0x828uLL);
  *(_DWORD *)(a3 + 276) = 2088;
  v20 = v19 + 2335;
  *(_DWORD *)(a3 + 272) = v19 + 208;
  *(_WORD *)(a3 + 280) = 768;
  *(GUID *)(a3 + 288) = XPF_MCA_SECTION_GUID;
  *(_DWORD *)(a3 + 320) = *(_DWORD *)(a2 + 20);
  if ( v19 + 2335 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  v21 = (unsigned int)(v19 + 2296);
  *(_OWORD *)(v21 + a3) = 0LL;
  v22 = a3 + 416;
  *(_OWORD *)(v21 + a3 + 16) = 0LL;
  *(_QWORD *)(v21 + a3 + 31) = 0LL;
  *(_QWORD *)(v21 + a3 + 1) |= 1uLL;
  *(_BYTE *)(v21 + a3 + 13) = -1;
  *(_DWORD *)(a3 + 344) = v21;
  *(_OWORD *)(a3 + 360) = RECOVERY_INFO_SECTION_GUID;
  *(_DWORD *)(a3 + 348) = 39;
  *(_WORD *)(a3 + 352) = 768;
  *(_DWORD *)(a3 + 392) = 3;
  CpuVendor = HalpGetCpuVendor();
  if ( CpuVendor == 2 )
  {
    v25 = MEMORY_ERROR_EXT_SECTION_INTEL_GUID;
    v26 = 2501;
    v35 = 166;
    v27 = 166LL;
  }
  else
  {
    if ( CpuVendor != 1 )
    {
      goto LABEL_28;
    }
    v25 = MEMORY_ERROR_EXT_SECTION_AMD_GUID;
    v27 = 133LL;
    v26 = 2468;
    v35 = 133;
  }
  v28 = v26 + v19;
  if ( v28 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  memset_0((void *)(a3 + v20), v24, v27);
  if ( !HalpDisablePrmAddressTranslation )
  {
    if ( (*(_BYTE *)v16 & 2) != 0 )
    {
      v29 = *(_QWORD *)(v16 + 16);
      goto LABEL_22;
    }
    if ( (*(_QWORD *)(a2 + 120) & 0x400000000000000LL) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 128);
LABEL_22:
      if ( v29 != -1 )
      {
        v30 = HalpGetCpuVendor();
        if ( v30 == 2 )
        {
          HalpAddPrmAddressTranslationToMemoryExtIntelSection(v31, (__int64 *)(a3 + v20));
        }
        else if ( v30 == 1 )
        {
          HalpAddPrmAddressTranslationToMemoryExtAmdSection(v31, (__int64 *)(a3 + v20));
        }
      }
    }
  }
  *(_DWORD *)v22 = v20;
  v20 = v28;
  *(_DWORD *)(a3 + 420) = v35;
  v22 = a3 + 488;
  *(_WORD *)(a3 + 424) = 768;
  *(_OWORD *)(a3 + 432) = v25;
  *(_DWORD *)(a3 + 464) = *(_DWORD *)(a2 + 20);
LABEL_28:
  v32 = *(_DWORD *)(a2 + 8);
  if ( v32 + v20 <= a4 )
  {
    v10 = 0;
    memmove((void *)(a3 + v20), (const void *)a2, v32);
    *(_DWORD *)v22 = v20;
    v33 = *(_DWORD *)(a2 + 8);
    *(GUID *)(v22 + 16) = WHEA_ERROR_PACKET_SECTION_GUID;
    *(_DWORD *)(v22 + 4) = v33;
    *(_WORD *)(v22 + 8) = 768;
    *(_DWORD *)(v22 + 48) = *(_DWORD *)(a2 + 20);
    return v10;
  }
  return (unsigned int)-1073741789;
}
