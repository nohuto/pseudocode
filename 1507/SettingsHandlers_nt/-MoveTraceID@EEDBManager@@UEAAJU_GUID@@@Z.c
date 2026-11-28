/*
 * XREFs of ?MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z @ 0x1802472D0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180247438 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 *     RegistryAllocAndGetString @ 0x180248E4C (RegistryAllocAndGetString.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EEDBManager::MoveTraceID(EEDBManager *this, struct _GUID *a2)
{
  HKEY *v4; // rax
  int v5; // ebx
  HKEY *v6; // rax
  __int64 v7; // rcx
  struct _GUID v9; // [rsp+40h] [rbp-10h] BYREF
  HKEY v10; // [rsp+88h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  BYTE *lpData; // [rsp+98h] [rbp+48h] BYREF

  v10 = 0LL;
  lpData = 0LL;
  hKey = 0LL;
  v9 = *a2;
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  v5 = EEDBManager::OpenEnrollmentKey(this, &v9, 0x2001Fu, (const unsigned __int16 *)&stru_1802D5C40, v4);
  if ( v5 >= 0 )
  {
    v9 = *a2;
    v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&v10);
    if ( EEDBManager::OpenEnrollmentKey(this, &v9, 0x20019u, 0LL, v6) >= 0 && (int)RegistryAllocAndGetString(v10) >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&lpData[2 * v7] );
      RegSetValueExW(hKey, L"LastSoapErrorTraceId", 0, 1u, lpData, 2 * v7);
      RegDeleteValueW(v10, L"LastSoapErrorTraceId");
    }
    v5 = 0;
  }
  if ( hKey )
    RegCloseKey(hKey);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release((void **)&lpData);
  if ( v10 )
    RegCloseKey(v10);
  return (unsigned int)v5;
}
