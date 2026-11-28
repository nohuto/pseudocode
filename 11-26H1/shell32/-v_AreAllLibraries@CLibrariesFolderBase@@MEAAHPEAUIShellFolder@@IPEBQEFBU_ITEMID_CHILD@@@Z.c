/*
 * XREFs of ?v_AreAllLibraries@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1805A2930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::v_AreAllLibraries(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = 0LL;
  for ( result = 1LL; (unsigned int)v4 < a3; v4 = (unsigned int)(v4 + 1) )
  {
    if ( !(_DWORD)result )
      break;
    result = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, const struct _ITEMID_CHILD *const))(*(_QWORD *)this + 168LL))(
               this,
               a2,
               a4[v4]);
  }
  return result;
}
