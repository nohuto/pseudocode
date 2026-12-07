/*
 * XREFs of MiRemoveVadEvent
 * Callers:
 *     MiHandleInsertedImageVad
 *     MiMapViewOfImageSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiRemoveVadEvent(__int64 a1, unsigned __int64 *a2)
{
  LONG *v2; // rdi
  unsigned __int64 *v5; // rbx
  KIRQL v6; // dl
  unsigned __int64 *i; // r8
  unsigned __int64 v8; // rcx

  v2 = (LONG *)(a1 + 64);
  v5 = 0LL;
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64));
  for ( i = (unsigned __int64 *)(*(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL); i; i = (unsigned __int64 *)*i )
  {
    v8 = *i;
    if ( i == a2 )
    {
      if ( v5 )
      {
        *v5 = v8;
      }
      else
      {
        *(_QWORD *)(a1 + 56) = v8 | *(_QWORD *)(a1 + 56) & 0xFLL;
      }
      break;
    }
    v5 = i;
  }
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v6);
  }
}
