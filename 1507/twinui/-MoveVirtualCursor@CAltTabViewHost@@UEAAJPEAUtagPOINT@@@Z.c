/*
 * XREFs of ?MoveVirtualCursor@CAltTabViewHost@@UEAAJPEAUtagPOINT@@@Z @ 0x1803827F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAltTabViewHost::MoveVirtualCursor(CAltTabViewHost *this, struct tagPOINT *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 18);
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 245LL;
    v5 = 2147943568LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)v5);
    return v3;
  }
  v9 = *a2;
  v6 = (*(__int64 (__fastcall **)(__int64, struct tagPOINT *))(*(_QWORD *)v2 + 120LL))(v2, &v9);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = (unsigned int)v6;
    v4 = 246LL;
    goto LABEL_5;
  }
  return v3;
}
