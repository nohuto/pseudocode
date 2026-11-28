/*
 * XREFs of ?Start@CCreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x1803B6DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCreateObjectTaskServer::Start(LPUNKNOWN pUnk, struct IUnknown *a2, unsigned __int16 *a3)
{
  HANDLE v4; // rdi
  unsigned int Error; // ebx

  v4 = OpenEventW(0x1F0003u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v4 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( v4 )
  {
    Error = CoRegisterClassObject(&CLSID_CreateObjectAsSystem, pUnk, 4u, 1u, (LPDWORD)&pUnk[3]);
    SetEvent(v4);
    CloseHandle(v4);
  }
  return Error;
}
