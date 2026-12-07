/*
 * XREFs of HsaInitializeIommu
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline
 *     HalMapIoSpace
 *     HalSocRequestApi
 *     HsaBuildDeviceTableEntry
 *     HsaGetBlockedDomain
 *     HsaInitializeInterruptRemapping
 *     HsaProcessDeviceExceptions
 *     memset_0
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HsaInitializeIommu(__int64 a1, int a2, char a3)
{
  int v4; // r14d
  int v5; // r12d
  __int64 result; // rax
  SIZE_T v7; // r14
  __int64 v8; // rax
  PVOID v9; // rax
  PVOID v10; // rax
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r13
  __int64 v14; // r15
  bool v15; // zf
  __int64 v16; // rax
  PVOID v17; // rax
  __int64 v18; // rbx
  unsigned int v19; // r14d
  __int64 v20; // rdx
  __int16 BlockedDomain; // ax
  __int16 v22; // cx
  int v23; // r8d
  __int128 v24; // rax
  __int64 i; // r9
  __int64 v26; // rax
  char v27; // r10
  __int16 v28; // r11
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  signed __int32 v37[8]; // [rsp+0h] [rbp-A9h] BYREF
  char v38; // [rsp+60h] [rbp-49h]
  unsigned int v39; // [rsp+64h] [rbp-45h] BYREF
  __int64 v40; // [rsp+68h] [rbp-41h] BYREF
  int v41; // [rsp+70h] [rbp-39h]
  __int128 v42; // [rsp+78h] [rbp-31h]
  __int128 v43; // [rsp+88h] [rbp-21h]
  _QWORD v44[13]; // [rsp+98h] [rbp-11h]

  v38 = a3;
  v42 = 0LL;
  v43 = 0LL;
  if ( !a2 )
  {
    v4 = *(_DWORD *)(a1 + 176);
    v5 = *(_DWORD *)(a1 + 172);
    v41 = v4;
    result = HalSocRequestApi(a1, 0LL, 4, 8u, &HsaPhysicalMemoryApi);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v5 || v4 )
    {
      v7 = 4096LL;
      if ( v5 == 2 && !HsaBlockedPageTable )
      {
        v8 = guard_dispatch_icall_no_overrides(-1LL, 1LL);
        HsaBlockedPageTablePhysical = v8;
        if ( !v8 )
        {
          return 3221225473LL;
        }
        v9 = HalMapIoSpace((LARGE_INTEGER)v8, 0x1000uLL, (MEMORY_CACHING_TYPE)((*(_BYTE *)(a1 + 16) & 0x20) != 0));
        HsaBlockedPageTable = (__int64)v9;
        if ( !v9 )
        {
          return 3221225473LL;
        }
        memset_0(v9, 0, 0x1000uLL);
      }
      result = HsaInitializeInterruptRemapping(a1);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( !*(_QWORD *)a1 )
      {
        v10 = HalMapIoSpace(*(LARGE_INTEGER *)(a1 + 8), 0x2040uLL, MmNonCached);
        *(_QWORD *)a1 = v10;
        if ( !v10 )
        {
          return 3221225473LL;
        }
      }
      v11 = 0;
      do
      {
        if ( v11 )
        {
          if ( v11 == 3 )
          {
            v12 = 2LL;
            v7 = 0x2000LL;
          }
          else
          {
            v12 = 1LL;
          }
        }
        else
        {
          v12 = 512LL;
          v7 = 0x200000LL;
        }
        v13 = v11;
        v14 = 3LL * v11;
        v15 = *(_QWORD *)(a1 + 24LL * v11 + 24) == 0LL;
        *(_QWORD *)(a1 + 24LL * v11 + 40) = v7;
        if ( v15 )
        {
          v16 = guard_dispatch_icall_no_overrides(-1LL, v12);
          *(_QWORD *)(a1 + 24LL * v11 + 32) = v16;
          if ( !v16 )
          {
            return 3221225473LL;
          }
          v17 = HalMapIoSpace((LARGE_INTEGER)v16, v7, MmNonCached);
          *(_QWORD *)(a1 + 24LL * v11 + 24) = v17;
          if ( !v17 )
          {
            return 3221225473LL;
          }
          memset_0(v17, 0, v7);
          if ( !v11 )
          {
            v18 = *(_QWORD *)(a1 + 24);
            v19 = 0;
            v39 = 0;
            do
            {
              v20 = 0LL;
              v40 = 0LL;
              if ( v5 == 2 )
              {
                BlockedDomain = HsaGetBlockedDomain(a1, &v39, (unsigned __int64 *)&v40);
                v20 = v40;
                v22 = BlockedDomain;
                v23 = 2;
              }
              else
              {
                v22 = 0;
                v23 = 0;
              }
              HsaBuildDeviceTableEntry(
                a1,
                0LL,
                0,
                0,
                0,
                v22,
                v23,
                v20,
                0LL,
                (__int64)&HsaSharedRemappingTable,
                v18 + 32LL * v19++);
              v39 = v19;
            }
            while ( v19 < 0x10000 );
          }
        }
        ++v11;
        v24 = *(__int64 *)(a1 + 8 * v14 + 32);
        v7 = 4096LL;
        v44[v13] = (__int64)((WORD4(v24) & 0xFFF) + (_QWORD)v24) >> 12;
      }
      while ( v11 < 4 );
      if ( v5 == 2 && !v38 && (int)HsaProcessDeviceExceptions(a1) < 0 )
      {
        return 3221225473LL;
      }
      for ( i = 1LL; i != 4; ++i )
      {
        _BitScanReverse64(
          (unsigned __int64 *)&v26,
          (((*(_QWORD *)(a1 + 24 * i + 40) & 0xFFFLL) != 0 ? 0x1000 : 0)
         + (*(_QWORD *)(a1 + 24 * i + 40) & 0xFFFFFFFFFFFFF000uLL)) >> 4);
        if ( (unsigned int)v26 <= 8 )
        {
          v26 = 8LL;
        }
        if ( (unsigned int)v26 >= 0xF )
        {
          v26 = 15LL;
        }
        *((_QWORD *)&v42 + i) = (v26 << 56) ^ ((v26 << 56) ^ (v44[i] << 12) ^ (*((_QWORD *)&v42 + i) ^ (v44[i] << 12)) & 0xFFF0000000000FFFuLL) & 0xF0FFFFFFFFFFFFFFuLL;
      }
      v4 = v41;
    }
    **(_QWORD **)a1 = ((v44[0] & 0xFFFFFFFFFFLL) << 12) | (((*(_QWORD *)(a1 + 40) & 0xFFFLL) != 0)
                                                         - 1
                                                         + (unsigned __int16)(*(_QWORD *)(a1 + 40) >> 12)) & 0x1FF;
    _InterlockedOr(v37, 0);
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *((_QWORD *)&v42 + 1);
    _InterlockedOr(v37, 0);
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = v43;
    _InterlockedOr(v37, 0);
    *(_QWORD *)(*(_QWORD *)a1 + 0x2000LL) = 0LL;
    _InterlockedOr(v37, 0);
    *(_QWORD *)(*(_QWORD *)a1 + 8200LL) = 0LL;
    _InterlockedOr(v37, 0);
    *(_QWORD *)(*(_QWORD *)a1 + 8208LL) = 0LL;
    _InterlockedOr(v37, 0);
    *(_QWORD *)(*(_QWORD *)a1 + 8216LL) = 0LL;
    _InterlockedOr(v37, 0);
    if ( (*(_BYTE *)(a1 + 18) & 8) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 56LL) = *((_QWORD *)&v43 + 1);
      _InterlockedOr(v37, 0);
    }
    if ( (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline()
      && (*(_QWORD *)(*(_QWORD *)a1 + 8224LL) & 0x68E63) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8224LL) &= 0x68E63uLL;
      _InterlockedOr(v37, 0);
    }
    v27 = *(_BYTE *)(a1 + 16);
    v28 = *(_WORD *)(a1 + 18);
    v29 = -(__int64)((v28 & 0x25) != 0) & 8;
    if ( (v27 & 2) != 0 )
    {
      v29 = (-(__int64)((v28 & 0x25) != 0) & 8) + 256;
    }
    v30 = (v27 & 4) != 0 ? 71173LL : 70661LL;
    if ( (v27 & 0x20) == 0 )
    {
      v30 = (v27 & 4) != 0 ? 70149LL : 69637LL;
    }
    v31 = v30 | (2LL * (*(_BYTE *)(a1 + 16) & 1)) | v29;
    v32 = v31 | 0x800;
    if ( (v27 & 8) == 0 )
    {
      v32 = v31;
    }
    if ( (v28 & 4) != 0 )
    {
      v15 = (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline() == 0;
      v33 = 0xA00000A000LL;
      if ( !v15 )
      {
        v33 = 0x800000A000LL;
      }
      v32 |= v33;
    }
    v34 = v32;
    v35 = v32 | 0x60;
    if ( !*(_QWORD *)(a1 + 128) )
    {
      PhysicalAddress = MmGetPhysicalAddress((PVOID)(a1 + 120));
      *(PHYSICAL_ADDRESS *)(a1 + 128) = PhysicalAddress;
      *(_QWORD *)(a1 + 136) = (PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFFFF8uLL ^ (*(_QWORD *)(a1 + 136) ^ PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFFFF8uLL) & 0xFFF0000000000007uLL) & 0xFFFFFFFFFFFFFFALL | 0x1000000000000005LL;
    }
    if ( v4 )
    {
      v35 = v34 | 0xC000000020060LL;
    }
    *(_QWORD *)(*(_QWORD *)a1 + 24LL) = v35;
    _InterlockedOr(v37, 0);
    if ( (*(_BYTE *)(a1 + 18) & 0x10) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)a1 + 364LL) = 0x2000;
      _InterlockedOr(v37, 0);
    }
  }
  return 0LL;
}
