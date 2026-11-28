/*
 * XREFs of ?put_GroupBy@CShellFolderView@@UEAAJPEAG@Z @ 0x18052D980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18052CDDC (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::put_GroupBy(CShellFolderView *this, OLECHAR *pszCanonicalName)
{
  HRESULT v5; // esi
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-38h] BYREF

  if ( !SysStringLen(pszCanonicalName) )
    return 2147942487LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = PSGetPropertyDescriptionByName(pszCanonicalName, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 24LL))(ppv, v8);
      if ( v5 >= 0 )
      {
        v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15))(
               *((_QWORD *)this + 15),
               &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
               &v7);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v7 + 136LL))(v7, v8, 1LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
