/*
 * XREFs of ?QueryDynamicInfo@CAutoplayHandler@@UEAAJPEBGKPEAPEAGPEAH@Z @ 0x1802D7370
 * Callers:
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1802D6370 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x1802D963C (-_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAutoplayHandler::QueryDynamicInfo(
        CAutoplayHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        int *a5)
{
  HRESULT HandlerQuerySource; // esi
  struct IQuerySource *v10; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-40h]
  LPCOLESTR lpsz; // [rsp+40h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-28h] BYREF

  v11 = a3;
  *a4 = 0LL;
  v10 = 0LL;
  *a5 = 0;
  HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySource(this, &v10, 0LL);
  if ( HandlerQuerySource >= 0 )
  {
    HandlerQuerySource = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, LPCOLESTR *))(*(_QWORD *)v10 + 32LL))(
                           v10,
                           *((_QWORD *)this + 2),
                           L"DynamicHWHandlerCLSID",
                           &lpsz);
    if ( HandlerQuerySource < 0 )
    {
      HandlerQuerySource = 0;
    }
    else
    {
      *a5 = 1;
      if ( a2 )
      {
        HandlerQuerySource = CLSIDFromString(lpsz, &pclsid);
        if ( HandlerQuerySource >= 0 )
        {
          *(_QWORD *)SecuritySet = 0LL;
          HandlerQuerySource = CoCreateInstance(
                                 &pclsid,
                                 0LL,
                                 5u,
                                 &GUID_dc2601d7_059e_42fc_a09d_2afd21b6d5f7,
                                 (LPVOID *)SecuritySet);
          if ( HandlerQuerySource >= 0 )
            HandlerQuerySource = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, unsigned __int16 **))(**(_QWORD **)SecuritySet + 24LL))(
                                   *(_QWORD *)SecuritySet,
                                   a2,
                                   v11,
                                   a4);
          if ( *(_QWORD *)SecuritySet )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
      }
      CoTaskMemFree((LPVOID)lpsz);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)HandlerQuerySource;
}
