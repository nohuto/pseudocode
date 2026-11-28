/*
 * XREFs of ?GetMediaPlaybackInfo@CBackStackMediaPlayDataSource@@UEAAJPEAUMediaPlaybackInfo@@@Z @ 0x1801FB260
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::GetMediaPlaybackInfo(
        CBackStackMediaPlayDataSource *this,
        struct MediaPlaybackInfo *a2)
{
  memset_0(a2, 0, 0x28uLL);
  *((_DWORD *)a2 + 1) = 7;
  *((_DWORD *)a2 + 2) = 5;
  *(_DWORD *)a2 = 3;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 10LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
  }
  return 0LL;
}
