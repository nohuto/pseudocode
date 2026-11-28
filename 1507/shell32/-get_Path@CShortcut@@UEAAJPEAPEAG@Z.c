/*
 * XREFs of ?get_Path@CShortcut@@UEAAJPEAPEAG@Z @ 0x18052FF40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800B09A4 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShortcut::get_Path(CShortcut *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  OLECHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  result = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, __int64, _QWORD, _DWORD))(**((_QWORD **)this + 10) + 24LL))(
             *((_QWORD *)this + 10),
             psz,
             260LL,
             0LL,
             0);
  if ( (int)result >= 0 )
    return SHSysAllocString(psz, a2);
  return result;
}
