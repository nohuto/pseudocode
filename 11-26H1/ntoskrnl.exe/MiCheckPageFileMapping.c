/*
 * XREFs of MiCheckPageFileMapping
 * Callers:
 *     MiCreatePagingFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 __fastcall MiCheckPageFileMapping(__int64 a1)
{
  KIRQL v3; // al
  _QWORD *v4; // rcx
  unsigned int v5; // ebx

  if ( !*(_QWORD *)(a1 + 40) )
  {
    return 0LL;
  }
  v3 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
  v4 = *(_QWORD **)(a1 + 40);
  if ( v4 )
  {
    if ( *v4 || (v5 = 0, v4[2]) )
    {
      v5 = -1073741747;
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2CB80, v3);
  }
  return v5;
}
