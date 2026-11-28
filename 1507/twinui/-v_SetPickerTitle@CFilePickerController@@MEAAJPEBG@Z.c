/*
 * XREFs of ?v_SetPickerTitle@CFilePickerController@@MEAAJPEBG@Z @ 0x18042F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?v_SetPickerTitle@CPickerController@@MEAAJPEBG@Z @ 0x180420B70 (-v_SetPickerTitle@CPickerController@@MEAAJPEBG@Z.c)
 */

__int64 __fastcall CFilePickerController::v_SetPickerTitle(CFilePickerController *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 1424) )
  {
    v2 = *((_QWORD *)this + 174);
    if ( v2 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(*(_QWORD *)v2 + 136LL))(
             *((_QWORD *)this + 174),
             a2);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 1884LL;
LABEL_5:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v5,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v3);
        return v4;
      }
    }
  }
  else
  {
    v3 = CPickerController::v_SetPickerTitle(this, a2);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1889LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
