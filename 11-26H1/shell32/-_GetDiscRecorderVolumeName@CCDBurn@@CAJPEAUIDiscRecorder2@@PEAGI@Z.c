/*
 * XREFs of ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1802CB558
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18014FB4C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1802CB27C (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_GetDiscRecorderVolumeName(struct IDiscRecorder2 *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  bstrString = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IDiscRecorder2 *, BSTR *))a1->lpVtbl->get_VolumeName)(a1, &bstrString);
  if ( v3 >= 0 )
  {
    StringCchCopyW(a2, 0x104uLL, bstrString);
    SysFreeString(bstrString);
  }
  return (unsigned int)v3;
}
