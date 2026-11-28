/*
 * XREFs of ?GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044CE90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x18044E4EC (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::GetInputParams(CLayoutFolder *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 348))(
             *((_QWORD *)this + 348),
             a2,
             a3);
  return result;
}
