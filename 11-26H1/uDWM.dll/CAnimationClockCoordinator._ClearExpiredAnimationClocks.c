/*
 * XREFs of ?_ClearExpiredAnimationClocks@CAnimationClockCoordinator@@AEAAJXZ
 * Callers:
 *     ?OnAnimationClockChanged@CAnimationClockCoordinator@@EEAAXU_GUID@@W4AnimationClockState@@@Z
 *     ?OnCreateAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@PEAVCAnimationClock@@$0A@@@QEAAJI@Z
 *     __security_check_cookie
 *     McTemplateU0j_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimationClockCoordinator::_ClearExpiredAnimationClocks(CAnimationClockCoordinator *this)
{
  int v1; // edi
  __int64 v2; // rbx
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = 0LL;
  while ( (unsigned int)v2 < *((_DWORD *)this + 20) )
  {
    if ( v1 < 0 )
    {
      break;
    }
    v4 = *(_QWORD *)(*((_QWORD *)this + 7) + 8 * v2);
    if ( *(_DWORD *)(v4 + 80) == 7 )
    {
      v1 = DynArray<CAnimationClock *,0>::RemoveAt((__int64 *)this + 7, v2);
      if ( v1 >= 0 )
      {
        v7 = *(_OWORD *)(v4 + 120);
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0j_EtwEventWriteTransfer(v6, &UdwmAnimationClock_Destroy, (__int64)&v7);
        }
        CBaseObject::Release((CBaseObject *)v4);
      }
    }
    else
    {
      v2 = (unsigned int)(v2 + 1);
    }
  }
  return (unsigned int)v1;
}
