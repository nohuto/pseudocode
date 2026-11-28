/*
 * XREFs of ?s_ThreadProc@CLowResourceVideoPlayer@@CAKPEAX@Z @ 0x180536770
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ @ 0x18053644C (-_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ.c)
 */

__int64 __fastcall CLowResourceVideoPlayer::s_ThreadProc(CLowResourceVideoPlayer *a1)
{
  CLowResourceVideoPlayer::_ThreadProc(a1);
  (*(void (__fastcall **)(CLowResourceVideoPlayer *))(*(_QWORD *)a1 + 16LL))(a1);
  return 0LL;
}
