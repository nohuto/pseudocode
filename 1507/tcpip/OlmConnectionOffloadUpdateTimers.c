/*
 * XREFs of OlmConnectionOffloadUpdateTimers @ 0x1C0099C28
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C00995A0 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C0099968 (OlmNotifyAddInterface.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 */

void OlmConnectionOffloadUpdateTimers()
{
  char v0; // bl
  KIRQL v1; // al
  PVOID *i; // rdx
  unsigned __int64 MicrosecondCount; // rax

  v0 = 0;
  v1 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  for ( i = (PVOID *)InterfaceList; i != &InterfaceList; i = (PVOID *)*i )
  {
    if ( ((_BYTE)i[41] & 5) == 5 || ((_DWORD)i[41] & 0xA) == 0xA )
    {
      v0 = 1;
      break;
    }
  }
  KeReleaseSpinLock(&InterfaceListLock, v1);
  if ( v0 )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)TimerTable + 86, 1, 0) )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, 0);
    }
  }
}
