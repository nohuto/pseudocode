/*
 * XREFs of ?v_GetForegroundColor@CFilePickerController@@EEAAJPEAK@Z @ 0x18042E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?v_GetForegroundColor@CPickerController@@MEAAJPEAK@Z @ 0x180420690 (-v_GetForegroundColor@CPickerController@@MEAAJPEAK@Z.c)
 */

__int64 __fastcall CFilePickerController::v_GetForegroundColor(CFilePickerController *this, unsigned int *a2)
{
  int ForegroundColor; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 1424) )
  {
    *a2 = *((_DWORD *)this + 369);
    return 0LL;
  }
  ForegroundColor = CPickerController::v_GetForegroundColor(this, a2);
  v4 = ForegroundColor;
  if ( ForegroundColor >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x3DF,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)ForegroundColor);
  return v4;
}
