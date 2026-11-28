/*
 * XREFs of ?DisableNonVideoStreams@@YAJPEAUIMFSourceReader@@@Z @ 0x180536C44
 * Callers:
 *     ?_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ @ 0x18053644C (-_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DisableNonVideoStreams(struct IMFSourceReader *a1)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(struct IMFSourceReader *, __int64, _QWORD))a1->lpVtbl->SetStreamSelection)(
             a1,
             4294967294LL,
             0LL);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IMFSourceReader *, __int64, __int64))a1->lpVtbl->SetStreamSelection)(
             a1,
             4294967292LL,
             1LL);
  return result;
}
