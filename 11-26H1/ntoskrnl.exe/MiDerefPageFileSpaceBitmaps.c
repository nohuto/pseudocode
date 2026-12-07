/*
 * XREFs of MiDerefPageFileSpaceBitmaps
 * Callers:
 *     MiChangePagingFileMaximum
 *     MiStoreWriteModifiedPagePrepare
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

_DWORD *__fastcall MiDerefPageFileSpaceBitmaps(__int64 a1, _DWORD **a2, int a3)
{
  _DWORD *v3; // rbx
  KIRQL v6; // al
  int v7; // ebp
  LONG *v8; // rcx
  _DWORD *result; // rax

  v3 = *a2;
  if ( a3 )
  {
    v6 = 17;
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
  }
  v7 = --*v3;
  if ( !a3 )
  {
    v8 = (LONG *)(a1 + 200);
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockExclusive(v8, v6);
    }
  }
  result = 0LL;
  if ( !v7 )
  {
    return v3;
  }
  return result;
}
