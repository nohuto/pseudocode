/*
 * XREFs of TtmpUpdatePowerRequestAttribute
 * Callers:
 *     TtmNotifySessionPowerRequestPresent
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogError
 *     TtmpAcquireSessionById
 *     TtmpFindPowerRequestEntryById
 */

char __fastcall TtmpUpdatePowerRequestAttribute(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  char v8; // bl
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12[6]; // [rsp+28h] [rbp-30h] BYREF

  v11 = 0LL;
  v12[0] = 0LL;
  v8 = 0;
  v9 = TtmpAcquireSessionById(&v11, a1);
  if ( v9 >= 0 )
  {
    if ( TtmpFindPowerRequestEntryById(v11, a2, v12)
      && *(_DWORD *)(v12[0] + 20) == a3
      && *(_QWORD *)(v12[0] + 24) == a4
      && !*(_DWORD *)(v12[0] + 40) )
    {
      v8 = 1;
      *(_QWORD *)(v12[0] + 32) = a5;
    }
  }
  else
  {
    TtmiLogError("TtmpUpdatePowerRequestAttribute", 3491, v9, -1);
  }
  if ( v11 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  return v8;
}
