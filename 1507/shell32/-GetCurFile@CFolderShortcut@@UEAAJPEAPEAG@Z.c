/*
 * XREFs of ?GetCurFile@CFolderShortcut@@UEAAJPEAPEAG@Z @ 0x18034D540
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderShortcut::GetCurFile(LPCWSTR *this, unsigned __int16 **a2)
{
  int v3; // esi
  __int64 (__fastcall ***v4)(LPCWSTR, GUID *, __int64 *); // rdi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( this[21] )
  {
    return (unsigned int)SHStrDupW(this[21], a2);
  }
  else
  {
    v4 = (__int64 (__fastcall ***)(LPCWSTR, GUID *, __int64 *))this[18];
    if ( v4 )
    {
      v3 = (**v4)(this[18], &GUID_0000010b_0000_0000_c000_000000000046, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 64LL))(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v3;
}
