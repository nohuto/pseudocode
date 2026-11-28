/*
 * XREFs of ??$Make@VCAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppsFolderItemState@@@12@XZ @ 0x180132994
 * Callers:
 *     ?CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E36E0 (-CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CAppsFolderItemState@@QEAA@XZ @ 0x180132A58 (--0CAppsFolderItemState@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CAppsFolderItemState **__fastcall Microsoft::WRL::Details::Make<CAppsFolderItemState>(CAppsFolderItemState **a1)
{
  CAppsFolderItemState *v2; // rax
  CAppsFolderItemState *v3; // rbp

  *a1 = 0LL;
  v2 = (CAppsFolderItemState *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CAppsFolderItemState::CAppsFolderItemState(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CAppsFolderItemState *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
