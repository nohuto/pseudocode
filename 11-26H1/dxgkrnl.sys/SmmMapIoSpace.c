/*
 * XREFs of SmmMapIoSpace
 * Callers:
 *     ?SysMmMapPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@D_K1IPEAPEAXPEA_K3@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmMapIoSpace(__int64 a1, __int64 a2, SIZE_T a3, int a4, _QWORD *a5, _QWORD *a6, SIZE_T *a7)
{
  __int64 v7; // rdi
  __int64 v9; // rbx
  ULONG v10; // r8d
  PVOID v11; // rax

  v7 = a4;
  v9 = a1 + a2;
  if ( a4 )
  {
    v10 = 4;
    if ( a4 == 2 )
    {
      v10 = 1028;
    }
  }
  else
  {
    v10 = 516;
  }
  v11 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)v9, a3, v10);
  if ( v11 )
  {
    *a5 = v11;
    *a6 = 0LL;
    *a7 = a3;
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_14016B80C);
    WdLogSingleEntry3(6LL, v9, a3, v7);
    WdLogGlobalForLineNumber = 524;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to map IO space. Address=0x%.16I64x, Size=%I64u, CacheType=%u",
      v9,
      a3,
      v7,
      0LL,
      0LL);
    return 3221225626LL;
  }
}
