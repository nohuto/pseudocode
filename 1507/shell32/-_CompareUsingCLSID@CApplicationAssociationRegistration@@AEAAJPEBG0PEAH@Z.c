/*
 * XREFs of ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x18025FFD4
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x18025FD64 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x180260A2C (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_CompareUsingCLSID(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v6; // ebx
  int String; // edi
  WCHAR psz1[64]; // [rsp+30h] [rbp-2B8h] BYREF
  unsigned __int16 v10[264]; // [rsp+B0h] [rbp-238h] BYREF

  v6 = 0;
  String = StringCchPrintfW(v10, 260LL, L"SOFTWARE\\Classes\\%s\\CLSID", a2);
  if ( String >= 0 )
  {
    String = SHRegGetStringExW(HKEY_LOCAL_MACHINE, v10, 0LL, 2u, psz1, 0x40u);
    if ( String >= 0 )
    {
      LOBYTE(v6) = StrCmpIW(psz1, a3) == 0;
      *a4 = v6;
    }
  }
  return (unsigned int)String;
}
