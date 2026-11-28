/*
 * XREFs of CMenuDeskBar_CreateInstance @ 0x1805353A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CMenuDeskBar@@QEAA@XZ @ 0x180533470 (--0CMenuDeskBar@@QEAA@XZ.c)
 */

__int64 __fastcall CMenuDeskBar_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  CMenuDeskBar *v6; // rax
  CMenuDeskBar *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMenuDeskBar *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  if ( v6 )
    v7 = CMenuDeskBar::CMenuDeskBar(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CMenuDeskBar *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CMenuDeskBar *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
