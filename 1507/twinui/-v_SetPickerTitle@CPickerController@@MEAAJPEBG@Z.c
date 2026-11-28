/*
 * XREFs of ?v_SetPickerTitle@CPickerController@@MEAAJPEBG@Z @ 0x180420B70
 * Callers:
 *     ?v_SetPickerTitle@CFilePickerController@@MEAAJPEBG@Z @ 0x18042F4A0 (-v_SetPickerTitle@CFilePickerController@@MEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::v_SetPickerTitle(CPickerController *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 92) + 88LL))(
         *((_QWORD *)this + 92),
         a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 4481LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\picker\\controller.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( !*((_QWORD *)this + 108) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 96LL))(*((_QWORD *)this + 92));
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 4484LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
