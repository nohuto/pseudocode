/*
 * XREFs of ?InitializePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@EE@Z
 * Callers:
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGE_TABLE::InitializePageTable(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        char a3,
        char a4)
{
  int v4; // r11d
  char v7; // bp
  __int64 v9; // r14
  __int64 v10; // rbx
  unsigned int v11; // edx
  unsigned int v12; // r11d
  unsigned __int64 v13; // r13
  SIZE_T v14; // rax
  PVOID v15; // rax
  __int64 v16; // r8
  int VidMmObjects; // eax
  __int64 v18; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  const wchar_t *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  SIZE_T v26; // rax
  PVOID v27; // rax
  unsigned int v28; // eax

  v4 = *(_DWORD *)this;
  v7 = a3;
  v9 = *((_QWORD *)a2 + 16) + 32LL * ((*(_DWORD *)this >> 8) & 0x1F);
  v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 12) + 40328LL) + 8LL * ((*(_DWORD *)this >> 8) & 0x1F));
  v11 = *(_DWORD *)(v10 + 212);
  if ( (*(_BYTE *)(v10 + 574) & 8) != 0 )
  {
    v7 = 0;
    v12 = v4 & 0xFFFFFF3F | 0x80;
    *(_DWORD *)this = v12;
  }
  else
  {
    *(_DWORD *)this = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(a3 << 6)) & 0x40;
    v12 = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(a3 << 6)) & 0x40;
    if ( a3 )
    {
      v11 >>= 4;
    }
  }
  v13 = v11;
  *(_DWORD *)this = (*(_DWORD *)(v10 + 560) << 14) ^ (v12 ^ (*(_DWORD *)(v10 + 560) << 14)) & 0xFFFE3FFF;
  v14 = 16LL * v11;
  if ( !is_mul_ok(v11, 0x10uLL) )
  {
    v14 = -1LL;
  }
  v15 = operator new[](v14, 0x34356956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 5) = v15;
  if ( !v15 )
  {
    _InterlockedIncrement(&dword_14008C8B0);
    WdLogSingleEntry0(6LL);
    v22 = 5598LL;
    v23 = L"Failed to allocated m_pPte array";
    goto LABEL_12;
  }
  if ( v7 )
  {
    v26 = 16 * v13;
    if ( !is_mul_ok(v13, 0x10uLL) )
    {
      v26 = -1LL;
    }
    v27 = operator new[](v26, 0x34356956u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 6) = v27;
    if ( v27 )
    {
      v16 = *(unsigned int *)(*(_QWORD *)(v10 + 576) + 12LL);
      if ( a4 )
      {
        v28 = *(_DWORD *)(v10 + 160);
        if ( (unsigned int)v16 < v28 )
        {
          v16 = v28;
        }
      }
      goto LABEL_9;
    }
    _InterlockedIncrement(&dword_14008C8B4);
    WdLogSingleEntry0(6LL);
    v22 = 5606LL;
    v23 = L"Failed to allocated driver protection for PTE array";
LABEL_12:
    WdLogGlobalForLineNumber = v22;
    DxgkLogInternalTriageEvent(v20, 262145LL, v21, (__int64)v23, v22, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v16 = *(unsigned int *)(v10 + 160);
LABEL_9:
  VidMmObjects = VIDMM_PAGE_TABLE_BASE::CreateVidMmObjects((struct VIDMM_ALLOC **)this, a2, v16, *(_DWORD *)(v9 + 28));
  v18 = VidMmObjects;
  if ( VidMmObjects >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(1LL, VidMmObjects);
  WdLogGlobalForLineNumber = 5642;
  DxgkLogInternalTriageEvent(
    v24,
    0x40000LL,
    v25,
    (__int64)L"Failed to create VidMm object for page directory. Status=0x%.8x",
    v18,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v18;
}
