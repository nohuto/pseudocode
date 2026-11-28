/*
 * XREFs of EfsFindInCache @ 0x1401F11A4
 * Callers:
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 * Callees:
 *     CanCallerAccessCacheEntry @ 0x140035664 (CanCallerAccessCacheEntry.c)
 */

char __fastcall EfsFindInCache(_QWORD *a1, void **a2, __int64 a3, char a4)
{
  void *v4; // r15
  char v8; // di
  __int64 v9; // rbx
  __int64 *v10; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8

  v4 = *a2;
  v8 = 0;
  v9 = MEMORY[0xFFFFF78000000014];
  ExAcquireFastMutex(&stru_140097D10);
  v10 = (__int64 *)qword_140097D00;
  if ( (__int64 *)qword_140097D00 != &qword_140097D00 )
  {
    while ( v10 != &qword_140097D00 )
    {
      v12 = *(v10 - 6) - *a1;
      if ( !v12 )
        v12 = *(v10 - 5) - a1[1];
      if ( !v12 && v9 - *(v10 - 1) <= (unsigned int)dword_140097BC4 )
      {
        if ( RtlEqualSid(v4, *(PSID *)*(v10 - 4)) )
        {
          v13 = *(v10 - 3);
          if ( !v13 || CanCallerAccessCacheEntry(a3, a4, v13, *(v10 - 2)) )
          {
            v8 = 1;
            break;
          }
        }
      }
      v10 = (__int64 *)*v10;
    }
  }
  ExReleaseFastMutex(&stru_140097D10);
  return v8;
}
