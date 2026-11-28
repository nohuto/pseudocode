/*
 * XREFs of ?SyncGetItemHandlerThreadProc@@YAKPEAX@Z @ 0x1803558A0
 * Callers:
 *     ?GetHandlerFromCache@@YAJPEAUIShellItem@@HPEAUIBindCtx@@AEBU_GUID@@22PEAPEAX@Z @ 0x180355034 (-GetHandlerFromCache@@YAJPEAUIShellItem@@HPEAUIBindCtx@@AEBU_GUID@@22PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetItemHandlerCache@@YAJHAEBU_GUID@@PEAPEAX@Z @ 0x1803552A4 (-GetItemHandlerCache@@YAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SyncGetItemHandlerThreadProc(unsigned int *a1, const struct _GUID *a2)
{
  int ItemHandlerCache; // eax
  unsigned int v4; // eax
  void *v5; // rdi
  void *v7; // [rsp+40h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ItemHandler_GetHandlerThread_Start);
  ItemHandlerCache = GetItemHandlerCache(a1[2], a2, &v7);
  a1[14] = ItemHandlerCache;
  if ( ItemHandlerCache >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, unsigned int, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           *(_QWORD *)a1,
           *((_QWORD *)a1 + 2),
           a1[6],
           a1[3],
           *((_QWORD *)a1 + 4),
           *((_QWORD *)a1 + 5),
           *((_QWORD *)a1 + 6));
    v5 = v7;
    a1[14] = v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ItemHandler_GetHandlerThread_Stop);
  return 0LL;
}
