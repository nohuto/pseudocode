/*
 * XREFs of ?s_WorkThreadProc@CMCJob@@CAKPEAX@Z @ 0x180460B20
 * Callers:
 *     <none>
 * Callees:
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall CMCJob::s_WorkThreadProc(char *a1)
{
  HRESULT v2; // ebp
  HANDLE CurrentThread; // rsi
  int ThreadPriority; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MultiComplete_WorkThread_Start);
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    CurrentThread = GetCurrentThread();
    ThreadPriority = GetThreadPriority(CurrentThread);
    SetThreadPriority(CurrentThread, -1);
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    SetThreadPriority(CurrentThread, ThreadPriority);
  }
  if ( !v2 )
    CoUninitialize();
  (*(void (__fastcall **)(char *))(*((_QWORD *)a1 + 4) + 16LL))(a1 + 32);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MultiComplete_WorkThread_Stop);
  return 0LL;
}
