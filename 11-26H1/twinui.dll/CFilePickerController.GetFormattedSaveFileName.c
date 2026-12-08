/*
 * XREFs of ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFilePickerController::GetFormattedSaveFileName(CFilePickerController *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = CFilePickerController::CacheCurrentFileName(this);
  if ( v4 < 0 )
  {
    v5 = 1029LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
         (RTL_SRWLOCK *)this + 128,
         a2);
  if ( v4 < 0 )
  {
    v5 = 1030LL;
    goto LABEL_3;
  }
  return 0LL;
}
