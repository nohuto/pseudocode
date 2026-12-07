/*
 * XREFs of CheckStagingArea
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ResultFromLastError
 */

__int64 CheckStagingArea()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CCDBurn::_NotifyThreadProc, 0LL, 8u, 0LL) )
  {
    return (unsigned int)ResultFromLastError();
  }
  return v0;
}
