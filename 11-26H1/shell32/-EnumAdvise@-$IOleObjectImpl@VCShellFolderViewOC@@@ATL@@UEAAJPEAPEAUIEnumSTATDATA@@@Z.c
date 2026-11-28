/*
 * XREFs of ?EnumAdvise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x1804E87A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::EnumAdvise(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d

  v2 = a1 - 176;
  v3 = -2147467259;
  if ( !a1 )
    v2 = 88LL;
  if ( *(_QWORD *)v2 )
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)v2 + 40LL))(
             *(_QWORD *)v2,
             a2,
             2147500037LL);
  return v3;
}
