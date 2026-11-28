/*
 * XREFs of ?GetAppLayout@TabletModePositioner@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x1804BE770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModePositioner::GetAppLayout(TabletModePositioner *this, struct IAppLayout **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( *((_DWORD *)this + 26) != 1 )
    return 2147947423LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IAppLayout **))(**((_QWORD **)this + 15) + 176LL))(
         *((_QWORD *)this + 15),
         &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
         a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1CB,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
