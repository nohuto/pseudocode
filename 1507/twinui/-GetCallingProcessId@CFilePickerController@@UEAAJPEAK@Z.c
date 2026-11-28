/*
 * XREFs of ?GetCallingProcessId@CFilePickerController@@UEAAJPEAK@Z @ 0x180424F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFilePickerController::GetCallingProcessId(CFilePickerController *this, unsigned int *a2)
{
  HWND v2; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v2 = (HWND)*((_QWORD *)this + 90);
  if ( v2 )
  {
    if ( GetWindowThreadProcessId(v2, a2) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0x859,
               (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
               v4);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x858,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
