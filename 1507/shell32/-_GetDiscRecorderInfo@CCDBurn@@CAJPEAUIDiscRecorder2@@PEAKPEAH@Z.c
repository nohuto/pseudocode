/*
 * XREFs of ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x1801F9CDC
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801F1C70 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z @ 0x1801F31F0 (-MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z.c)
 *     ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1801FBDE4 (-_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 */

__int64 __fastcall CCDBurn::_GetDiscRecorderInfo(struct IDiscRecorder2 *a1, unsigned int *a2, int *a3)
{
  int v6; // ebx
  unsigned int v7; // eax
  void *v8; // rcx
  HRESULT Instance; // esi
  int IsRecorderSupportedForImapiOperation; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct IDiscFormat2 *ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  v14 = 0LL;
  *a2 = 1;
  if ( a1
    && (((void (__fastcall *)(struct IDiscRecorder2 *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
          a1,
          &GUID_27354132_7f64_5b0f_8f00_5d77afbe261e,
          &v14),
        v14) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, struct IDiscFormat2 **))(*(_QWORD *)v14 + 128LL))(
           v14,
           0LL,
           &pv,
           &ppv);
    if ( v6 >= 0 )
    {
      v7 = MapImapiDriveProfilesToHWDDC((enum _IMAPI_PROFILE_TYPE *)pv, (unsigned int)ppv);
      v8 = pv;
      *a2 = v7;
      CoTaskMemFree(v8);
    }
    ppv = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_MsftDiscFormat2Data,
                 0LL,
                 0x17u,
                 &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      IsRecorderSupportedForImapiOperation = CCDBurn::_IsRecorderSupportedForImapiOperation(ppv, a1, a3);
      Instance = IsRecorderSupportedForImapiOperation;
      if ( v6 < 0 && IsRecorderSupportedForImapiOperation >= 0 && *a3 )
        *a2 |= 2u;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
    if ( Instance >= 0 && v6 < 0 )
    {
      pv = 0LL;
      Instance = CoCreateInstance(
                   &CLSID_MsftDiscFormat2Erase,
                   0LL,
                   0x17u,
                   &GUID_27354156_8f64_5b0f_8f00_5d77afbe261e,
                   &pv);
      if ( Instance >= 0 )
      {
        Instance = CCDBurn::_IsRecorderSupportedForImapiOperation((struct IDiscFormat2 *)pv, a1, (int *)&ppv);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)ppv )
            *a2 |= 4u;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pv);
    }
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)Instance;
}
