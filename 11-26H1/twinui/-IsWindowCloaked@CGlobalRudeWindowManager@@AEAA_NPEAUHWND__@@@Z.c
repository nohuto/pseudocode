/*
 * XREFs of ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x18005BB00
 * Callers:
 *     _lambda_25495582e01c220b49bc381fe2ef8aa2_::operator() @ 0x1802D44DC (_lambda_25495582e01c220b49bc381fe2ef8aa2_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::IsWindowCloaked(CGlobalRudeWindowManager *this, HWND a2)
{
  __int64 v4; // rcx
  unsigned __int8 v5; // bl
  __int64 v6; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = *((_QWORD *)this + 101);
  if ( !v4 || (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, a2, &v11) < 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 72LL))(*((_QWORD *)this + 100), a2);
    goto LABEL_4;
  }
  v10 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 88LL))(v11, &v10);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D7,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  if ( v10 )
  {
LABEL_9:
    v5 = 0;
    goto LABEL_4;
  }
  v5 = 1;
LABEL_4:
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
