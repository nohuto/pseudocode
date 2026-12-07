/*
 * XREFs of ?s_CleanUpThreadProc@CFDFolderNotifySource@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CFDFolderNotifySource::s_CleanUpThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_WSDPublisher_CleanUpThread_Start, a3, 1u, &ppv);
  }
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    ppv.Ptr = 0LL;
    if ( CoCreateInstance(
           &CLSID_PublicationServices,
           0LL,
           1u,
           &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
           (LPVOID *)&ppv) >= 0 )
    {
      (*(void (__fastcall **)(ULONGLONG, _QWORD))(*(_QWORD *)ppv.Ptr + 32LL))(ppv.Ptr, v3);
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
    }
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_WSDPublisher_CleanUpThread_Stop, v5, 1u, &ppv);
  }
  return 0LL;
}
