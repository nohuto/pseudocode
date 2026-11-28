/*
 * XREFs of ?s_LockBuffer@CLowResourceVideoPlayer@@CAJPEAUIMFMediaBuffer@@JPEAPEAE@Z @ 0x1805366D8
 * Callers:
 *     ?RenderFrame@CLowResourceVideoPlayer@@UEAAJPEAUHDC__@@PEBUtagRECT@@@Z @ 0x1805360F0 (-RenderFrame@CLowResourceVideoPlayer@@UEAAJPEAUHDC__@@PEBUtagRECT@@@Z.c)
 *     ?_PresentSample@CLowResourceVideoPlayer@@AEAAJPEAUIMFSample@@@Z @ 0x18053635C (-_PresentSample@CLowResourceVideoPlayer@@AEAAJPEAUIMFSample@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLowResourceVideoPlayer::s_LockBuffer(struct IMFMediaBuffer *a1, int a2, unsigned __int8 **a3)
{
  struct IMFMediaBufferVtbl *lpVtbl; // rax
  __int64 v6; // rbp
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int8 *v9; // [rsp+50h] [rbp+18h] BYREF

  lpVtbl = a1->lpVtbl;
  *a3 = 0LL;
  v6 = a2;
  result = ((__int64 (__fastcall *)(struct IMFMediaBuffer *, unsigned __int8 **, _QWORD, int *))lpVtbl->Lock)(
             a1,
             &v9,
             0LL,
             &v8);
  if ( (int)result >= 0 )
  {
    if ( v8 == 4 * v6 * v6 )
    {
      *a3 = v9;
    }
    else
    {
      ((void (__fastcall *)(struct IMFMediaBuffer *))a1->lpVtbl->Unlock)(a1);
      return 2147500037LL;
    }
  }
  return result;
}
