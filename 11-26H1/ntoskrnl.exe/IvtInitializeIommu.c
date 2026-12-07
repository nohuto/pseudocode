/*
 * XREFs of IvtInitializeIommu
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalMapIoSpace
 *     HalSocRequestApi
 *     IvtAllocateScalableModePasidTables
 *     IvtBuildContextEntry
 *     IvtBuildScalableModeContextEntry
 *     IvtDisableGlobalCommandRegisterField
 *     IvtEnableGlobalCommandRegisterField
 *     IvtFlushTbInternal
 *     IvtGetBlockedDomain
 *     IvtGetContextEntryType
 *     IvtGetIdentityMappedDomain
 *     IvtGetPasidGranularTranslationType
 *     IvtInitializeIdentityMappings
 *     IvtInitializeMTRR
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 *     IvtProcessDeviceExceptions
 *     IvtSetScalableModeContextEntry
 *     IvtUpdateScalableModePasidTablesForPasid
 *     KeStallExecutionProcessor
 *     memset_0
 *     MmGetPhysicalAddress
 */

__int64 __fastcall IvtInitializeIommu(__int64 a1, int a2, char a3)
{
  int v3; // r13d
  int v4; // r15d
  char v5; // di
  __int64 v7; // r12
  char v8; // dl
  __int64 result; // rax
  _DWORD *v10; // rax
  int v11; // ecx
  __int64 v12; // rax
  PVOID v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  PVOID v17; // rax
  int v18; // edi
  char v19; // r15
  int IdentityMappedDomain; // eax
  int PasidGranularTranslationType; // r15d
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rcx
  volatile signed __int64 *v27; // r8
  volatile signed __int64 *v28; // r9
  __int64 v29; // r8
  char ContextEntryType; // al
  _QWORD *v31; // r8
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 *v36; // rax
  __int64 *v37; // r8
  unsigned __int64 v38; // rdx
  __int64 v39; // rax
  char v40; // r9
  __int64 *v41; // rdx
  __int64 v42; // rax
  PVOID v43; // rax
  unsigned int i; // edi
  unsigned int v45; // eax
  __int64 v46; // r12
  __int64 v47; // r15
  bool v48; // zf
  __int64 v49; // rdx
  __int64 v50; // rax
  PVOID v51; // rax
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rcx
  int v55; // r13d
  unsigned int v56; // r12d
  unsigned int v57; // edi
  __int64 v58; // rax
  PVOID v59; // rax
  unsigned int v60; // ecx
  unsigned __int64 v61; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  int v63; // ecx
  signed __int32 v64[8]; // [rsp+0h] [rbp-99h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-79h]
  int v66[2]; // [rsp+30h] [rbp-69h]
  char v67; // [rsp+50h] [rbp-49h]
  int v68; // [rsp+54h] [rbp-45h]
  __int64 v69; // [rsp+58h] [rbp-41h] BYREF
  int v70; // [rsp+60h] [rbp-39h]
  unsigned int v71; // [rsp+64h] [rbp-35h]
  __int128 v72; // [rsp+68h] [rbp-31h]
  __int128 v73; // [rsp+78h] [rbp-21h] BYREF
  _OWORD v74[2]; // [rsp+88h] [rbp-11h] BYREF

  v3 = *(_DWORD *)(a1 + 312);
  v4 = *(_DWORD *)(a1 + 308);
  v5 = a3;
  v70 = v3;
  v67 = a3;
  v7 = 0LL;
  v68 = v4;
  v69 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  memset(v74, 0, sizeof(v74));
  if ( !a2 )
  {
    v71 = *(_DWORD *)(a1 + 304);
    result = HalSocRequestApi((__int64)&IvtPhysicalMemoryApi, 0LL, 4, 8u, &IvtPhysicalMemoryApi);
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = *(_DWORD **)(a1 + 8);
    if ( !v10 )
    {
      v10 = HalMapIoSpace(*(LARGE_INTEGER *)a1, 0x220uLL, MmNonCached);
      *(_QWORD *)(a1 + 8) = v10;
      if ( !v10 )
      {
        return 3221225473LL;
      }
    }
    v10[14] = 0x80000000;
    _InterlockedOr(v64, 0);
    IvtDisableGlobalCommandRegisterField(a1, 26);
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL);
    if ( v11 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) = v11;
      _InterlockedOr(v64, 0);
    }
    if ( *(_BYTE *)(a1 + 320) && (*(_DWORD *)(a1 + 224) & 0x20000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 224LL) |= 0x80000000;
      _InterlockedOr(v64, 0);
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 220LL) |= 3u;
      _InterlockedOr(v64, 0);
    }
    IvtDisableGlobalCommandRegisterField(a1, 25);
    if ( *(_BYTE *)(a1 + 320) && *(int *)(*(_QWORD *)(a1 + 8) + 28LL) < 0 )
    {
      IvtDisableGlobalCommandRegisterField(a1, 31);
    }
    if ( !v4 )
    {
      goto LABEL_69;
    }
    if ( *(_BYTE *)(a1 + 319) && !*(_QWORD *)(a1 + 336) && (int)IvtInitializeIdentityMappings(a1) < 0 )
    {
      return 3221225473LL;
    }
    if ( *(_QWORD *)(a1 + 40) )
    {
LABEL_51:
      if ( !*(_QWORD *)(a1 + 16) )
      {
        v35 = guard_dispatch_icall_no_overrides(-1LL, 1LL);
        *(_QWORD *)(a1 + 24) = v35;
        if ( !v35 )
        {
          return 3221225473LL;
        }
        v36 = (__int64 *)HalMapIoSpace((LARGE_INTEGER)v35, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
        *(_QWORD *)(a1 + 16) = v36;
        v37 = v36;
        if ( !v36 )
        {
          return 3221225473LL;
        }
        v38 = (unsigned __int64)(v36 + 512);
        v39 = ((*(_QWORD *)(a1 + 48) / 4096LL) << 12) | 1;
        while ( (unsigned __int64)v37 < v38 )
        {
          *v37 = v39;
          v40 = *(_BYTE *)(a1 + 320);
          if ( !v40 )
          {
            v37[1] = 0LL;
          }
          v41 = v37 + 1;
          if ( v40 )
          {
            v41 = v37;
          }
          v37 = v41 + 1;
          v38 = *(_QWORD *)(a1 + 16) + 4096LL;
        }
      }
      if ( !*(_QWORD *)(a1 + 32) )
      {
        v42 = guard_dispatch_icall_no_overrides(-1LL, 1LL);
        if ( !v42 )
        {
          return 3221225473LL;
        }
        v43 = HalMapIoSpace((LARGE_INTEGER)v42, 0x1000uLL, MmCached);
        *(_QWORD *)(a1 + 32) = v43;
        if ( !v43 )
        {
          return 3221225473LL;
        }
        memset_0(v43, 0, 0x1000uLL);
      }
      if ( v4 == 2 && !v5 && (int)IvtProcessDeviceExceptions(a1) < 0 )
      {
        return 3221225473LL;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) = (*(_BYTE *)(a1 + 320) != 0 ? 0x400 : 0) | (unsigned __int64)((*(_QWORD *)(a1 + 24) / 4096LL) << 12);
      _InterlockedOr(v64, 0);
      IvtEnableGlobalCommandRegisterField(a1, 30);
LABEL_69:
      for ( i = 0; i < 2; ++i )
      {
        if ( i != 1 || v4 && *(_BYTE *)(a1 + 320) && *(_BYTE *)(a1 + 316) )
        {
          v45 = 0x8000;
          if ( i != 1 )
          {
            v45 = 4096;
          }
          _BitScanReverse(&v45, v45);
          v46 = 0x8000LL;
          LODWORD(v69) = v45;
          if ( i != 1 )
          {
            v46 = 4096LL;
          }
          v47 = 32LL * i;
          v48 = *(_QWORD *)(a1 + v47 + 112) == 0LL;
          *(_QWORD *)(a1 + v47 + 128) = v46;
          if ( v48 )
          {
            v49 = 8LL;
            if ( i != 1 )
            {
              v49 = 1LL;
            }
            v50 = guard_dispatch_icall_no_overrides(-1LL, v49);
            *(_QWORD *)(a1 + v47 + 120) = v50;
            if ( !v50 )
            {
              return 3221225473LL;
            }
            v51 = HalMapIoSpace((LARGE_INTEGER)v50, (unsigned int)v46, MmCached);
            *(_QWORD *)(a1 + v47 + 112) = v51;
            if ( !v51 )
            {
              return 3221225473LL;
            }
            memset_0(v51, 0, (unsigned int)v46);
            v45 = v69;
          }
          v52 = v45 - 4;
          v53 = *(_QWORD *)(a1 + v47 + 120);
          v4 = v68;
          *((_QWORD *)&v72 + i) = v52 ^ (v52 ^ (*((_DWORD *)&v72 + 2 * i) & 0xFFF | (unsigned __int64)((v53 / 4096) << 12))) & 0xFFFFFFFFFFFFFFF8uLL;
        }
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) = 0LL;
      _InterlockedOr(v64, 0);
      v54 = v72;
      if ( *(_BYTE *)(a1 + 320) )
      {
        v54 = v72 | 0x800;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) = v54;
      _InterlockedOr(v64, 0);
      v55 = v70;
      if ( !v70 )
      {
        goto LABEL_102;
      }
      if ( v70 == 1 )
      {
        *(_QWORD *)(a1 + 288) = IvtSharedRemappingTable;
        *(_QWORD *)(a1 + 296) = IvtSharedRemappingTablePhysical;
      }
      v56 = v71;
      if ( *(_QWORD *)(a1 + 288) )
      {
LABEL_98:
        _BitScanReverse(&v60, v56);
        v61 = ((_BYTE)v60 - 1) & 0xF | (unsigned __int64)((*(_QWORD *)(a1 + 296) / 4096LL) << 12) | 0x800;
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) = v61;
        _InterlockedOr(v64, 0);
        KeStallExecutionProcessor(0x64u);
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) != v61 )
        {
          KeBugCheckEx(0x5Cu, 0x7000uLL, 0LL, 0LL, 0LL);
        }
        IvtEnableGlobalCommandRegisterField(a1, 24);
