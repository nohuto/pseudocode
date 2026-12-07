/*
 * XREFs of _lambda_760615a86f7bbdefc07fe0e92a446f56_::__lambda_760615a86f7bbdefc07fe0e92a446f56_
 * Callers:
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_760615a86f7bbdefc07fe0e92a446f56_::__lambda_760615a86f7bbdefc07fe0e92a446f56_(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
