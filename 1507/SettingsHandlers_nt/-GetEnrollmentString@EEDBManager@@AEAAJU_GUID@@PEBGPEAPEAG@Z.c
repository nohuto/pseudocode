/*
 * XREFs of ?GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z @ 0x18024689C
 * Callers:
 *     ?GetEnrollmentAadResourceUrl@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180245FF0 (-GetEnrollmentAadResourceUrl@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetEnrollmentCertStore@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x1802465E0 (-GetEnrollmentCertStore@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetEnrollmentClientCertThumbprint@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246610 (-GetEnrollmentClientCertThumbprint@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246640 (-GetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetEnrollmentDomainUser@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246670 (-GetEnrollmentDomainUser@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetEnrollmentPartnerOpaqueID@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246840 (-GetEnrollmentPartnerOpaqueID@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetEnrollmentSID@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246870 (-GetEnrollmentSID@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetEnrollmentUPN@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246B00 (-GetEnrollmentUPN@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetErrorContext@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246EC0 (-GetErrorContext@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetProviderID@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180247210 (-GetProviderID@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180247438 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall EEDBManager::GetEnrollmentString(
        EEDBManager *this,
        struct _GUID *a2,
        const WCHAR *a3,
        unsigned __int16 **a4)
{
  HKEY *v7; // rax
  signed int v8; // ebx
  LSTATUS ValueW; // eax
  DWORD v10; // ebx
  HANDLE ProcessHeap; // rax
  void *pvData; // rdi
  LSTATUS v13; // eax
  HKEY hkey[2]; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]
  DWORD pcbData; // [rsp+98h] [rbp+28h] BYREF

  v17 = -2LL;
  hkey[0] = 0LL;
  pcbData = 0;
  v16 = *a2;
  v7 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hkey);
  v8 = EEDBManager::OpenEnrollmentKey(this, &v16, 0x20019u, 0LL, v7);
  if ( v8 >= 0 )
  {
    ValueW = RegGetValueW(hkey[0], 0LL, a3, 2u, 0LL, 0LL, &pcbData);
    v8 = ValueW;
    if ( ValueW )
    {
      if ( ValueW > 0 )
        v8 = (unsigned __int16)ValueW | 0x80070000;
    }
    else
    {
      v10 = pcbData;
      ProcessHeap = GetProcessHeap();
      pvData = HeapAlloc(ProcessHeap, 8u, v10);
      *(_QWORD *)&v16.Data1 = pvData;
      if ( pvData )
      {
        v13 = RegGetValueW(hkey[0], 0LL, a3, 2u, 0LL, pvData, &pcbData);
        v8 = v13;
        if ( v13 )
        {
          if ( v13 > 0 )
            v8 = (unsigned __int16)v13 | 0x80070000;
        }
        else
        {
          *(_QWORD *)&v16.Data1 = 0LL;
          *a4 = (unsigned __int16 *)pvData;
          v8 = 0;
        }
      }
      else
      {
        v8 = -2147024882;
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release((void **)&v16);
    }
  }
  if ( hkey[0] )
    RegCloseKey(hkey[0]);
  return (unsigned int)v8;
}
