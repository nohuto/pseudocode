/*
 * XREFs of ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18014B9AC
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18014B4C0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801F1C70 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18014BA3C (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 CCDBurn::_IsIMAPISupported(void)
{
  unsigned int v0; // esi
  __int16 v2; // [rsp+20h] [rbp-28h] BYREF
  LPVOID v3; // [rsp+28h] [rbp-20h] BYREF

  v0 = 0;
  v3 = 0LL;
  if ( (int)CCDBurn::_CreateDiscMaster(&v3) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v3 + 80LL))(v3, &v2) >= 0 )
  {
    LOBYTE(v0) = v2 != 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v3);
  return v0;
}
