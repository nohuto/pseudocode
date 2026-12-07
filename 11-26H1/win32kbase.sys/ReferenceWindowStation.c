/*
 * XREFs of ReferenceWindowStation
 * Callers:
 *     GetCurrentProcessAtomTable
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ReferenceWindowStation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v7)(__int64, __int64, __int64, __int64, int); // rax

  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1)
                                                                                     + 48)
                                                                         + 3112LL);
  if ( v7 )
  {
    return v7(a1, a2, 32LL, a4, 1);
  }
  else
  {
    return 3221225659LL;
  }
}
