/*
 * XREFs of CPersonalStartMenu_CreateInstance @ 0x18049B390
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CStartMenuCallbackBase@@IEAA@H@Z @ 0x18049A780 (--0CStartMenuCallbackBase@@IEAA@H@Z.c)
 */

__int64 __fastcall CPersonalStartMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  CStartMenuCallbackBase *v6; // rax
  CStartMenuCallbackBase *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CStartMenuCallbackBase *)DirectUI::HAllocAndZero((DirectUI *)0x60);
  v7 = v6;
  if ( v6 )
  {
    CStartMenuCallbackBase::CStartMenuCallbackBase(v6);
    *(_QWORD *)v7 = &CPersonalProgramsMenuCallback::`vftable'{for `CStartMenuCallbackBase'};
    *((_QWORD *)v7 + 10) = &CPersonalProgramsMenuCallback::`vftable'{for `IShellItemFilter'};
    *((_QWORD *)v7 + 11) = &CPersonalProgramsMenuCallback::`vftable'{for `IStartMenuMSIAds'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CStartMenuCallbackBase *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CStartMenuCallbackBase *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
