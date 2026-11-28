/*
 * XREFs of ?GetInternalError@EEDBManager@@UEAAJU_GUID@@PEAJ@Z @ 0x180246F80
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180247438 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::GetInternalError(EEDBManager *this, struct _GUID *a2, int *a3)
{
  HKEY *v5; // rax
  signed int v6; // ebx
  LSTATUS ValueW; // eax
  HKEY hkey[2]; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v10; // [rsp+50h] [rbp-10h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+18h] BYREF
  int pvData; // [rsp+88h] [rbp+28h] BYREF

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  pvData = 0;
  pcbData = 0;
  hkey[0] = 0LL;
  v10 = *a2;
  v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hkey);
  v6 = EEDBManager::OpenEnrollmentKey(this, &v10, 0x20019u, (const unsigned __int16 *)&stru_1802D5C40, v5);
  if ( v6 >= 0 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey[0], 0LL, L"LifecycleNotificationHResult", 0x10u, 0LL, &pvData, &pcbData);
    if ( ValueW )
    {
      if ( ValueW > 0 )
        v6 = (unsigned __int16)ValueW | 0x80070000;
      else
        v6 = ValueW;
    }
    else
    {
      *a3 = pvData;
    }
  }
  if ( hkey[0] )
    RegCloseKey(hkey[0]);
  return (unsigned int)v6;
}
