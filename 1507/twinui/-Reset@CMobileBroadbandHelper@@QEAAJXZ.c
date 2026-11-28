/*
 * XREFs of ?Reset@CMobileBroadbandHelper@@QEAAJXZ @ 0x1802974EC
 * Callers:
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 * Callees:
 *     ?_Dismiss@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010BFDC (-_Dismiss@CMobileBroadbandHelper@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMobileBroadbandHelper::Reset(CMobileBroadbandHelper *this)
{
  unsigned int v1; // ebp

  v1 = *((_DWORD *)this + 18);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 80LL))(*((_QWORD *)this + 8), v1);
  CMobileBroadbandHelper::_Dismiss(this);
  return 0LL;
}
