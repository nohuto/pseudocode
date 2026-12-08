/*
 * XREFs of ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall PROPLISTVIEWDATA::Destroy(struct PROPLISTVIEWDATA *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  SafeRelease<IUpdatableItemSet>((IUnknown *)a1);
  SafeRelease<IUpdatableItemSet>((IUnknown *)a1 + 1);
  v2 = *((_QWORD *)a1 + 4);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)a1 + 4);
  v3 = *((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 2) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 3) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  LocalFree(a1);
}
