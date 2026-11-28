/*
 * XREFs of ?QueryContextMenu@CJumpViewContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180279FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::QueryContextMenu(
        CJumpViewContextMenuWrapper *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(**((_QWORD **)this + 3)
                                                                                            + 24LL))(
         *((_QWORD *)this + 3),
         a2,
         a3,
         a4,
         a5,
         a6);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x13,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
