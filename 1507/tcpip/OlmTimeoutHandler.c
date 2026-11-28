/*
 * XREFs of OlmTimeoutHandler @ 0x1C0099800
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     _OlmDereferenceInterface @ 0x1C009A334 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009A388 (_OlmReferenceInterface.c)
 *     OlmUploadConnections @ 0x1C009A6C0 (OlmUploadConnections.c)
 *     OlmOffloadConnections @ 0x1C01241B4 (OlmOffloadConnections.c)
 */

void __fastcall OlmTimeoutHandler(int a1)
{
  unsigned __int64 v1; // rdi
  PVOID *v2; // rbx
  PVOID *v3; // rbp
  int v4; // edx

  if ( !a1 )
  {
    v1 = TcpQueryMicrosecondCount(0, 0) / 0x3E8uLL;
    KeAcquireSpinLockAtDpcLevel(&InterfaceListLock);
    v2 = (PVOID *)InterfaceList;
    if ( InterfaceList != &InterfaceList )
    {
      do
      {
        *((_DWORD *)v2 + 84) &= ~1u;
        v2 = (PVOID *)*v2;
      }
      while ( v2 != &InterfaceList );
      v2 = (PVOID *)InterfaceList;
    }
    InterfaceEntryRemoved = 0;
    while ( v2 != &InterfaceList )
    {
      v3 = v2;
      if ( ((_DWORD)v2[42] & 1) != 0 )
      {
        v2 = (PVOID *)*v2;
      }
      else
      {
        OlmReferenceInterface(v2, 7685LL);
        *((_DWORD *)v2 + 84) |= 1u;
        KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 4);
        v4 = *((_DWORD *)v2 + 89);
        if ( *((_DWORD *)v2 + 90) != v4 && (unsigned int)(v1 - *((_DWORD *)v2 + 91)) >= 0x1770 )
          *((_DWORD *)v2 + 90) = v4;
        if ( OlmPerformBulkOffloadFromTimerDpc )
        {
          OlmUploadConnections(v2);
          OlmOffloadConnections(v2);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2 + 4);
        KeAcquireSpinLockAtDpcLevel(&InterfaceListLock);
        if ( InterfaceEntryRemoved )
        {
          v2 = (PVOID *)InterfaceList;
          InterfaceEntryRemoved = 0;
        }
        else
        {
          v2 = (PVOID *)*v2;
        }
        OlmDereferenceInterface(v3);
      }
    }
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
  }
}
