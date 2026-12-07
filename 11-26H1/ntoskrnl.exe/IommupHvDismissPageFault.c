/*
 * XREFs of IommupHvDismissPageFault
 * Callers:
 *     IommuProcessPageRequestQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvDismissPageFault(int a1, __int64 a2, __int16 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rcx
  ULONG_PTR v8; // rcx
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-28h]
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]

  v7 = a3 & 0x1FF;
  BugCheckParameter3 = 0LL;
  BugCheckParameter4 = 0LL;
  v13 = 0LL;
  v10 = a2;
  if ( a1 != -1 )
  {
    v7 |= ((unsigned __int64)(a1 & 0xFFFFF) << 11) | 0x400;
  }
  BugCheckParameter3 = v7 | 0x8000000000000000uLL;
  if ( a4 >= 0 )
  {
    if ( !a6 || IommupHvGpaAlwaysValid )
    {
      goto LABEL_9;
    }
    v8 = v7 | 0xC000000000000000uLL;
    BugCheckParameter4 = ((a6 & 8) != 0 ? 8 : 0) | a5 & 0xFFFFFFFFFFFFF000uLL | ((a6 & 4) != 0 ? 4 : 0) | ((a6 & 2) != 0 ? 2 : 0) | (unsigned __int64)(a6 & 1);
  }
  else
  {
    v8 = v7 | 0xA000000000000000uLL;
  }
  BugCheckParameter3 = v8;
LABEL_9:
  result = guard_dispatch_icall_no_overrides(1LL, &v10);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x159u, 0x3102uLL, (int)result, BugCheckParameter3, BugCheckParameter4);
  }
  return result;
}
