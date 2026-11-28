/*
 * XREFs of GetOverlappedResult @ 0x180020FF0
 * Callers:
 *     BasepDisableLocalFileBuffering @ 0x180043A3C (BasepDisableLocalFileBuffering.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     BasepRemotePrefetchSource @ 0x180074AD4 (BasepRemotePrefetchSource.c)
 *     BasepCheckCopyChunkFile @ 0x180095BE4 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180096574 (BasepCsvCheckCopyChunkFile.c)
 *     BasepWriteRestartState @ 0x1800972A8 (BasepWriteRestartState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x1800212B0 (WaitForSingleObjectEx.c)
 *     GetOverlappedResult_Win7 @ 0x180021C40 (GetOverlappedResult_Win7.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  int v4; // r9d
  DWORD v7; // ebp
  unsigned __int64 v8; // r14
  BOOL v9; // ebx
  void (__fastcall *v11)(int *); // r15
  void *hEvent; // r14
  DWORD v13; // eax
  ULONG v14; // ecx
  signed __int32 v15[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+28h] [rbp-10h]
  int v18; // [rsp+58h] [rbp+20h] BYREF

  v4 = -bWait;
  v7 = -(v4 != 0);
  v8 = (unsigned __int64)hFile | 1;
  v9 = 0;
  if ( v4 )
  {
    v18 = 1;
    v11 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL, v16, v17);
    if ( v11 )
    {
      if ( (char *)v11 == (char *)GetOverlappedResult_Win7 )
        GetOverlappedResult_Win7(&v18);
      else
        v11(&v18);
    }
    hEvent = (void *)(v8 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( !v18 && lpOverlapped->Internal != 259 )
      goto LABEL_4;
    if ( lpOverlapped->Internal != 259 )
      v7 = 100;
    if ( lpOverlapped->hEvent )
      hEvent = lpOverlapped->hEvent;
    v13 = WaitForSingleObjectEx(hEvent, v7, 0);
    if ( !v13 || v13 == 258 )
      goto LABEL_4;
    if ( v13 != 192 )
      return v9;
    v14 = v13;
LABEL_21:
    RtlSetLastWin32Error(v14);
    return v9;
  }
  if ( LODWORD(lpOverlapped->Internal) == 259 )
  {
    v14 = 996;
    goto LABEL_21;
  }
  _InterlockedOr(v15, 0);
LABEL_4:
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  if ( SLODWORD(lpOverlapped->Internal) >= 0 )
    return 1;
  BaseSetLastNTError(lpOverlapped->Internal);
  return v9;
}
