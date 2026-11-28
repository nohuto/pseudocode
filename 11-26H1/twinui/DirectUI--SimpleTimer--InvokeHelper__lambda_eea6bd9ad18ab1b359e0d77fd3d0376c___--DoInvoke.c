/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___::DoInvoke @ 0x18024F9A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___::DoInvoke(
        __int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 result; // rax
  __int64 v4; // r8

  v1 = *(_QWORD **)(a1 + 8);
  v2 = v1[15];
  result = GetTickCount64() - v2;
  if ( result > 0x32 )
  {
    LOBYTE(v4) = 1;
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*v1 + 168LL))(v1, (__int64)v1 + 60, v4);
  }
  return result;
}
