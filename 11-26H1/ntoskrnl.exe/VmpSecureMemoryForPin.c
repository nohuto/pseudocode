/*
 * XREFs of VmpSecureMemoryForPin
 * Callers:
 *     VmpMergeMemoryRanges
 *     VmpPinMemoryRanges
 *     VmpSplitMemoryRange
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     MmSecureVirtualMemoryEx
 */

__int64 __fastcall VmpSecureMemoryForPin(_EX_RUNDOWN_REF *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _EX_RUNDOWN_REF *v4; // rbx
  HANDLE v9; // rax

  v4 = a1 + 18;
  if ( !ExAcquireRundownProtection_0(a1 + 18) )
  {
    return 3221225738LL;
  }
  v9 = MmSecureVirtualMemoryEx((PVOID)(a2 << 12), a3 << 12, 1u, 0xAu);
  if ( v9 )
  {
    *a4 = v9;
    return 0LL;
  }
  else
  {
    ExReleaseRundownProtection_0(v4);
    return 3221225626LL;
  }
}
