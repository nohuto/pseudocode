/*
 * XREFs of ?WaitForLsa@@YAJXZ @ 0x14003FE50
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400A2D80 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 WaitForLsa(void)
{
  HANDLE EventW; // rdi
  signed int LastError; // eax
  unsigned int v2; // ebx

  EventW = CreateEventW(0LL, 1, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW
    || GetLastError() != 183
    || (EventW = OpenEventW(0x100000u, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED")) != 0LL )
  {
    v2 = 0;
    if ( EventW )
    {
      WaitForSingleObject(EventW, 0xFFFFFFFF);
      CloseHandle(EventW);
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v2;
}
