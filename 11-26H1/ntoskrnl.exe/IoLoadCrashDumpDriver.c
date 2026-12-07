/*
 * XREFs of IoLoadCrashDumpDriver
 * Callers:
 *     <none>
 * Callees:
 *     MmLoadSystemImage
 */

__int64 __fastcall IoLoadCrashDumpDriver(UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  const UNICODE_STRING *v5; // rax
  UNICODE_STRING *v6; // r8
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v7[0] = 0LL;
  if ( !IopAllowLoadCrashDumpDriver )
  {
    return 3221225474LL;
  }
  if ( *(_DWORD *)a2 != 24 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)a3 != 24 )
  {
    return 3221225485LL;
  }
  v5 = *(const UNICODE_STRING **)(a2 + 8);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  v6 = *(UNICODE_STRING **)(a2 + 16);
  if ( !v6 )
  {
    return 3221225485LL;
  }
  result = MmLoadSystemImage(a1, v5, v6, 2u, &v8, v7);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a3 + 8) = v8;
    *(_QWORD *)(a3 + 16) = v7[0];
  }
  return result;
}
