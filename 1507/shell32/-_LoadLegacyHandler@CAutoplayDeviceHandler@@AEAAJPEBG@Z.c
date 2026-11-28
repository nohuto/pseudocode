/*
 * XREFs of ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x1802DA7F8
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1802D5B50 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1802D4EB0 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_LoadLegacyHandler(LPVOID *this, const unsigned __int16 *a2)
{
  _QWORD *v2; // rsi
  PCWSTR *v5; // r14
  char **v6; // r15
  int DeviceProperties; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  __int64 v16; // [rsp+20h] [rbp-79h]
  __int64 v17; // [rsp+20h] [rbp-79h]
  LPVOID pv; // [rsp+30h] [rbp-69h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-61h] BYREF
  WCHAR pszOutBuf[64]; // [rsp+40h] [rbp-59h] BYREF

  v2 = this + 2;
  CoTaskMemFree(this[2]);
  v5 = (PCWSTR *)(this + 3);
  CoTaskMemFree(this[3]);
  v6 = (char **)(this + 4);
  CoTaskMemFree(this[4]);
  *v2 = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  DeviceProperties = GetDeviceProperties(a2, (LPVOID *)SecuritySet);
  if ( DeviceProperties >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD *))(**(_QWORD **)SecuritySet + 48LL))(
                         *(_QWORD *)SecuritySet,
                         L"DeviceHandlers",
                         v2);
    if ( DeviceProperties >= 0 )
    {
      DeviceProperties = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, PCWSTR *))(**(_QWORD **)SecuritySet + 48LL))(
                           *(_QWORD *)SecuritySet,
                           L"Label",
                           v5);
      if ( DeviceProperties >= 0 )
      {
        DeviceProperties = SHLoadIndirectString(*v5, pszOutBuf, 0x40u, 0LL);
        if ( DeviceProperties >= 0 )
        {
          CoTaskMemFree((LPVOID)*v5);
          v10 = -1LL;
          v11 = -1LL;
          do
            ++v11;
          while ( pszOutBuf[v11] );
          DeviceProperties = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, pszOutBuf, v11, v16, (char **)v5);
          if ( DeviceProperties >= 0 )
          {
            DeviceProperties = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, LPVOID *))(**(_QWORD **)SecuritySet + 56LL))(
                                 *(_QWORD *)SecuritySet,
                                 L"Icons",
                                 1LL,
                                 &pv);
            if ( DeviceProperties >= 0 )
            {
              v14 = (const WCHAR *)((char *)pv + 4);
              do
                ++v10;
              while ( v14[v10] );
              DeviceProperties = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v10, v17, v6);
              CoTaskMemFree(pv);
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)DeviceProperties;
}
