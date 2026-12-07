/*
 * XREFs of PiForEachDriverQueryRoutine
 * Callers:
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiForEachDriverQueryRoutine(int a1, const WCHAR *a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  unsigned int v6; // esi
  const WCHAR *v7; // rdi
  __int64 result; // rax
  __int64 v9; // rbx
  unsigned int v10; // ebp
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF

  v6 = a3;
  v7 = a2;
  result = 0LL;
  DestinationString = 0LL;
  if ( (a1 == 1 || a1 == 7) && a3 > 2 )
  {
    if ( a1 == 1 )
    {
      RtlInitUnicodeString(&DestinationString, a2);
      return guard_dispatch_icall_no_overrides(*a5, &DestinationString, a4, a5[2]);
    }
    else
    {
      while ( *v7 )
      {
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( v7[v9] );
        v10 = 2 * v9 + 2;
        if ( v6 < v10 )
        {
          return 0LL;
        }
        RtlInitUnicodeString(&DestinationString, v7);
        result = guard_dispatch_icall_no_overrides(*a5, &DestinationString, a4, a5[2]);
        if ( (int)result < 0 )
        {
          return result;
        }
        v6 -= v10;
        if ( v6 < 2 )
        {
          return result;
        }
        v7 += v9 + 1;
      }
    }
  }
  return result;
}
