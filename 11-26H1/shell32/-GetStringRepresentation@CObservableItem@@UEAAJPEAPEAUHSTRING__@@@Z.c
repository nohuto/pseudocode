/*
 * XREFs of ?GetStringRepresentation@CObservableItem@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180379950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CObservableItem::GetStringRepresentation(CObservableItem *this, HSTRING *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = *((_QWORD *)this + 19);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  return result;
}
