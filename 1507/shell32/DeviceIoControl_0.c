/*
 * XREFs of DeviceIoControl_0 @ 0x180157B06
 * Callers:
 *     SetPlaceholderReparsePointByHandle @ 0x180581CF4 (SetPlaceholderReparsePointByHandle.c)
 *     SetUsnSourceInfo @ 0x180581E10 (SetUsnSourceInfo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DeviceIoControl_0(
        HANDLE hDevice,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped)
{
  return DeviceIoControl(
           hDevice,
           dwIoControlCode,
           lpInBuffer,
           nInBufferSize,
           lpOutBuffer,
           nOutBufferSize,
           lpBytesReturned,
           lpOverlapped);
}
