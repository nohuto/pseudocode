/*
 * XREFs of ?AppendValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAggregateMultipleValues::AppendValue(
        CAggregateMultipleValues *this,
        const struct tagPROPVARIANT *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), &v5);
  if ( (int)result >= 0 )
  {
    return CAggregateMultipleValues::InsertValue((HDSA *)this, v5, a2);
  }
  return result;
}
