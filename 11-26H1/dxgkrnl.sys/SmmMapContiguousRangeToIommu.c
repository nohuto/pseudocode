/*
 * XREFs of SmmMapContiguousRangeToIommu
 * Callers:
 *     ?SmmMapHardwareReservedRangeToIommu@@YAJPEBUSYSMM_HARDWARE_RESERVED_RANGE@@PEAUSYSMM_IOMMU@@@Z
 *     ?SysMmMapContiguousRangeToIommu@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     SmmMapExistingMemoryToDomain
 *     SmmMapNonPagedObjectToIommu
 * Callees:
 *     ??0SYSMM_LOG_ENTRY_MAPPING@@QEAA@_KPEB_K00_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBXJ@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     SmmMapPagesToIommuInternal
 *     SmmUnmapPagesFromIommuInternal
 */

__int64 __fastcall SmmMapContiguousRangeToIommu(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        char a5,
        char a6,
        __int64 a7)
{
  char v7; // r13
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r14
  SIZE_T v12; // rax
  PVOID v13; // rax
  void *v14; // rbx
  unsigned __int64 i; // rdx
  __int64 v16; // rdi
  unsigned __int64 j; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  const wchar_t *v22; // r9
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h]
  unsigned __int64 v29; // [rsp+60h] [rbp-10h]
  unsigned __int64 v30; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+48h] BYREF

  v31 = a2;
  v7 = a5;
  v8 = a4 >> 12;
  v9 = 0LL;
  if ( !a5 || (*(_DWORD *)(a1 + 28) & 1) != 0 )
  {
    if ( !a2 || a2 == a3 << 12 )
    {
      v23 = *(_QWORD *)(a1 + 48);
      v28 = a3 << 12;
      v27 = 1LL;
      v29 = a4;
      v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))SmmGlobal.V1.MapIdentityRange)(v23, 3LL, &v27);
      v16 = v24;
      if ( v24 >= 0 )
      {
        goto LABEL_29;
      }
      WdLogSingleEntry1(2LL, v24);
      v22 = L"MapIdentityRangeEx failed 0x%I64x";
      WdLogGlobalForLineNumber = 1001;
    }
    else
    {
      v28 = a3 << 12;
      v20 = *(_QWORD *)(a1 + 48);
      v29 = a4;
      v27 = 1LL;
      v30 = 0LL;
      v21 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *, _QWORD, _QWORD, unsigned __int64 *))SmmGlobal.V1.MapLogicalRange)(
              v20,
              3LL,
              &v27,
              &v31,
              0LL,
              0LL,
              &v30);
      v16 = v21;
      if ( v21 >= 0 )
      {
        goto LABEL_29;
      }
      WdLogSingleEntry1(2LL, v21);
      v22 = L"MapLogicalRangeEx failed 0x%I64x";
      WdLogGlobalForLineNumber = 1021;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v16, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v12 = 8 * v8;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v12 = -1LL;
    }
    v13 = operator new[](v12, 0x39737844u, POOL_FLAG_NON_PAGED);
    v14 = v13;
    if ( v13 )
    {
      for ( i = 0LL; i < v8; ++i )
      {
        *((_QWORD *)v13 + i) = i + a3;
      }
      LODWORD(v16) = SmmMapPagesToIommuInternal(a1, v31, (__int64)v13, v8, v7);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
    }
    else
    {
      LODWORD(v16) = 0;
      for ( j = 0LL; j < v8; ++j )
      {
        v30 = j + a3;
        if ( v31 )
        {
          v18 = v31 + (j << 12);
        }
        else
        {
          v18 = 0LL;
        }
        LODWORD(v16) = SmmMapPagesToIommuInternal(a1, v18, (__int64)&v30, 1LL, v7);
        if ( (int)v16 < 0 )
        {
          if ( j )
          {
            do
            {
              v30 = v9 + a3;
              if ( v31 )
              {
                v19 = v31 + (v9 << 12);
              }
              else
              {
                v19 = 0LL;
              }
              SmmUnmapPagesFromIommuInternal(a1, v19, (__int64)&v30, 1LL, v7);
              ++v9;
            }
            while ( v9 < j );
          }
          break;
        }
      }
    }
  }
LABEL_29:
  v25 = operator new(32, (struct DXGK_LOG *)(a1 + 192), 0, 8 * dword_14016B790);
  if ( v25 )
  {
    SYSMM_LOG_ENTRY_MAPPING::SYSMM_LOG_ENTRY_MAPPING(v25, v31, 0LL, a3, v8, v7, a6, a7, v16);
  }
  return (unsigned int)v16;
}
