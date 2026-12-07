/*
 * XREFs of ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CommitPageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?Convert64K_4K@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K@Z
 *     ?EnsureResident@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?InvalidatePageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVVIDMM_GLOBAL@@IIPEAUCOMMIT_VA_STATE@@@Z
 *     ?IsResident@VIDMM_PAGE_TABLE_BASE@@QEBA_NXZ
 *     ?ModifyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_KPEAE@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@PEBU_DXGK_PTE@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
        void **this,
        struct CVirtualAddressAllocator *a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned __int64 a4,
        struct VIDMM_GLOBAL *a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        char a8,
        struct VIDMM_ALLOC **a9)
{
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned __int32 v15; // r12d
  unsigned int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  int v20; // r9d
  int v21; // edi
  char v22; // r8
  bool v23; // dl
  SIZE_T v24; // rax
  PVOID v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  const wchar_t *v29; // r9
  SIZE_T v30; // rax
  PVOID v31; // rax
  struct CVirtualAddressAllocator *v32; // rdx
  int v33; // ebx
  struct VIDMM_GLOBAL *v34; // rcx
  int v35; // ebx
  unsigned int v36; // r13d
  unsigned __int32 v37; // edi
  int updated; // eax
  __int64 v39; // rcx
  __int64 v40; // r8
  unsigned int *v41; // rsi
  unsigned int v42; // esi
  unsigned __int32 v43; // esi
  UINT v44; // r8d
  __int64 v45; // rax
  struct CVirtualAddressAllocator *v46; // r13
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v51; // [rsp+50h] [rbp-48h]
  unsigned __int64 v52; // [rsp+58h] [rbp-40h]
  _DWORD *v53; // [rsp+A0h] [rbp+8h]
  struct VIDMM_GLOBAL *v56; // [rsp+C0h] [rbp+28h]
  unsigned __int64 v57; // [rsp+C8h] [rbp+30h]
  unsigned __int64 v58; // [rsp+D0h] [rbp+38h]
  char v59; // [rsp+E0h] [rbp+48h]

  v58 = a7 >> 12;
  v12 = (unsigned __int64)a5 >> 12;
  *a9 = 0LL;
  v13 = ((unsigned __int64)a5 >> 12) + a6;
  v56 = (struct VIDMM_GLOBAL *)*((_QWORD *)a2 + 12);
  v14 = *(_DWORD *)this & 7;
  v53 = *(_DWORD **)(*((_QWORD *)v56 + 5041) + 8LL * ((*(_DWORD *)this >> 8) & 0x1F));
  v57 = v12 & ~*(_QWORD *)&v53[12 * v14 + 64];
  v52 = v57 & ~*(_QWORD *)&v53[12 * v14 + 60];
  v51 = *(_QWORD *)&v53[12 * v14 + 66];
  v15 = v12 & v53[52];
  v16 = v53[52] & (v13 - 1);
  if ( v13 <= v12 )
  {
    WdLogSingleEntry2(1LL, v13, v12);
    WdLogGlobalForLineNumber = 6238;
    DxgkLogInternalTriageEvent(
      v17,
      0x40000LL,
      v18,
      (__int64)L"LastPageIndex <= FirstPageIndex (0x%I64u < %I64u)",
      v13,
      v12,
      0LL,
      0LL);
    LODWORD(v13) = -1073741811;
    return (unsigned int)v13;
  }
  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    LODWORD(v13) = VIDMM_PAGE_TABLE::EnsureResident((VIDMM_PAGE_TABLE *)this, a2, v19, a9);
    if ( (v13 & 0x80000000) != 0LL )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 6252;
      return (unsigned int)v13;
    }
  }
  else if ( !VIDMM_PAGE_TABLE_BASE::IsResident((VIDMM_PAGE_TABLE_BASE *)this) )
  {
    LODWORD(v13) = VIDMM_PAGE_TABLE::CommitPageTable((VIDMM_PAGE_TABLE *)this, a2, a9);
    if ( (v13 & 0x80000000) != 0LL )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 6266;
      return (unsigned int)v13;
    }
    *(_DWORD *)this &= ~0x20000u;
  }
  v20 = *(_DWORD *)this;
  v21 = 0;
  if ( (*(_DWORD *)this & 0x20000) == 0 )
  {
    v21 = 2;
  }
  v22 = 1;
  if ( (v20 & 0x20000) != 0 )
  {
    v22 = a8;
  }
  v59 = v22;
  if ( !*((_BYTE *)a3 + 78) )
  {
    if ( *((_BYTE *)a3 + 76) )
    {
      v23 = 0;
      if ( (v20 & 0x80u) == 0 )
      {
        v23 = *((_DWORD *)this + 1) == 0;
      }
      if ( v23 && (v20 & 0x40) == 0 )
      {
        operator delete(this[5]);
        v24 = 16LL * (unsigned int)v53[54];
        if ( !is_mul_ok((unsigned int)v53[54], 0x10uLL) )
        {
          v24 = -1LL;
        }
        v25 = operator new[](v24, 0x34356956u, POOL_FLAG_PAGED);
        this[5] = v25;
        if ( !v25 )
        {
          _InterlockedAdd(&dword_14008C8B0, 1u);
          WdLogSingleEntry0(6LL);
          v28 = 6304LL;
          v29 = L"Failed to allocated m_pPte array";
LABEL_24:
          WdLogGlobalForLineNumber = v28;
          DxgkLogInternalTriageEvent(v26, 262145LL, v27, (__int64)v29, v28, 0LL, 0LL, 0LL);
          LODWORD(v13) = -1073741801;
          return (unsigned int)v13;
        }
        v30 = 16LL * (unsigned int)v53[54];
        if ( !is_mul_ok((unsigned int)v53[54], 0x10uLL) )
        {
          v30 = -1LL;
        }
        v31 = operator new[](v30, 0x34356956u, POOL_FLAG_PAGED);
        this[6] = v31;
        if ( !v31 )
        {
          _InterlockedAdd(&dword_14008C8B4, 1u);
          WdLogSingleEntry0(6LL);
          v28 = 6315LL;
          v29 = L"Failed to allocated driver protection for PTE array";
          goto LABEL_24;
        }
        *(_DWORD *)this |= 0x40u;
      }
      goto LABEL_32;
    }
    if ( (v20 & 0x40) != 0 )
    {
      LODWORD(v13) = VIDMM_PAGE_TABLE::Convert64K_4K((VIDMM_PAGE_TABLE *)this, a2, a3, v52);
      if ( (v13 & 0x80000000) != 0LL )
      {
        return (unsigned int)v13;
      }
LABEL_32:
      v22 = v59;
    }
  }
  v32 = (struct CVirtualAddressAllocator *)(*(_DWORD *)this & 0x40);
  if ( (*(_DWORD *)this & 0x40) != 0 || *((_BYTE *)a3 + 77) && *((_BYTE *)a3 + 76) )
  {
    v33 = 8;
  }
  else
  {
    v33 = 0;
  }
  v34 = v56;
  v35 = v21 | v33;
  if ( g_Feature_IntelligentCarveout && (*((_BYTE *)v56 + 41082) & 4) != 0 )
  {
    v35 |= 4 * (*((_DWORD *)a3 + 24) & 0x18 | (32 * (*((_DWORD *)a3 + 24) & 7)));
    v34 = v56;
  }
  if ( (_DWORD)v32 )
  {
    v57 &= 0xFFFFFFFFFFFFFFF0uLL;
    v15 >>= 4;
    v16 >>= 4;
    v51 *= 16LL;
  }
  v36 = v16 + 1;
  v37 = v36 - v15;
  if ( v22 )
  {
    if ( v15 )
    {
      VIDMM_PAGE_TABLE::InvalidatePageTable((VIDMM_PAGE_TABLE *)this, v34, 0, v15, a3);
      updated = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
                  (VIDMM_PAGE_TABLE *)this,
                  a2,
                  0,
                  v15,
                  v52,
                  (struct _DXGK_UPDATEPAGETABLEFLAGS)v35,
                  0LL);
      v13 = updated;
      if ( updated < 0 )
      {
        WdLogSingleEntry1(1LL, updated);
        WdLogGlobalForLineNumber = 6388;
LABEL_47:
        DxgkLogInternalTriageEvent(
          v39,
          0x40000LL,
          v40,
          (__int64)L"Failed to invalidate a page table. Status=0x%.8x",
          v13,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v13;
      }
    }
    if ( (*(_DWORD *)this & 0x40) != 0 )
    {
      v41 = v53 + 54;
    }
    else
    {
      v41 = v53 + 53;
    }
    v42 = *v41;
    if ( v36 >= v42 )
    {
      v46 = a2;
    }
    else
    {
      v43 = v42 - v36;
      VIDMM_PAGE_TABLE::InvalidatePageTable((VIDMM_PAGE_TABLE *)this, v56, v36, v43, a3);
      v44 = v36;
      v45 = v51 * v36;
      v46 = a2;
      v47 = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
              (VIDMM_PAGE_TABLE *)this,
              a2,
              v44,
              v43,
              v52 + v45,
              (struct _DXGK_UPDATEPAGETABLEFLAGS)v35,
              0LL);
      v13 = v47;
      if ( v47 < 0 )
      {
        WdLogSingleEntry1(1LL, v47);
        WdLogGlobalForLineNumber = 6409;
        goto LABEL_47;
      }
    }
  }
  else
  {
    v46 = a2;
  }
  v48 = *((_DWORD *)a3 + 18);
  if ( v48 == -1 || v48 == -3 )
  {
    VIDMM_PAGE_TABLE::InvalidatePageTable((VIDMM_PAGE_TABLE *)this, v56, v15, v37, a3);
    v49 = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
            (VIDMM_PAGE_TABLE *)this,
            v46,
            v15,
            v37,
            v57,
            (struct _DXGK_UPDATEPAGETABLEFLAGS)v35,
            0LL);
  }
  else
  {
    VIDMM_PAGE_TABLE::ModifyPageTable((VIDMM_PAGE_TABLE *)this, v32, a3, v15, v37, v58, (unsigned __int8 *)a3 + 84);
    v49 = VIDMM_PAGE_TABLE::UpdatePageTable(
            (VIDMM_PAGE_TABLE_BASE *)this,
            (VIDMM_GLOBAL **)v46,
            (__int64)a3,
            *((struct VIDMM_GLOBAL_ALLOC ****)a3 + 6),
            a4,
            *((_DWORD *)a3 + 14),
            v15,
            v37,
            v57,
            (struct _DXGK_UPDATEPAGETABLEFLAGS)v35);
  }
  LODWORD(v13) = v49;
  if ( v49 >= 0 )
  {
    *(_DWORD *)this |= 0x20000u;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6450;
  }
  return (unsigned int)v13;
}