LABEL_102:
        if ( v4 )
        {
          if ( *(_BYTE *)(a1 + 320) && *(_BYTE *)(a1 + 316) )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 192LL) = 0LL;
            _InterlockedOr(v64, 0);
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 200LL) = 0LL;
            _InterlockedOr(v64, 0);
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *((_QWORD *)&v72 + 1);
            _InterlockedOr(v64, 0);
          }
          IvtInitializeMTRR(a1);
        }
        if ( !*(_QWORD *)(a1 + 184) )
        {
          PhysicalAddress = MmGetPhysicalAddress((PVOID)(a1 + 176));
          v63 = *(_DWORD *)(a1 + 200);
          *(PHYSICAL_ADDRESS *)(a1 + 184) = PhysicalAddress;
          *(_QWORD *)(a1 + 200) = v63 & 3 | PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 192) & 0xFFFFFFFFFFFFFF90uLL | 0x65;
        }
        v8 = 26;
        goto LABEL_110;
      }
      v57 = (16 * v71 + 4095) & 0xFFFFF000;
      v58 = guard_dispatch_icall_no_overrides(-1LL, v57 >> 12);
      *(_QWORD *)(a1 + 296) = v58;
      if ( v58 )
      {
        v59 = HalMapIoSpace((LARGE_INTEGER)v58, v57, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
        *(_QWORD *)(a1 + 288) = v59;
        if ( v59 )
        {
          memset_0(v59, 0, v57);
          *(_DWORD *)(a1 + 304) = v56;
          if ( v55 == 1 && !IvtSharedRemappingTable )
          {
            IvtSharedRemappingTable = *(_QWORD *)(a1 + 288);
            IvtSharedRemappingTablePhysical = *(_QWORD *)(a1 + 296);
          }
          goto LABEL_98;
        }
      }
      return 3221225473LL;
    }
    v12 = guard_dispatch_icall_no_overrides(-1LL, 1LL);
    *(_QWORD *)(a1 + 48) = v12;
    if ( !v12 )
    {
      return 3221225473LL;
    }
    v13 = HalMapIoSpace((LARGE_INTEGER)v12, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
    *(_QWORD *)(a1 + 40) = v13;
    if ( !v13 )
    {
      return 3221225473LL;
    }
    memset_0(v13, 0, 0x1000uLL);
    if ( !IvtBlockedPageTable )
    {
      v16 = guard_dispatch_icall_no_overrides(-1LL, 1LL);
      IvtBlockedPageTablePhysical = v16;
      if ( !v16 )
      {
        return 3221225473LL;
      }
      v17 = HalMapIoSpace((LARGE_INTEGER)v16, 0x1000uLL, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272));
      IvtBlockedPageTable = (__int64)v17;
      if ( !v17 )
      {
        return 3221225473LL;
      }
      memset_0(v17, 0, 0x1000uLL);
    }
    if ( v4 == 1 )
    {
      v18 = 0x10000;
      v19 = 0;
      if ( !*(_BYTE *)(a1 + 319) )
      {
LABEL_38:
        if ( *(_BYTE *)(a1 + 320) )
        {
          PasidGranularTranslationType = IvtGetPasidGranularTranslationType(v15, 0, v19);
          v69 = 0LL;
          result = IvtAllocateScalableModePasidTables(
                     a1,
                     v22,
                     v18,
                     0,
                     0x3Fu,
                     3,
                     PasidGranularTranslationType,
                     &v69,
                     0LL);
          if ( (int)result < 0 )
          {
            return result;
          }
          LOWORD(BugCheckParameter4) = v18;
          v24 = v69;
          IvtUpdateScalableModePasidTablesForPasid(
            a1,
            v69,
            v23,
            PasidGranularTranslationType,
            BugCheckParameter4,
            v7,
            v66[0],
            0);
          *(_QWORD *)(a1 + 104) = v24;
          IvtBuildScalableModeContextEntry(v25, v24, 0, 0, BugCheckParameter4, (unsigned __int64 *)v74);
          v27 = *(volatile signed __int64 **)(a1 + 40);
          v28 = v27 + 512;
          while ( v27 < v28 )
          {
            IvtSetScalableModeContextEntry(v26, (signed __int64 *)v74, v27);
            v27 = (volatile signed __int64 *)(v29 + 32);
          }
        }
        else
        {
          ContextEntryType = IvtGetContextEntryType(v15, v14, v19);
          IvtBuildContextEntry(a1, ContextEntryType, v18, v7, (__int64 *)&v73);
          v31 = *(_QWORD **)(a1 + 40);
          v32 = v31 + 512;
          if ( v31 < v31 + 512 )
          {
            v33 = *((_QWORD *)&v73 + 1);
            v34 = v73;
            do
            {
              if ( (v34 & 1) != 0 )
              {
                v31[1] = v33;
                *v31 = v34;
              }
              else
              {
                *v31 = 0LL;
                v31[1] = 0LL;
              }
              v31 += 2;
            }
            while ( v31 < v32 );
          }
        }
        v5 = v67;
        v4 = v68;
        goto LABEL_51;
      }
      v19 = 1;
      IdentityMappedDomain = IvtGetIdentityMappedDomain(a1, &v69);
    }
    else
    {
      if ( v4 != 2 )
      {
        v18 = 0x10000;
        v19 = 0;
        goto LABEL_38;
      }
      v19 = 1;
      IdentityMappedDomain = IvtGetBlockedDomain(a1, 0LL, (unsigned __int64 *)&v69);
    }
    v7 = v69;
    v18 = IdentityMappedDomain;
    goto LABEL_38;
  }
  if ( a2 != 3 )
  {
    return 0LL;
  }
  if ( v3 )
  {
    IvtInvalidateRemappingTableEntries(a1, 0LL);
    IvtEnableGlobalCommandRegisterField(a1, 25);
  }
  if ( !v4 )
  {
    return 0LL;
  }
  IvtInvalidateAllContextEntries(a1);
  if ( *(_BYTE *)(a1 + 320) )
  {
    IvtInvalidateScalableModePasidCache(a1, 0xFFFFu, 0x10000LL, -1, 0, 0, 0);
  }
  IvtFlushTbInternal(a1, 0LL, 0, 0LL, 1, 0LL, 0LL, 0, 0LL);
  v8 = 31;
LABEL_110:
  IvtEnableGlobalCommandRegisterField(a1, v8);
  return 0LL;
}
