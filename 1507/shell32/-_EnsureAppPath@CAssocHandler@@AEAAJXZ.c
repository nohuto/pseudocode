/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x18000350C
 * Callers:
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x180003230 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1800034B4 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180255DF0 (-GetName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800309E0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  __int64 v2; // rsi
  char *v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, char *); // rbp
  int String; // eax

  if ( !*((_DWORD *)this + 60) )
  {
    v2 = *((_QWORD *)this + 10);
    v3 = (char *)this + 216;
    *((_DWORD *)this + 60) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 216);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    v4 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v2 + 24LL);
    if ( (char *)v4 == (char *)CAssocProgidElement::QueryString )
      String = CAssocProgidElement::QueryString(v2, 33619975LL, 0LL, v3);
    else
      String = v4(v2, 33619975LL, 0LL, v3);
    *((_DWORD *)this + 61) = String;
  }
  return *((unsigned int *)this + 61);
}
