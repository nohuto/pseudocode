/*
 * XREFs of ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801FD228
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801FB9B0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1801DE65C (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_StartTimer(_TP_TIMER **this)
{
  int FutureFileTime; // esi
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  FutureFileTime = GetFutureFileTime(0x3A98u, &pftDueTime);
  if ( FutureFileTime >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 33LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
    }
    (*((void (__fastcall **)(_TP_TIMER **))*this + 1))(this);
    v3 = this[21];
    *((_DWORD *)this + 41) = 1;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
  }
  return (unsigned int)FutureFileTime;
}
