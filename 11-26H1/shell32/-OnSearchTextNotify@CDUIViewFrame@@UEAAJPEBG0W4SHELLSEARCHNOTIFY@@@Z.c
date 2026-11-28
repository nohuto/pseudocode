/*
 * XREFs of ?OnSearchTextNotify@CDUIViewFrame@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18044BAA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::OnSearchTextNotify(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 192);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 0LL;
}
