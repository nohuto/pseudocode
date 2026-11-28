/*
 * XREFs of ?GetDisplayName@CCategoryDescription@@UEAAJPEAPEAG@Z @ 0x1804FD930
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CCategoryDescription::GetDisplayName(CCategoryDescription *this, unsigned __int16 **a2)
{
  __int64 v2; // rsi

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 64LL))(
             *((_QWORD *)this + 1),
             0LL,
             a2);
  else
    return SHStrDupW(*((LPCWSTR *)this + 2), a2);
}
