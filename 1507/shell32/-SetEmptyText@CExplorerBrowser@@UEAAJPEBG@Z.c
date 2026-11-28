/*
 * XREFs of ?SetEmptyText@CExplorerBrowser@@UEAAJPEBG@Z @ 0x180398A80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::SetEmptyText(LPVOID *this, const unsigned __int16 *a2)
{
  HRESULT v4; // esi
  LPWSTR *v5; // r14
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v5 = (LPWSTR *)(this + 75);
    CoTaskMemFree(this[75]);
    v4 = SHStrDupW(a2, v5);
    if ( v4 >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this[33];
      if ( v6 )
      {
        v4 = (**v6)(v6, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v8);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, LPWSTR))(*(_QWORD *)v8 + 184LL))(v8, 0LL, *v5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
  return (unsigned int)v4;
}
