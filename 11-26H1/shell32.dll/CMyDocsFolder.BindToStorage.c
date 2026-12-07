/*
 * XREFs of ?BindToStorage@CMyDocsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMyDocsFolder::BindToStorage(
        CMyDocsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(**((_QWORD **)this + 4) + 48LL))(
             *((_QWORD *)this + 4),
             a2,
             a3,
             a4,
             a5);
  }
  return result;
}
