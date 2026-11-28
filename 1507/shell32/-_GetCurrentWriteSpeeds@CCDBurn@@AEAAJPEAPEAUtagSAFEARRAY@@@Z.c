/*
 * XREFs of ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1801F9690
 * Callers:
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FB6D0 (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18014BA3C (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F9BB0 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCurrentWriteSpeeds(CCDBurn *this, struct tagSAFEARRAY **a2)
{
  HRESULT DiscMaster; // ebx
  struct IDiscRecorder2 *v6; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF
  struct IDiscMaster2 *v8; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster((LPVOID *)&v8);
  if ( DiscMaster >= 0 )
  {
    v6 = 0LL;
    DiscMaster = CCDBurn::_GetDiscRecorderForDrive(v8, (const unsigned __int16 *)this + 66, &v6);
    if ( DiscMaster >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      DiscMaster = CoCreateInstance(
                     &CLSID_MsftDiscFormat2Data,
                     0LL,
                     0x17u,
                     &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                     (LPVOID *)SecuritySet);
      if ( DiscMaster >= 0 )
      {
        DiscMaster = (*(__int64 (__fastcall **)(_QWORD, struct IDiscRecorder2 *))(**(_QWORD **)SecuritySet + 96LL))(
                       *(_QWORD *)SecuritySet,
                       v6);
        if ( DiscMaster >= 0 )
          DiscMaster = (*(__int64 (__fastcall **)(_QWORD, struct tagSAFEARRAY **))(**(_QWORD **)SecuritySet + 288LL))(
                         *(_QWORD *)SecuritySet,
                         a2);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)DiscMaster;
}
