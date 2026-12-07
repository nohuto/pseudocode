/*
 * XREFs of DbgkpLkmdSnapThreadInContext
 * Callers:
 *     DbgkpLkmdSnapThreadApc
 * Callees:
 *     __security_check_cookie
 *     DbgkpLkmdSnapDataEx
 *     DbgkpLkmdSnapKernelStack
 *     RtlCaptureContext
 */

__int64 __fastcall DbgkpLkmdSnapThreadInContext(__int64 *a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  char v8; // di
  __int64 v9; // [rsp+30h] [rbp-508h] BYREF
  _CONTEXT ContextRecord; // [rsp+40h] [rbp-4F8h] BYREF

  v9 = 0LL;
  result = DbgkpLkmdSnapDataEx((__int64)a1, a2, 1944LL, 3LL, 0LL, (__int64)&v9);
  if ( (int)result >= 0 )
  {
    a3[1] |= 1u;
    *a3 = 0;
    v7 = *a1;
    if ( *a1 )
    {
      if ( *(_QWORD *)(v7 + 8) )
      {
        v8 = 1;
      }
      else
      {
        *(_QWORD *)(v7 + 8) = a2;
        v8 = 0;
        *(_DWORD *)(v9 + 536) = 0;
      }
      *(_QWORD *)(v7 + 36992) = 0LL;
    }
    else
    {
      v8 = 1;
    }
    RtlCaptureContext(&ContextRecord);
    DbgkpLkmdSnapDataEx((__int64)a1, (__int64)&ContextRecord, 1232LL, 1LL, 0LL, 0LL);
    DbgkpLkmdSnapKernelStack((__int64)a1, a2, v9, v8, (__int64)&ContextRecord, (__int64)a3);
    return 0LL;
  }
  else
  {
    *a3 = result;
  }
  return result;
}
