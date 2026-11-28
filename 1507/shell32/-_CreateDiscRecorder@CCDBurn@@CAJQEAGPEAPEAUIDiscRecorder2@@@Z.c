/*
 * XREFs of ?_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F691C
 * Callers:
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1801FA708 (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_CreateDiscRecorder(unsigned __int16 *const a1, struct IDiscRecorder2 **a2)
{
  HRESULT Instance; // ebx
  struct IDiscRecorder2 *v5; // rax
  struct IDiscRecorder2 *v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftDiscRecorder2,
               0LL,
               0x17u,
               &GUID_27354133_7f64_5b0f_8f00_5d77afbe261e,
               (LPVOID *)&v7);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IDiscRecorder2 *, unsigned __int16 *const))v7->lpVtbl->InitializeDiscRecorder)(
                 v7,
                 a1);
    if ( Instance >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)Instance;
}
