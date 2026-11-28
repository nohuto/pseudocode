/*
 * XREFs of ?Insert@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAE@Z @ 0x1804FF190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::Insert(
        ModalWindowExperienceOptions *this,
        HSTRING a2,
        struct IInspectable *a3,
        unsigned __int8 *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, struct IInspectable *, unsigned __int8 *))(**((_QWORD **)this + 9)
                                                                                            + 80LL))(
         *((_QWORD *)this + 9),
         a2,
         a3,
         a4);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x122,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
