/*
 * XREFs of MiObtainPagefileHashes
 * Callers:
 *     MiValidatePagefilePageHash
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

void __fastcall MiObtainPagefileHashes(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  LONG *v4; // rbp
  unsigned int v9; // r8d
  unsigned __int64 i; // rdx
  int v11; // eax

  v4 = (LONG *)(a1 + 200);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 200));
  v9 = 0;
  for ( i = *(_QWORD *)(a1 + 184) + (unsigned int)(dword_140E3630C * a2); v9 < a3; i += (unsigned int)dword_140E3630C )
  {
    if ( (*(_QWORD *)(((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) != 0 )
    {
      *(_DWORD *)(a4 + 16LL * v9) = *(_DWORD *)i;
      if ( dword_140E36310 )
      {
        *(_QWORD *)(a4 + 16LL * v9 + 8) = *(_QWORD *)(i + 8);
        v11 = *(_DWORD *)(i + 4);
        goto LABEL_5;
      }
    }
    else
    {
      *(_DWORD *)(a4 + 16LL * v9) = 0;
    }
    v11 = 0;
    *(_QWORD *)(a4 + 16LL * v9 + 8) = 0LL;
LABEL_5:
    *(_DWORD *)(a4 + 16LL * v9++ + 4) = v11;
  }
  ExReleaseSpinLockSharedFromDpcLevel(v4);
}
