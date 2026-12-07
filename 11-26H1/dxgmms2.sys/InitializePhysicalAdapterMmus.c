/*
 * XREFs of InitializePhysicalAdapterMmus
 * Callers:
 *     CreateAndInitializeSegmentsAndMmus
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall InitializePhysicalAdapterMmus(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  unsigned __int16 i; // bx
  PVOID v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8

  for ( i = 0; i < a3; ++i )
  {
    v6 = operator new(1uLL, 0x62306956u, POOL_FLAG_PAGED);
    v7 = i;
    if ( !v6 )
    {
      _InterlockedAdd(&dword_14008C968, 1u);
      WdLogSingleEntry1(6LL, i);
      WdLogGlobalForLineNumber = 730;
      DxgkLogInternalTriageEvent(v8, 262145LL, v9, (__int64)L"Couldn't allocate memory for mmu #%d", i, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 1912) + 8 * v7) = v6;
  }
  return 0LL;
}
