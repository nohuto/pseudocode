/*
 * XREFs of EfsFindInCache @ 0x1C01E8590
 * Callers:
 *     EfspPostCreate @ 0x1C01E6CC0 (EfspPostCreate.c)
 * Callees:
 *     CanCallerAccessCacheEntry @ 0x1C004B8C4 (CanCallerAccessCacheEntry.c)
 */

char __fastcall EfsFindInCache(_QWORD *a1, void **a2, __int64 a3)
{
  void *v3; // r12
  char v5; // di
  __int64 v7; // rbx
  __int64 *i; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx

  v3 = *a2;
  v5 = 0;
  v7 = MEMORY[0xFFFFF78000000014];
  ExAcquireFastMutex(&stru_1C0075550);
  for ( i = (__int64 *)qword_1C0075540; i != &qword_1C0075540; i = (__int64 *)*i )
  {
    v9 = *(i - 5) - *a1;
    if ( !v9 )
      v9 = *(i - 4) - a1[1];
    if ( !v9 && v7 - *(i - 1) <= (unsigned int)dword_1C0075404 )
    {
      if ( RtlEqualSid(v3, *(PSID *)*(i - 3)) )
      {
        v10 = *(i - 2);
        if ( !v10 || CanCallerAccessCacheEntry(a3, v10) )
        {
          v5 = 1;
          break;
        }
      }
    }
  }
  ExReleaseFastMutex(&stru_1C0075550);
  return v5;
}
