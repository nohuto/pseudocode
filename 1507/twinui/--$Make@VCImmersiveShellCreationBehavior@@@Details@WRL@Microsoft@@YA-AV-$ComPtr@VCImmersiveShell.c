/*
 * XREFs of ??$Make@VCImmersiveShellCreationBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveShellCreationBehavior@@@12@XZ @ 0x1800E9580
 * Callers:
 *     ?CreateImmersiveShellController@CImmersiveShellBuilder@@UEAAJPEAPEAUIImmersiveShellController@@@Z @ 0x1800E9410 (-CreateImmersiveShellController@CImmersiveShellBuilder@@UEAAJPEAPEAUIImmersiveShellController@@@.c)
 * Callees:
 *     ??0CImmersiveShellCreationBehavior@@QEAA@XZ @ 0x1800CE7A8 (--0CImmersiveShellCreationBehavior@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CImmersiveShellCreationBehavior **__fastcall Microsoft::WRL::Details::Make<CImmersiveShellCreationBehavior>(
        CImmersiveShellCreationBehavior **a1)
{
  CImmersiveShellCreationBehavior *v2; // rax
  CImmersiveShellCreationBehavior *v3; // rbp

  *a1 = 0LL;
  v2 = (CImmersiveShellCreationBehavior *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveShellCreationBehavior::CImmersiveShellCreationBehavior(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CImmersiveShellCreationBehavior *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
