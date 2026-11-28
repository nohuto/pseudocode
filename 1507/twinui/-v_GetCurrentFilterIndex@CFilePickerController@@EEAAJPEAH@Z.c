/*
 * XREFs of ?v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z @ 0x18042E440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?v_GetCurrentFilterIndex@CPickerController@@MEAAJPEAH@Z @ 0x180420640 (-v_GetCurrentFilterIndex@CPickerController@@MEAAJPEAH@Z.c)
 */

__int64 __fastcall CFilePickerController::v_GetCurrentFilterIndex(CFilePickerController *this, int *a2)
{
  int CurrentFilterIndex; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  if ( *((_BYTE *)this + 1424) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 174) + 48LL))(*((_QWORD *)this + 174), &v10);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 1905LL;
      goto LABEL_10;
    }
    if ( !v10 )
    {
      v4 = -2147467259;
      v6 = 1915LL;
      v5 = 2147500037LL;
      goto LABEL_10;
    }
    *a2 = v10 - 1;
    return 0LL;
  }
  CurrentFilterIndex = CPickerController::v_GetCurrentFilterIndex(this, a2);
  v4 = CurrentFilterIndex;
  if ( CurrentFilterIndex >= 0 )
    return 0LL;
  v5 = (unsigned int)CurrentFilterIndex;
  v6 = 1900LL;
LABEL_10:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)v5);
  return v4;
}
