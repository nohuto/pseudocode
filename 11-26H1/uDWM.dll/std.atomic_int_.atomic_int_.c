/*
 * XREFs of ??0?$atomic@H@std@@QEAA@H@Z
 * Callers:
 *     ??0atomic_ref_count@impl@winrt@@QEAA@I@Z
 * Callees:
 *     ??0?$_Atomic_integral_facade@I@std@@QEAA@AEBI@Z
 */

__int64 __fastcall std::atomic<int>::atomic<int>(_DWORD *a1)
{
  __int64 v1; // rcx
  int v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 1;
  std::_Atomic_integral_facade<unsigned int>::_Atomic_integral_facade<unsigned int>(a1, v3);
  return v1;
}
