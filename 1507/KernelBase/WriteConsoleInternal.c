/*
 * XREFs of WriteConsoleInternal @ 0x18000C310
 * Callers:
 *     WriteConsoleW @ 0x18000C2E0 (WriteConsoleW.c)
 *     WriteConsoleA @ 0x1800AAAA0 (WriteConsoleA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18000C568 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall WriteConsoleInternal(void *a1, __int64 a2, int a3, unsigned int *a4, char a5)
{
  __int64 result; // rax
  unsigned int v7; // ecx
  __int64 v8[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]
  char v10; // [rsp+6Ch] [rbp-1Ch]

  if ( !NtCurrentPeb()->ProcessParameters->ConsoleHandle )
    return 3221225480LL;
  v10 = a5;
  if ( a5 )
    LODWORD(v8[0]) = 2 * a3;
  else
    LODWORD(v8[0]) = a3;
  v8[1] = a2;
  result = ConsoleCallServerGeneric(a1, 8, (__int64)v8, 1, 0LL, 0);
  if ( (int)result >= 0 )
  {
    if ( a4 )
    {
      v7 = v9;
      *a4 = v9;
      if ( a5 )
        *a4 = v7 >> 1;
    }
  }
  if ( (_DWORD)result == -1073741811 )
    return 3221225480LL;
  return result;
}
