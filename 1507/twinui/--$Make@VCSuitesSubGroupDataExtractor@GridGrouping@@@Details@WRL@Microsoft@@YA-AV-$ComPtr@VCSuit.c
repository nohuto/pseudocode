/*
 * XREFs of ??$Make@VCSuitesSubGroupDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSuitesSubGroupDataExtractor@GridGrouping@@@12@XZ @ 0x1802B956C
 * Callers:
 *     ?_GetSuitesGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB20C (-_GetSuitesGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?GetGroupId@CNameSortGroupInfoExtractor@GridGrouping@@UEBAJIPEAUIShellItem@@PEAW4GROUP_ID@2@@Z @ 0x1802BD590 (-GetGroupId@CNameSortGroupInfoExtractor@GridGrouping@@UEBAJIPEAUIShellItem@@PEAW4GROUP_ID@2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSuitesSubGroupDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802B97B4 (--0CSuitesSubGroupDataExtractor@GridGrouping@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<GridGrouping::CSuitesSubGroupDataExtractor>(__int64 *a1)
{
  GridGrouping::CSuitesSubGroupDataExtractor *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (GridGrouping::CSuitesSubGroupDataExtractor *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = GridGrouping::CSuitesSubGroupDataExtractor::CSuitesSubGroupDataExtractor(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
