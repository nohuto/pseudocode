/*
 * XREFs of ?Play@CLowResourceVideoPlayer@@UEAAJXZ @ 0x180536020
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall CLowResourceVideoPlayer::Play(CLowResourceVideoPlayer *this)
{
  signed int result; // eax

  if ( SHCreateThread(CLowResourceVideoPlayer::s_ThreadProc, this, 0x1004u, CLowResourceVideoPlayer::s_Callback) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  *((_BYTE *)this + 24) = 1;
  return result;
}
