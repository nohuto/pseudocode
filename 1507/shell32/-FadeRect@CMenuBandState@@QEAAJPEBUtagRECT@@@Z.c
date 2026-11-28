/*
 * XREFs of ?FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z @ 0x180539AD0
 * Callers:
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180547278 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuBandState::FadeRect(CMenuBandState *this, const struct tagRECT *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  int pvParam; // [rsp+20h] [rbp-28h] BYREF

  pvParam = 0;
  v4 = -2147023673;
  SystemParametersInfoW(0x1014u, 0, &pvParam, 0);
  v5 = *((_QWORD *)this + 2);
  if ( v5 && pvParam )
    return (*(unsigned int (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v5 + 24LL))(v5, a2);
  return v4;
}
