/*
 * XREFs of GetOverlappedResultEx @ 0x1800C0340
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x1800212B0 (WaitForSingleObjectEx.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

BOOL __stdcall GetOverlappedResultEx(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  DWORD v5; // esi
  unsigned __int64 hEvent; // rbp
  int v9; // r14d
  void (__fastcall *v10)(int *); // rax
  DWORD v11; // eax
  ULONG v12; // ecx
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v5 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( !dwMilliseconds )
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      v12 = 996;
      goto LABEL_18;
    }
    _InterlockedOr(v14, 0);
    goto LABEL_22;
  }
  v9 = 1;
  v15 = 1;
  if ( ((unsigned __int8)hFile & 1) != 0 )
  {
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v10 )
      v10(&v15);
    hEvent &= ~1uLL;
    v9 = 0;
    if ( !v15 && lpOverlapped->Internal != 259 )
      goto LABEL_22;
  }
  if ( lpOverlapped->Internal != 259 && !v9 )
    v5 = 100;
  if ( lpOverlapped->hEvent )
    hEvent = (unsigned __int64)lpOverlapped->hEvent;
  v11 = WaitForSingleObjectEx((HANDLE)hEvent, v5, bAlertable);
  switch ( v11 )
  {
    case 0u:
LABEL_22:
      *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
      if ( SLODWORD(lpOverlapped->Internal) >= 0 )
        return 1;
      BaseSetLastNTError(lpOverlapped->Internal);
      return 0;
    case 0x102u:
      if ( v9 )
        goto LABEL_17;
      goto LABEL_22;
    case 0xC0u:
LABEL_17:
      v12 = v11;
LABEL_18:
      RtlSetLastWin32Error(v12);
      break;
  }
  return 0;
}
