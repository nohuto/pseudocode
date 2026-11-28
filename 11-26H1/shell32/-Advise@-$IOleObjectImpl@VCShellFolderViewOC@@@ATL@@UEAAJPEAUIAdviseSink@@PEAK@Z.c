/*
 * XREFs of ?Advise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x1804E7040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::Advise(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  HRESULT result; // eax

  v3 = a1 - 176;
  if ( !a1 )
    v3 = 88LL;
  if ( *(_QWORD *)v3 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)v3 + 24LL))(*(_QWORD *)v3, a2, a3);
  result = CreateOleAdviseHolder((LPOLEADVISEHOLDER *)v3);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)v3 + 24LL))(*(_QWORD *)v3, a2, a3);
  return result;
}
