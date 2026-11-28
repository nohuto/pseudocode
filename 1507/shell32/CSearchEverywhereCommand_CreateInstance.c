/*
 * XREFs of CSearchEverywhereCommand_CreateInstance @ 0x18023F9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSearchEverywhereCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  _QWORD *v6; // rax
  _QWORD *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[4] = 1LL;
    *((_DWORD *)v6 + 13) = 1;
    *v6 = &CSearchEverywhereTask::`vftable'{for `CObjectWithSite'};
    v6[2] = &CUICommandObject::`vftable'{for `IUICommand2'};
    v6[3] = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
    v6[5] = 0LL;
    *((_DWORD *)v6 + 12) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
