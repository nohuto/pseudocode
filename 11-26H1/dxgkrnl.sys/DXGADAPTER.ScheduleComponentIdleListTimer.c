/*
 * XREFs of ?ScheduleComponentIdleListTimer@DXGADAPTER@@QEAAX_J@Z
 * Callers:
 *     ?ProcessComponentIdleList@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::ScheduleComponentIdleListTimer(DXGADAPTER *this, __int64 a2)
{
  LARGE_INTEGER v2; // r10
  ULONG v3; // r9d
  unsigned __int64 v4; // rdx
  __int64 v5; // rdx

  if ( !*((_BYTE *)this + 3773) )
  {
    *((_BYTE *)this + 3773) = 1;
    v2.QuadPart = -a2;
    v3 = 2;
    v4 = (__int64)((unsigned __int128)(a2 * (__int128)0x29F16B11C6D1E109LL) >> 64) >> 14;
    v5 = (v4 >> 63) + v4;
    if ( v5 >= 2 )
    {
      v3 = v5;
    }
    KeSetCoalescableTimer((PKTIMER)((char *)this + 3888), v2, 0, v3, (PKDPC)((char *)this + 3952));
  }
}
