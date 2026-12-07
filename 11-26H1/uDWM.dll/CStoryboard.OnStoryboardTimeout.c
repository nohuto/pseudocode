/*
 * XREFs of ?OnStoryboardTimeout@CStoryboard@@QEAAJXZ
 * Callers:
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callees:
 *     ?_NotifyStoryboardTimeout@CStoryboard@@IEAAXXZ
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStoryboard::OnStoryboardTimeout(CStoryboard *this)
{
  int v1; // edi

  v1 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    *((_BYTE *)this + 76) = 1;
    if ( !*((_BYTE *)this + 68) )
    {
      CStoryboard::_NotifyStoryboardTimeout(this);
LABEL_6:
      CStoryboard::Abandon(this);
      return (unsigned int)v1;
    }
    v1 = (*(__int64 (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 96LL))(this);
    if ( v1 < 0 )
    {
      goto LABEL_6;
    }
  }
  return (unsigned int)v1;
}
