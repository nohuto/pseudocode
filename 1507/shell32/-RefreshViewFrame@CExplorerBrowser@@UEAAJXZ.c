/*
 * XREFs of ?RefreshViewFrame@CExplorerBrowser@@UEAAJXZ @ 0x1800F4850
 * Callers:
 *     <none>
 * Callees:
 *     GetLayoutDefinition @ 0x180061BC4 (GetLayoutDefinition.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::RefreshViewFrame(CExplorerBrowser *this)
{
  __int64 v1; // r8
  int LayoutDefinition; // esi
  __int64 v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 10);
  if ( !v1 )
    v1 = *((_QWORD *)this + 9);
  LayoutDefinition = GetLayoutDefinition(0, *((const ITEMIDLIST **)this + 14), v1, &v6);
  if ( LayoutDefinition >= 0 )
  {
    v4 = *((_QWORD *)this + 26);
    if ( v4 )
      LayoutDefinition = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v6);
    else
      LayoutDefinition = -2147418113;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)LayoutDefinition;
}
