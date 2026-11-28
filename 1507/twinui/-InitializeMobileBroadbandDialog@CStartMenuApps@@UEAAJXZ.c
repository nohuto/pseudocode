/*
 * XREFs of ?InitializeMobileBroadbandDialog@CStartMenuApps@@UEAAJXZ @ 0x18010BE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuApps::InitializeMobileBroadbandDialog(unsigned __int64 this)
{
  if ( !*(_BYTE *)(this + 29) )
  {
    *(_QWORD *)(this + 88) = this & ((unsigned __int128)-(__int128)(this - 32) >> 64);
    *(_QWORD *)(this + 56) = SetTimer(0LL, *(_QWORD *)(this + 56), 0xBB8u, CMobileBroadbandHelper::s_TimerProc);
    *(_BYTE *)(this + 29) = 1;
  }
  return 0LL;
}
