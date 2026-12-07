/*
 * XREFs of TtmpDispatchOpenTerminal
 * Callers:
 *     TtmDispatchApi
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiAcquireCurrentSession
 *     TtmiLogError
 *     TtmiOpenDefaultTerminal
 */

__int64 __fastcall TtmpDispatchOpenTerminal(__int64 a1, HANDLE *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = TtmiAcquireCurrentSession(&v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = TtmiOpenDefaultTerminal(v7, *(_DWORD *)(a1 + 8), KeGetCurrentThread()->PreviousMode, a2);
  }
  else
  {
    TtmiLogError("TtmpDispatchOpenTerminal", 152, v4, v4);
  }
  if ( v7 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  return v5;
}
