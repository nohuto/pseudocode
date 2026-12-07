/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ
 * Callers:
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ
 *     ??1CCommandFolder@@EEAA@XZ
 *     ??1CCommonPlaceFolder@@EEAA@XZ
 *     ??1CLayoutFolder@@EEAA@XZ
 *     ??1CPCSettingsFolder@@UEAA@XZ
 *     ??1CPublishedItemsFolder@@EEAA@XZ
 *     ??1CTasksFolder@@EEAA@XZ
 *     ??1LibraryQueryFolder@@UEAA@XZ
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  *a1 = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  v2 = a1[1];
  if ( v2 )
  {
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
