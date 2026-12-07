/*
 * XREFs of ?OnReEnableTimerFired@RAPID_HPD_MANAGER_2@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?ArmReEnableTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?ReEnableDesktopRecalc@RAPID_HPD_MANAGER_2@@AEAAJXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

void __fastcall RAPID_HPD_MANAGER_2::OnReEnableTimerFired(RAPID_HPD_MANAGER_2 *this)
{
  unsigned __int64 *v2[3]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v2, this);
  if ( *((_DWORD *)this + 10) == 3 && KeReadStateTimer((PKTIMER)((char *)this + 112)) )
  {
    if ( (int)RAPID_HPD_MANAGER_2::ReEnableDesktopRecalc(this) < 0 )
    {
      RAPID_HPD_MANAGER_2::ArmReEnableTimer(this);
    }
    else
    {
      *((_DWORD *)this + 10) = 0;
    }
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v2);
}
