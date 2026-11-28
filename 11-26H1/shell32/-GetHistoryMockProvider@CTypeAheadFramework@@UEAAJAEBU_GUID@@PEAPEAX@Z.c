/*
 * XREFs of ?GetHistoryMockProvider@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052C5E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTypeAheadFramework::GetHistoryMockProvider(
        CTypeAheadFramework *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *); // r9

  *a3 = 0LL;
  result = 2147500037LL;
  if ( (*((_BYTE *)this + 44) & 1) != 0 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 11);
    if ( v4 )
    {
      if ( *((_BYTE *)this + 40) )
        return (**v4)(*((_QWORD *)this + 11), a2);
    }
  }
  return result;
}
