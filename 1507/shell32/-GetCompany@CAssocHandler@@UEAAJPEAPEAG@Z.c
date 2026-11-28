/*
 * XREFs of ?GetCompany@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180255CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CAssocHandler::GetCompany(CAssocHandler *this, unsigned __int16 **a2)
{
  LPCWSTR *v2; // rsi

  *a2 = 0LL;
  v2 = (LPCWSTR *)((char *)this + 160);
  if ( !*((_QWORD *)this + 20) )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 7) + 24LL))(
      *((_QWORD *)this + 7),
      35061785LL,
      0LL,
      (char *)this + 160);
  if ( *v2 )
    return SHStrDupW(*v2, a2);
  else
    return -2147467259;
}
