/*
 * XREFs of ?Invoke@EDPNotificationHost@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18044D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall EDPNotificationHost::Invoke(
        EDPNotificationHost *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IPopupCommand *, int *))(*(_QWORD *)a3 + 32LL))(a3, &v9);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x19F,
        (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    v7 = *((_QWORD *)this + 3);
    *((_DWORD *)this + 8) = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 296LL))(v7);
    PostQuitMessage(0);
  }
  return 0LL;
}
