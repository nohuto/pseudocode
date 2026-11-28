/*
 * XREFs of ?s_WindowThread@WindowMessageObserver@Environment@SystemSettings@@SAKPEAX@Z @ 0x1800A49D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x1800A1DF4 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowMessageObserver::s_WindowThread(HANDLE *a1)
{
  __int64 v2; // rax
  signed int v3; // ebx
  int SystemMetrics; // eax
  signed int LastError; // eax
  signed int v7; // eax
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  v2 = SHCreateWorkerWindowW(
         SystemSettings::Environment::WindowMessageObserver::s_ObserverWndProc,
         0LL,
         0LL,
         0LL,
         0LL,
         a1);
  *a1 = (HANDLE)v2;
  if ( v2 )
    goto LABEL_22;
  LastError = GetLastError();
  v3 = LastError;
  if ( LastError > 0 )
    v3 = (unsigned __int16)LastError | 0x80070000;
  if ( v3 >= 0 )
  {
LABEL_22:
    if ( WTSRegisterSessionNotification((HWND)*a1, 0) )
    {
      v3 = 0;
LABEL_4:
      *((_BYTE *)a1 + 16) = 1;
      SystemMetrics = GetSystemMetrics(4096);
      SystemSettings::Environment::EnvironmentVariable::Set(
        (SystemSettings::Environment::EnvironmentVariable *)((char *)a1[3] + 1248),
        SystemMetrics != 0);
      goto LABEL_5;
    }
    v7 = GetLastError();
    v3 = v7;
    if ( v7 > 0 )
      v3 = (unsigned __int16)v7 | 0x80070000;
    if ( v3 >= 0 )
      goto LABEL_4;
  }
LABEL_5:
  SetEvent(a1[1]);
  if ( v3 >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  if ( *a1 )
  {
    DestroyWindow((HWND)*a1);
    *a1 = 0LL;
  }
  SetEvent(a1[1]);
  return 0LL;
}
