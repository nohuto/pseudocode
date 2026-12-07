/*
 * XREFs of ?IsSameWaiter@DXGKEYEDMUTEX@@SAEIPEAUDXGKEYEDMUTEXWAITER@@@Z
 * Callers:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

bool __fastcall DXGKEYEDMUTEX::IsSameWaiter(__int64 a1, struct DXGKEYEDMUTEXWAITER *a2)
{
  bool result; // al
  struct DXGPROCESS *v3; // rbx

  result = 0;
  if ( a2 )
  {
    if ( (_DWORD)a1 == *((_DWORD *)a2 + 2) )
    {
      v3 = (struct DXGPROCESS *)*((_QWORD *)a2 + 2);
      if ( DXGPROCESS::GetCurrent(a1, (__int64)a2) == v3 )
      {
        return 1;
      }
    }
  }
  return result;
}
