/*
 * XREFs of MiAddNonSecuredPagesToDump
 * Callers:
 *     MmGetDumpRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiIsPageSecured
 */

__int64 __fastcall MiAddNonSecuredPagesToDump(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v6; // rbp
  __int64 v7; // r10
  unsigned int v8; // r11d
  __int64 v9; // rbx
  __int64 v10; // r10
  __int64 result; // rax

  v4 = a2;
  v6 = a2;
  v7 = 0LL;
  v8 = 0;
  v9 = 48 * a2 - 0x220000000000LL;
  while ( a3 )
  {
    if ( (unsigned int)MiIsPageSecured(v9) )
    {
      if ( v10 )
      {
        result = guard_dispatch_icall_no_overrides(a1, v6, v10, 2LL);
        v8 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v6 = v4 + 1;
      v7 = 0LL;
    }
    else
    {
      v7 = v10 + 1;
    }
    v9 += 48LL;
    ++v4;
    --a3;
  }
  if ( v7 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(a1, v6, v7, 2LL);
  }
  return v8;
}
