/*
 * XREFs of ?GetPageDirectoryData@CVirtualAddressAllocator@@QEBAXIPEA_KPEAI10@Z
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall CVirtualAddressAllocator::GetPageDirectoryData(
        CVirtualAddressAllocator *this,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int64 *a6)
{
  __int64 v7; // rdi
  __int64 v8; // r10
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8

  v7 = a2;
  v8 = *((_QWORD *)this + 16) + 32LL * a2;
  if ( v8
    && (v9 = *(_QWORD *)v8) != 0
    && (v10 = *(_QWORD *)(v9 + 24)) != 0
    && (*(_DWORD *)(*(_QWORD *)v10 + 64LL) & 1) != 0 )
  {
    *a3 = *(_QWORD *)(v8 + 8);
    *a4 = *(_DWORD *)(v8 + 16);
    *a6 = *(_QWORD *)(v9 + 8);
    *a5 = *(_DWORD *)(v8 + 24);
  }
  else
  {
    *a4 = 0;
    *a6 = 0LL;
    *a5 = 0;
    WdLogSingleEntry2(1LL, (__int64)this, a2);
    WdLogGlobalForLineNumber = 3401;
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"The root page directory is not set. CVirtualAddressAllocator:0x%p, #GPU:%0xI64x",
      (__int64)this,
      v7,
      0LL,
      0LL);
  }
}
