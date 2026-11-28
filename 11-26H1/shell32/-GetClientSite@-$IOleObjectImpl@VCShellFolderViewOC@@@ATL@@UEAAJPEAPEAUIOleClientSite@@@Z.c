/*
 * XREFs of ?GetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x1804E8D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetClientSite(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( !a2 )
    return 2147500035LL;
  v4 = a1 - 168;
  if ( !a1 )
    v4 = 96LL;
  *a2 = *(_QWORD *)v4;
  v5 = *(_QWORD *)v4;
  if ( !v5 )
    return 2147500037LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
