/*
 * XREFs of ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z @ 0x1805A5640
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GEjectParams@@QEAAPEAXI@Z @ 0x1805A3250 (--_GEjectParams@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_EjectThreadProc(CMountPoint **a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &ShellTask_MountPointLocal_EjectThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  (*(void (__fastcall **)(CMountPoint *, CMountPoint *))(*(_QWORD *)*a1 + 264LL))(*a1, a1[1]);
  EjectParams::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v4,
      &ShellTask_MountPointLocal_EjectThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
