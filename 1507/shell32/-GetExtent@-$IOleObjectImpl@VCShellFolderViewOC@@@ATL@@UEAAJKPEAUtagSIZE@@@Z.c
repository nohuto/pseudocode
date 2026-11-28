/*
 * XREFs of ?GetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAUtagSIZE@@@Z @ 0x1804AA1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetExtent(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax

  if ( a1 )
    v3 = a1 - 264;
  else
    v3 = 0LL;
  if ( a2 != 1 )
    return 2147500037LL;
  if ( !a3 )
    return 2147500035LL;
  *a3 = *(_QWORD *)(v3 + 128);
  return 0LL;
}
