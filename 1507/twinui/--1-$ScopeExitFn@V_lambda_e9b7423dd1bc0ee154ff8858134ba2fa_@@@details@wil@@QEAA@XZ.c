/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@details@wil@@QEAA@XZ @ 0x1804233F4
 * Callers:
 *     _CFilePickerController::ProtectFile_::_1_::dtor$3 @ 0x18042BC91 (_CFilePickerController--ProtectFile_--_1_--dtor$3.c)
 * Callees:
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x18042222C (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_>::~ScopeExitFn<_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    SHCoFreeArray<unsigned short>(**(LPVOID ***)a1, **(unsigned int **)(a1 + 8));
  }
}
