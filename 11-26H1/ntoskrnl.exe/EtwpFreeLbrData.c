/*
 * XREFs of EtwpFreeLbrData
 * Callers:
 *     EtwpFreeLoggerContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

void __fastcall EtwpFreeLbrData(__int64 a1)
{
  unsigned int *v2; // rax
  __int64 v3; // rcx

  if ( (*(_DWORD *)(a1 + 816) & 0x8000) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)&qword_140E28B40);
  }
  v2 = *(unsigned int **)(a1 + 1072);
  if ( v2 )
  {
    v3 = *v2;
    if ( (_DWORD)v3 )
    {
      guard_dispatch_icall_no_overrides(v3);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 1072), 0);
    *(_QWORD *)(a1 + 1072) = 0LL;
  }
}
