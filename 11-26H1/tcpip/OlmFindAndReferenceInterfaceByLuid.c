/*
 * XREFs of OlmFindAndReferenceInterfaceByLuid @ 0x1400A7640
 * Callers:
 *     OlmTcpRscGetAllStats @ 0x1400A72A0 (OlmTcpRscGetAllStats.c)
 * Callees:
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 */

__int64 __fastcall OlmFindAndReferenceInterfaceByLuid(void *Source2)
{
  __int64 i; // rbx
  __int64 v4; // rdx

  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = InterfaceList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &InterfaceList )
    {
      i = 0LL;
      goto LABEL_6;
    }
    if ( RtlCompareMemory((const void *)(i + 16), Source2, 8uLL) == 8 )
      break;
  }
  v4 = _InterlockedIncrement64((volatile signed __int64 *)(i + 184));
  if ( v4 <= 1 )
    KeBugCheck(0x1Cu);
  if ( OlmInterfaceHistory )
    RhAppendHistory((int *)OlmInterfaceHistory, v4, i);
LABEL_6:
  ExReleaseFastMutex(&InterfaceListMutex);
  return i;
}
