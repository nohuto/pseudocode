/*
 * XREFs of ?GetTitle@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18029D5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetTopViewDescription @ 0x180207040 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CTopViewSubCommand::GetTitle(
        CTopViewSubCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // esi
  LPCWSTR psz; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = SHGetTopViewDescription(
         (struct _GUID *)((char *)this + 12),
         (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
         (__int64)&v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 80LL))(v7, &psz);
    if ( v4 >= 0 )
    {
      v4 = SHStrDupW(psz, a3);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
