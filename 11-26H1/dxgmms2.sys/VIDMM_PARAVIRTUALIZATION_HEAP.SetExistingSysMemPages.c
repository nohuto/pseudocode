/*
 * XREFs of ?SetExistingSysMemPages@VIDMM_PARAVIRTUALIZATION_HEAP@@QEAAJPEAUVIDMM_HEAP_ALLOC@@IIIPEB_K@Z
 * Callers:
 *     VidMmSetExistingSysMemPages
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall VIDMM_PARAVIRTUALIZATION_HEAP::SetExistingSysMemPages(
        VIDMM_PARAVIRTUALIZATION_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        void *Src)
{
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // rdx
  __int64 v15; // r14
  char *Pool2; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r8

  v7 = *((_QWORD *)a2 + 1) >> 12;
  v8 = a4;
  if ( a5 >= (unsigned int)v7 || (unsigned int)v7 - a5 < a4 )
  {
    v20 = (unsigned int)v7;
    WdLogSingleEntry3(1LL, a5, a4, (unsigned int)v7);
    WdLogGlobalForLineNumber = 761;
    DxgkLogInternalTriageEvent(
      v21,
      0x40000LL,
      v22,
      (__int64)L"Invalid allocation offset 0x%I64x 0x%I64x 0x%I64x",
      a5,
      v8,
      v20,
      0LL);
    return 3221225485LL;
  }
  v9 = *((_DWORD *)a2 + 6);
  if ( !v9 && *((_DWORD *)a2 + 4) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 772;
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"Invalid call to VidMmSetExistingSysMemPages",
      772LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( a4 + v9 > (unsigned int)v7 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 778;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Too many GPA range initializations",
      778LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v14 = (char *)*((_QWORD *)a2 + 2);
  v15 = a3;
  if ( v14
    || (*((_DWORD *)a2 + 6) = 0,
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, a3 + 8LL * (unsigned int)v7, '07iV'),
        *((_QWORD *)a2 + 2) = Pool2,
        (v14 = Pool2) != 0LL) )
  {
    *((_DWORD *)a2 + 6) += v8;
    memmove(&v14[8 * a5 + v15], Src, 8 * v8);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 792;
    DxgkLogInternalTriageEvent(
      v17,
      0x40000LL,
      v18,
      (__int64)L"Failed to allocated ExistingSysMemGpaRanges",
      792LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
