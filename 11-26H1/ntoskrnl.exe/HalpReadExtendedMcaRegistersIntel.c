/*
 * XREFs of HalpReadExtendedMcaRegistersIntel
 * Callers:
 *     HalpMcaPopulateErrorData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpReadExtendedMcaRegistersIntel(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v5; // ebx^2
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // rsi

  v5 = BYTE2(a1);
  result = guard_dispatch_icall_no_overrides(a3, 378LL, 0LL);
  if ( (result & 4) != 0 )
  {
    result = 24LL;
    v8 = v5;
    if ( v8 > 0x18 )
    {
      v8 = 24;
    }
    *(_DWORD *)(a4 + 64) = v8;
    if ( v8 > 8 )
    {
      result = guard_dispatch_icall_no_overrides(a3, 392LL, 0LL);
      if ( result )
      {
        v9 = 0LL;
        do
        {
          result = guard_dispatch_icall_no_overrides(a3, (unsigned int)(v9 + 384), 0LL);
          *(_QWORD *)(a4 + 8 * v9 + 72) = result;
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < v8 );
      }
    }
  }
  return result;
}
