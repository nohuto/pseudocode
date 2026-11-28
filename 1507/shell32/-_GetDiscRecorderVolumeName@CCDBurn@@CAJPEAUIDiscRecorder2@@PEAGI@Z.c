/*
 * XREFs of ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1801F9E90
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801F1C70 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F9BB0 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetDiscRecorderVolumeName(struct IDiscRecorder2 *a1, char *a2)
{
  int v3; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-28h] BYREF

  *(_WORD *)a2 = 0;
  v3 = ((__int64 (__fastcall *)(struct IDiscRecorder2 *, BSTR *))a1->lpVtbl->get_VolumeName)(a1, &bstrString);
  if ( v3 >= 0 )
  {
    StringCchCopyW(a2, 260LL, (char *)bstrString);
    SysFreeString(bstrString);
  }
  return (unsigned int)v3;
}
