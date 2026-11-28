/*
 * XREFs of _ResourceStringAllocCopyExSysAlloc @ 0x18057AA10
 * Callers:
 *     <none>
 * Callees:
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 */

__int64 __fastcall ResourceStringAllocCopyExSysAlloc(__int64 a1, unsigned __int64 a2, BSTR *a3)
{
  __int64 result; // rax
  BSTR v5; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 < 2 )
    return 2147942487LL;
  v6 = 0;
  result = ULongLongToUInt(a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = SysAllocStringByteLen(0LL, v6 - 2);
    if ( v5 )
    {
      *a3 = v5;
      return 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
