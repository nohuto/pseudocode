/*
 * XREFs of ?v_Close@CPickerController@@MEAAXXZ @ 0x180420450
 * Callers:
 *     ?v_Close@CFilePickerController@@EEAAXXZ @ 0x18042DCA0 (-v_Close@CFilePickerController@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::v_Close(CPickerController *this)
{
  __int64 v2; // rcx
  HWND v3; // rcx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  int *v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 1;
  v2 = *((_QWORD *)this + 86);
  v5 = &v7;
  v4 = 17;
  v6 = 4;
  SetWindowCompositionAttribute(v2, &v4);
  v3 = (HWND)*((_QWORD *)this + 86);
  *((_BYTE *)this + 672) = 0;
  PostMessageW(v3, 0, 0LL, 0LL);
}
