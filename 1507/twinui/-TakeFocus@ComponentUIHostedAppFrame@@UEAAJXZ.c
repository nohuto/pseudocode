/*
 * XREFs of ?TakeFocus@ComponentUIHostedAppFrame@@UEAAJXZ @ 0x1803F6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::TakeFocus(ComponentUIHostedAppFrame *this)
{
  __int64 v1; // rdi
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 13);
  if ( v1 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v1 + 136LL))(*((_QWORD *)this + 13), 1LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v2);
  }
  return 0LL;
}
