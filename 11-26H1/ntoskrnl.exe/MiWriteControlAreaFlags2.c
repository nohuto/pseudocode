/*
 * XREFs of MiWriteControlAreaFlags2
 * Callers:
 *     MiAllocateAweInfo
 *     MiCreatePagingFileFinish
 *     MiMarkImageActive
 *     MiSelectImageBase
 *     MiStrongCodeImage
 *     MiValidateImageHeader
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiWriteControlAreaFlags2(__int64 a1, int a2, int a3, int a4)
{
  KIRQL v8; // al
  LONG *v9; // rcx

  if ( a4 )
  {
    v8 = 17;
  }
  else
  {
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  }
  *(_DWORD *)(a1 + 92) = a2 | *(_DWORD *)(a1 + 92) & ~a3;
  if ( !a4 )
  {
    v9 = (LONG *)(a1 + 72);
    if ( v8 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockExclusive(v9, v8);
    }
  }
}
