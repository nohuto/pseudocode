/*
 * XREFs of MiClearFilePointer
 * Callers:
 *     MiCheckControlArea
 *     MiCheckForControlAreaDeletion
 *     MiMarkControlAreaDeleted
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiClearFilePointer(__int64 a1)
{
  int v1; // edi
  unsigned __int64 v2; // rbx
  _QWORD *v3; // rax

  v1 = *(_DWORD *)(a1 + 56);
  if ( (v1 & 0x80000) == 0 )
  {
    *(_DWORD *)(a1 + 56) = v1 | 0x80000;
    v2 = *(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CB80);
    v3 = *(_QWORD **)(v2 + 40);
    if ( (v1 & 0x20) != 0 )
    {
      v3[2] = 0LL;
    }
    else
    {
      *v3 = 0LL;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
  }
}
