/*
 * XREFs of ??$Make@VCFilePickerController@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x18042201C
 * Callers:
 *     ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804238AC (-CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x180422608 (--0CFilePickerController@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CFilePickerController **__fastcall Microsoft::WRL::Details::Make<CFilePickerController>(CFilePickerController **a1)
{
  CFilePickerController *v2; // rax
  CFilePickerController *v3; // rbp

  *a1 = 0LL;
  v2 = (CFilePickerController *)operator new(0x608uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CFilePickerController::CFilePickerController(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
