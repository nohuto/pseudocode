/*
 * XREFs of ?InitializePageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callers:
 *     ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::InitializePageDirectory(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2)
{
  __int64 v3; // rax
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r10
  unsigned int *v8; // rdx
  __int64 v9; // r9
  int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  unsigned int v14; // edi
  unsigned int v15; // edx
  unsigned __int64 v16; // rbp
  SIZE_T v17; // rax
  PVOID v18; // rax
  SIZE_T v19; // rax
  PVOID v20; // rax
  int VidMmObjects; // eax
  __int64 v22; // rdi
  __int64 v24; // rcx
  __int64 v25; // r8
  const wchar_t *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r8

  v3 = *((_QWORD *)a2 + 12);
  v5 = *((_QWORD *)a2 + 16);
  v6 = (*(_DWORD *)this >> 8) & 0x1F;
  v7 = 32LL * (unsigned int)v6;
  v8 = (unsigned int *)(v7 + v5 + 16);
  v9 = *(_QWORD *)(*(_QWORD *)(v3 + 40328) + 8 * v6);
  if ( (*(_DWORD *)this & 0x10) != 0 && !*v8 )
  {
    return 0LL;
  }
  v10 = *(_DWORD *)this ^ ((unsigned __int16)*(_DWORD *)this ^ (unsigned __int16)((unsigned __int16)**(_DWORD **)(v9 + 576) << 6)) & 0x2000;
  *(_DWORD *)this = v10;
  v11 = (*(_DWORD *)(v9 + 560) << 14) ^ ((*(_DWORD *)(v9 + 560) << 14) ^ v10) & 0xFFFE3FFF;
  *(_DWORD *)this = v11;
  v12 = v11;
  if ( (v11 & 0x10) != 0 )
  {
    v14 = *(_DWORD *)(v7 + v5 + 20);
  }
  else
  {
    v13 = 48LL * (v11 & 7);
    v8 = (unsigned int *)(v13 + v9 + 224);
    v14 = *(_DWORD *)(v13 + v9 + 232);
  }
  v15 = *v8;
  v16 = 2 * v15;
  *(_DWORD *)this = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(v12 >> 7)) & 0x40;
  if ( (v12 & 0x2020) != 0x2020 )
  {
    v16 = v15;
  }
  v17 = 16 * v16;
  if ( !is_mul_ok(v16, 0x10uLL) )
  {
    v17 = -1LL;
  }
  v18 = operator new[](v17, 0x37356956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 6) = v18;
  if ( !v18 )
  {
    _InterlockedIncrement(&dword_14008C8B0);
    WdLogSingleEntry1(6LL, (__int64)this);
    v26 = L"Failed to allocate DXGK_PTE for PageDirectory 0x%p";
    WdLogGlobalForLineNumber = 5756;
LABEL_15:
    DxgkLogInternalTriageEvent(v24, 262145LL, v25, (__int64)v26, (__int64)this, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v19 = 8 * v16;
  if ( !is_mul_ok(v16, 8uLL) )
  {
    v19 = -1LL;
  }
  v20 = operator new[](v19, 0x33356956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 7) = v20;
  if ( !v20 )
  {
    _InterlockedIncrement(&dword_14008C8A8);
    WdLogSingleEntry1(6LL, (__int64)this);
    v26 = L"Failed to allocate VIDMM_PAGE_TABLE array for PageDirectory 0x%p";
    WdLogGlobalForLineNumber = 5763;
    goto LABEL_15;
  }
  VidMmObjects = VIDMM_PAGE_TABLE_BASE::CreateVidMmObjects(
                   (struct VIDMM_ALLOC **)this,
                   a2,
                   v14,
                   *(_DWORD *)(32LL * ((*(_DWORD *)this >> 8) & 0x1F) + *((_QWORD *)a2 + 16) + 24));
  v22 = VidMmObjects;
  if ( VidMmObjects >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(1LL, VidMmObjects);
  WdLogGlobalForLineNumber = 5770;
  DxgkLogInternalTriageEvent(
    v27,
    0x40000LL,
    v28,
    (__int64)L"Failed to create VidMm object for page directory. Status=0x%.8x",
    v22,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v22;
}
