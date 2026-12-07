/*
 * XREFs of MiResolveMappedFileFaultGetCopyExtents
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLookupFixupExtentByPte
 */

void __fastcall MiResolveMappedFileFaultGetCopyExtents(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdi
  LONG *v4; // rbp
  _BYTE *v5; // rax
  _BYTE *v6; // rsi

  if ( *(_QWORD *)(a1 + 48) )
  {
    v2 = 1;
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( (*(_DWORD *)(v3 + 56) & 0x20) == 0 || !*(_QWORD *)((*(_QWORD *)(v3 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 48) )
    {
      goto LABEL_10;
    }
    v4 = (LONG *)(v3 + 72);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
    v5 = MiLookupFixupExtentByPte(v3, *(const void **)(a1 + 8));
    v6 = v5;
    if ( !v5 || (*v5 & 1) != 0 )
    {
      v2 = 0;
      v6 = 0LL;
    }
    else
    {
      v2 = 1;
    }
    ExReleaseSpinLockSharedFromDpcLevel(v4);
    *(_QWORD *)(a1 + 72) = v6;
    if ( !v2 )
    {
LABEL_10:
      v2 = 2;
      *(_DWORD *)(a1 + 136) = 1;
    }
  }
  *(_DWORD *)(a1 + 56) = v2;
}
