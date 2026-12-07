/*
 * XREFs of MiFlushDataSection
 * Callers:
 *     MiCreateImageMapHeader
 * Callees:
 *     CcFlushCachePriv
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockSectionControlArea
 *     MmFlushSection
 */

__int64 __fastcall MiFlushDataSection(__int64 a1, _DWORD *a2)
{
  __int64 *v4; // rcx
  __int64 result; // rax
  LONG *v6; // rcx
  int v7; // ebx
  void *v8; // rcx
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF
  KIRQL OldIrql; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0;
  OldIrql = 0;
  v4 = *(__int64 **)(a1 + 40);
  v9 = 0LL;
  result = MiLockSectionControlArea(v4, 1, &OldIrql);
  if ( result )
  {
    if ( *(_DWORD *)(result + 92) || *(_QWORD *)(result + 112) > 1uLL )
    {
      *a2 = 1;
    }
    v6 = (LONG *)(result + 72);
    v7 = *(_DWORD *)(result + 88);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v6);
    }
    else
    {
      ExReleaseSpinLockExclusive(v6, OldIrql);
    }
    v8 = *(void **)(a1 + 40);
    if ( v7 )
    {
      CcFlushCachePriv(v8, (__int64)&CcFlushForImageSection, 0, 0LL, 0, &v9, 0LL);
      return (unsigned int)v9;
    }
    else
    {
      return MmFlushSection((__int64 *)v8, 0LL, 0LL, 0LL, &v9, 1);
    }
  }
  return result;
}
