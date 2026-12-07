/*
 * XREFs of HalMatchAcpiOemTableId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     HalpAcpiGetTableWork
 *     KeReleaseGuardedMutex
 *     memcmp
 *     memmove
 */

__int64 __fastcall HalMatchAcpiOemTableId(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // edi
  int v6; // ebx
  char *TableWork; // rbx
  _BYTE *v8; // rdx
  size_t v9; // r8
  __int64 Buf1; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  if ( a4 == 2 )
  {
    if ( *(_QWORD *)a3 )
    {
      if ( *(_QWORD *)(a3 + 8) )
      {
        v6 = **(_DWORD **)a3;
        ExAcquireFastMutex(&HalpAcpiTableCacheLock);
        TableWork = HalpAcpiGetTableWork(0LL, v6, 0LL, 0LL);
        KeReleaseGuardedMutex(&HalpAcpiTableCacheLock);
        if ( TableWork )
        {
          v8 = *(_BYTE **)(a3 + 8);
          v9 = -1LL;
          Buf1 = 0LL;
          do
          {
            ++v9;
          }
          while ( v8[v9] );
          if ( v9 == 1 && *v8 == 42 )
          {
            return 2;
          }
          else
          {
            if ( v9 > 8 )
            {
              v9 = 8LL;
            }
            memmove(&Buf1, v8, v9);
            return memcmp(&Buf1, TableWork + 16, 8uLL) == 0 ? 2 : 0;
          }
        }
      }
    }
  }
  return v5;
}
