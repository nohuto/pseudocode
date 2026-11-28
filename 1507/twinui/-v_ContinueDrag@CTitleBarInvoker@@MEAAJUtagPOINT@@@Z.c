/*
 * XREFs of ?v_ContinueDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z @ 0x18024D9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTitleBarInvoker::v_ContinueDrag(CTitleBarInvoker *this, struct tagPOINT a2)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 15);
  if ( !v2 )
    return 2147500037LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, struct tagPOINT))(*(_QWORD *)v2 + 80LL))(*((_QWORD *)this + 15), a2);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x282,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
