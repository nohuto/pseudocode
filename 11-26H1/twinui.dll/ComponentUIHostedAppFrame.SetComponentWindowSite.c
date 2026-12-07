/*
 * XREFs of ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::SetComponentWindowSite(ComponentUIHostedAppFrame *this, IUnknown *pUnk)
{
  IAgileReference **v4; // rbx
  __int64 v5; // rcx
  HRESULT AgileReference; // eax
  unsigned __int32 v7; // ebx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (IAgileReference **)((char *)this + 104);
  v5 = *((_QWORD *)this + 13);
  *v4 = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288, pUnk, v4);
  v7 = AgileReference;
  if ( AgileReference >= 0 )
  {
    v9 = ComponentUIHostedAppFrame::RepositionComponentWindows(this, (const struct tagRECT *)((char *)this + 132));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        545LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v9);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      541LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)AgileReference);
    return v7;
  }
}
