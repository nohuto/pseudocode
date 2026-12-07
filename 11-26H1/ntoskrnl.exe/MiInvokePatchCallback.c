/*
 * XREFs of MiInvokePatchCallback
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiInvokePatchCallback(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // ecx
  _DWORD v6[4]; // [rsp+30h] [rbp-28h] BYREF

  v6[1] = *(_DWORD *)(a2 + 8);
  v6[2] = 0;
  v6[0] = 1;
  result = guard_dispatch_icall_no_overrides((__int64)v6, 12LL);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 )
  {
    KeBugCheckEx(0x1Au, (v5 != 1) + 333251LL, *(_QWORD *)(a1 + 48), *(_QWORD *)a2, (int)result);
  }
  return result;
}
