/*
 * XREFs of SmmUnmapContiguousRangeFromIommu
 * Callers:
 *     ?SysMmUnmapContiguousRangeFromIommu@@YAXPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     SmmMapExistingMemoryToDomain
 *     SmmUnmapNonPagedObjectFromIommu
 * Callees:
 *     ??0SYSMM_LOG_ENTRY_MAPPING@@QEAA@_KPEB_K00_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBXJ@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     SmmUnmapPagesFromIommuInternal
 */

void __fastcall SmmUnmapContiguousRangeFromIommu(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int8 a5,
        char a6,
        __int64 a7)
{
  unsigned __int64 v10; // rbx
  __int64 v12; // rax
  char v13; // r15
  SIZE_T v14; // rax
  PVOID v15; // rax
  void *v16; // r14
  unsigned __int64 i; // rdx
  unsigned __int64 j; // r14
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rcx
  _QWORD v22[11]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+8h] BYREF

  v10 = a4 >> 12;
  v12 = operator new(32, (struct DXGK_LOG *)(a1 + 192), 1u, 8 * dword_14016B790);
  v13 = a5;
  if ( v12 )
  {
    SYSMM_LOG_ENTRY_MAPPING::SYSMM_LOG_ENTRY_MAPPING(v12, a2, 0LL, a3, v10, a5, a6, a7, 0);
  }
  if ( !v13 || (*(_DWORD *)(a1 + 28) & 1) != 0 )
  {
    v20 = a3 << 12;
    if ( !a2 || a2 == v20 )
    {
      v21 = *(_QWORD *)(a1 + 48);
      v22[0] = 1LL;
      v22[1] = v20;
      v22[2] = a4;
      ((void (__fastcall *)(__int64, _QWORD *))SmmGlobal.V1.UnmapIdentityRange)(v21, v22);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, __int64, unsigned __int64))SmmGlobal.V1.UnmapLogicalRange)(
        *(_QWORD *)(a1 + 48),
        a2,
        v10);
    }
  }
  else
  {
    v14 = 8 * v10;
    if ( !is_mul_ok(v10, 8uLL) )
    {
      v14 = -1LL;
    }
    v15 = operator new[](v14, 0x39737844u, POOL_FLAG_NON_PAGED);
    v16 = v15;
    if ( v15 )
    {
      for ( i = 0LL; i < v10; ++i )
      {
        *((_QWORD *)v15 + i) = i + a3;
      }
      SmmUnmapPagesFromIommuInternal(a1, a2, (__int64)v15, v10, v13);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    }
    else
    {
      for ( j = 0LL; j < v10; ++j )
      {
        v23 = j + a3;
        if ( a2 )
        {
          v19 = a2 + (j << 12);
        }
        else
        {
          v19 = 0LL;
        }
        SmmUnmapPagesFromIommuInternal(a1, v19, (__int64)&v23, 1LL, v13);
      }
    }
  }
}
