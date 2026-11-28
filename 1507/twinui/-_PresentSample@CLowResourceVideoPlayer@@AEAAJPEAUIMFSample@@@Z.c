/*
 * XREFs of ?_PresentSample@CLowResourceVideoPlayer@@AEAAJPEAUIMFSample@@@Z @ 0x18053635C
 * Callers:
 *     ?_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ @ 0x18053644C (-_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$InvokeAsync@V_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_@@PEAX@Z @ 0x180535C90 (--$InvokeAsync@V_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?s_LockBuffer@CLowResourceVideoPlayer@@CAJPEAUIMFMediaBuffer@@JPEAPEAE@Z @ 0x1805366D8 (-s_LockBuffer@CLowResourceVideoPlayer@@CAJPEAUIMFMediaBuffer@@JPEAPEAE@Z.c)
 */

__int64 __fastcall CLowResourceVideoPlayer::_PresentSample(CLowResourceVideoPlayer *this, struct IMFSample *a2)
{
  int v4; // ebx
  unsigned int v5; // ecx
  unsigned __int8 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  struct HDCONTEXT__ *v9; // r8
  struct IMFMediaBuffer *v11; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int8 *v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v4 = ((__int64 (__fastcall *)(struct IMFSample *, struct IMFMediaBuffer **))a2->lpVtbl->ConvertToContiguousBuffer)(
         a2,
         &v11);
  if ( v4 >= 0 )
  {
    v4 = CLowResourceVideoPlayer::s_LockBuffer(v11, *((_DWORD *)this + 15), &v12);
    if ( v4 >= 0 )
    {
      v5 = *((_DWORD *)this + 15) * *((_DWORD *)this + 16);
      if ( v5 )
      {
        v6 = v12 + 3;
        v7 = v5;
        do
        {
          *v6 = -1;
          v6 += 4;
          --v7;
        }
        while ( v7 );
      }
      ((void (__fastcall *)(struct IMFMediaBuffer *))v11->lpVtbl->Unlock)(v11);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
        (__int64 *)this + 4,
        (__int64 *)&v11);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      v4 = CSafeElementProxy::InvokeAsync<_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_>(*((_QWORD *)this + 5), v8, v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
