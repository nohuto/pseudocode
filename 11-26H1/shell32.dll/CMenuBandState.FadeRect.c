/*
 * XREFs of ?FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z
 * Callers:
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBandState::FadeRect(CMenuBandState *this, const struct tagRECT *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  v4 = -2147023673;
  SystemParametersInfoW(0x1014u, 0, &pvParam, 0);
  v5 = *((_QWORD *)this + 2);
  if ( v5 && pvParam )
  {
    return (*(unsigned int (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v5 + 24LL))(v5, a2);
  }
  return v4;
}
