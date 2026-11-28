/*
 * XREFs of ?s_Callback@CLowResourceVideoPlayer@@CAKPEAX@Z @ 0x1805366A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLowResourceVideoPlayer::s_Callback(LPVOID a1)
{
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
