/*
 * XREFs of ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x18042B578
 * Callers:
 *     ?s_CloseThreadProc@CCloseSession@@CAKPEAX@Z @ 0x18042BAD0 (-s_CloseThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002EA94 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x18042B548 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCloseSession::_CloseThreadProc(CCloseSession *this)
{
  HANDLE EventW; // rax
  CMountPoint *v3; // rsi
  HANDLE Thread; // rbp
  DWORD ThreadId[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CloseSession_CloseThread_Start);
  if ( (int)CMountPoint::GetMountPoint(*(_DWORD *)this, (struct CMountPoint **)ThreadId) >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v3 = *(CMountPoint **)ThreadId;
    *((_QWORD *)this + 2) = EventW;
    if ( EventW )
    {
      Thread = CreateThread(0LL, 0LL, CCloseSession::s_TipThreadProc, this, 0, ThreadId);
      (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)v3 + 296LL))(v3);
      if ( Thread )
      {
        WaitForSingleObject(*((HANDLE *)this + 2), 0xFFFFFFFF);
        PostThreadMessageW(ThreadId[0], 0x464u, 0LL, 0LL);
        WaitForSingleObject(Thread, 0xFFFFFFFF);
        CloseHandle(Thread);
      }
      CloseHandle(*((HANDLE *)this + 2));
      *((_QWORD *)this + 2) = 0LL;
    }
    CMountPoint::Release(v3);
  }
  CCloseSession::`scalar deleting destructor'(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CloseSession_CloseThread_Stop);
  return 0LL;
}
