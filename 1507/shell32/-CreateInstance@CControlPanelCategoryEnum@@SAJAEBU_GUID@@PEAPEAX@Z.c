/*
 * XREFs of ?CreateInstance@CControlPanelCategoryEnum@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801111D8
 * Callers:
 *     ?EnumObjects@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180107150 (-EnumObjects@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CControlPanelCategoryEnum::CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  unsigned int v5; // esi

  *a2 = 0LL;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0LL;
    *((_DWORD *)v3 + 6) = 1;
    *v3 = &CControlPanelCategoryEnum::`vftable'{for `CObjectWithSite'};
    v3[2] = &CControlPanelCategoryEnum::`vftable'{for `IEnumIDList'};
    *((_DWORD *)v3 + 8) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, void **))*v4)(v4, &GUID_000214f2_0000_0000_c000_000000000046, a2);
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
