/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x180051FBC
 * Callers:
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x180016C58 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x180051CFC (--1COtherUsersFolder@@EEAA@XZ.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x1800FBE30 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1800FCEE0 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x180112FDC (--1CCommandFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@MEAAPEAXI@Z @ 0x1802A5450 (--_E-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  __int64 v1; // rdi
  void **result; // rax

  v1 = a1[1];
  result = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  *a1 = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  if ( v1 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
