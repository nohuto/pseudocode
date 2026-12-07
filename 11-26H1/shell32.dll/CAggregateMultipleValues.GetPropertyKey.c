/*
 * XREFs of ?GetPropertyKey@CAggregateMultipleValues@@UEAAJPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAggregateMultipleValues::GetPropertyKey(CAggregateMultipleValues *this, struct _tagpropertykey *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           a2);
}
