/*
 * XREFs of MiValidateMdlTracker
 * Callers:
 *     MmUnlockPages
 *     MmUpdateMdlTrackerForMdlSwitch
 * Callees:
 *     rapidhash_internal
 */

__int64 __fastcall MiValidateMdlTracker(ULONG_PTR BugCheckParameter3, int a2)
{
  ULONG_PTR v2; // rdi
  __int64 v4; // rax
  unsigned __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // r8

  v2 = *(_QWORD *)(BugCheckParameter3 + 24);
  v4 = *(_QWORD *)(BugCheckParameter3 + 40);
  v6 = (((*(_DWORD *)(v2 + 32) + *(_DWORD *)(v2 + 44)) & 0xFFF) + (unsigned __int64)*(unsigned int *)(v2 + 40) + 4095) >> 12;
  if ( v4 != v6 )
  {
    KeBugCheckEx(0x76u, 5uLL, *(_QWORD *)(BugCheckParameter3 + 24), BugCheckParameter3, v6 | (v4 << 32));
  }
  result = *(_QWORD *)(BugCheckParameter3 + 64);
  v8 = *(_QWORD *)(v2 + 48);
  if ( result != v8 )
  {
    KeBugCheckEx(0x76u, 6uLL, v2, BugCheckParameter3, v8 | (result << 32));
  }
  if ( a2 )
  {
    result = rapidhash_internal((unsigned __int8 *)(v2 + 48), 8 * v6, 0xBDD89AA982704029uLL);
    if ( *(_DWORD *)(BugCheckParameter3 + 60) != (_DWORD)result )
    {
      KeBugCheckEx(
        0x76u,
        7uLL,
        v2,
        BugCheckParameter3,
        (unsigned int)result | (*(_QWORD *)(BugCheckParameter3 + 64) << 32));
    }
  }
  return result;
}
