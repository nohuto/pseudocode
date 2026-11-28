/*
 * XREFs of CShellTreeWalker_CreateInstance @ 0x18038C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CShellTreeWalker_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  _DWORD *v6; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x4A0);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CShellTreeWalker::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
