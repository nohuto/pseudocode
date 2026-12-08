/*
 * XREFs of MiReleaseInPageRefs
 * Callers:
 *     MiInvalidateCollidedIos
 * Callees:
 *     KeYieldProcessorEx
 *     MiDereferenceControlAreaPfnList
 *     MiGetSubsectionFromPte
 *     MiLockAndDecrementShareCount
 */

void __fastcall MiReleaseInPageRefs(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v2; // rcx
  __int64 *SubsectionFromPte; // rax
  _KSCHEDULING_GROUP_POLICY v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = 48 * (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( (*(_QWORD *)(v2 + 24) & 0x4000000000000000LL) != 0 )
  {
    KeBugCheckEx(0x1Au, 0x61950uLL, BugCheckParameter2, v2, *(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFFFFFFLL);
  }
  MiLockAndDecrementShareCount(v2, 2);
  v4.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v4);
    }
    while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
  }
  *(_QWORD *)(BugCheckParameter2 + 24) |= 0x4000000000000000uLL;
  if ( *(__int64 *)(BugCheckParameter2 + 40) < 0 && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0 )
  {
    SubsectionFromPte = (__int64 *)MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiDereferenceControlAreaPfnList(*SubsectionFromPte, (__int64)SubsectionFromPte, 1LL, 3);
  }
  else
  {
    *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
    *(_QWORD *)(BugCheckParameter2 + 16) &= ~4uLL;
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
}
