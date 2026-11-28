/*
 * XREFs of ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1800032F0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800309E0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CAssocHandler::GetAppID(CAssocHandler *this, unsigned __int16 **a2)
{
  LPCWSTR *v2; // rbx
  void (__fastcall *v4)(_QWORD, __int64, _QWORD, char *); // rbp

  *a2 = 0LL;
  v2 = (LPCWSTR *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
  {
    v4 = *(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 3) + 24LL);
    if ( (char *)v4 == (char *)CAssocProgidElement::QueryString )
      CAssocProgidElement::QueryString(*((_QWORD *)this + 3), 458757LL, 0LL, (char *)this + 136);
    else
      v4(*((_QWORD *)this + 3), 458757LL, 0LL, (char *)this + 136);
  }
  if ( *v2 )
    return SHStrDupW(*v2, a2);
  else
    return -2147467259;
}
