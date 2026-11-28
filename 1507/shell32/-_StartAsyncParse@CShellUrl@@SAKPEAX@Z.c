/*
 * XREFs of ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802BEC00
 * Callers:
 *     <none>
 * Callees:
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x1802BD858 (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802BD890 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 */

__int64 __fastcall CShellUrl::_StartAsyncParse(CShellUrl **a1)
{
  HRESULT v2; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ShellUrl_AsyncParseThread_Start);
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    CShellUrl::AsyncParse(a1[2], (struct CAsyncParseInitData *)a1);
    if ( !v2 )
      CoUninitialize();
  }
  if ( a1 )
    CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ShellUrl_AsyncParseThread_Stop);
  return 0LL;
}
