/*
 * XREFs of PmUnload @ 0x1C00195C0
 * Callers:
 *     DriverEntry @ 0x1C001D018 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0004C70 (_guard_dispatch_icall_nop.c)
 *     McGenEventUnregister @ 0x1C00070B8 (McGenEventUnregister.c)
 *     PmVolumeManagerRemoval @ 0x1C001B084 (PmVolumeManagerRemoval.c)
 */

NTSTATUS __fastcall PmUnload(ULONGLONG *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  __int64 v3; // rcx
  _QWORD *i; // rdi
  __int64 **v5; // rdi
  __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 **v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  NTSTATUS result; // eax
  PDEVICE_OBJECT v12; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  if ( PmControlObject )
  {
    v1 = *((_QWORD *)PmControlObject + 8);
    v2 = *(void **)(v1 + 416);
    if ( v2 )
      IoUnregisterPlugPlayNotification(v2);
    KeWaitForSingleObject((PVOID)(v1 + 24), Executive, 0, 0, 0LL);
    for ( i = (_QWORD *)(v1 + 80); (_QWORD *)*i != i; PmVolumeManagerRemoval(v3, *i) )
      ;
    KeReleaseMutex((PRKMUTEX)(v1 + 24), 0);
    v5 = (__int64 **)(v1 + 184);
    while ( *v5 != (__int64 *)v5 )
    {
      v6 = *v5;
      v7 = **v5;
      v8 = (__int64 **)(*v5)[1];
      if ( *(__int64 **)(v7 + 8) != *v5 || *v8 != v6 )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreePoolWithTag(v6, 0);
    }
    v9 = *(void **)(v1 + 432);
    if ( v9 )
      ExFreePoolWithTag(v9, 0);
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\PartmgrControl");
    IoDeleteSymbolicLink(&DestinationString);
    v10 = *(void **)(v1 + 200);
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    IoDeleteDevice(PmControlObject);
    PmControlObject = 0LL;
  }
  McGenEventUnregister(a1);
  result = EtwUnregister(RegHandle);
  v12 = WPP_GLOBAL_Control;
  RegHandle = 0LL;
  dword_1C000E010 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = WPPTraceSuite;
    if ( WPPTraceSuite == 4 )
    {
      while ( v12 )
      {
        if ( *((_QWORD *)v12 + 7) )
          result = ((__int64 (*)(void))pfnEtwUnregister)();
        v12 = (PDEVICE_OBJECT)*((_QWORD *)v12 + 2);
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      result = IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
  return result;
}
