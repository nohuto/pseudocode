/*
 * XREFs of ?Uninitialize@XamlLauncherState@@UEAAJXZ @ 0x180371030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncherState::Uninitialize(XamlLauncherState *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 13) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 168LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 13));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 91LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    *((_QWORD *)this + 13) = 0LL;
  }
  if ( *((_QWORD *)this + 14) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 184LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 14));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 97LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 14) = 0LL;
  }
  if ( *((_QWORD *)this + 15) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 200LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 15));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 103LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 15) = 0LL;
  }
  if ( *((_QWORD *)this + 16) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 248LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 16));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 109LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 16) = 0LL;
  }
  if ( *((_QWORD *)this + 17) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 264LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 17));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 115LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 17) = 0LL;
  }
  if ( *((_QWORD *)this + 18) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 280LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 18));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 121LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( *((_QWORD *)this + 19) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 176LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 19));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 127LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 19) = 0LL;
  }
  if ( *((_QWORD *)this + 20) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 192LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 20));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 133LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( *((_QWORD *)this + 21) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 208LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 21));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 139LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 21) = 0LL;
  }
  if ( *((_QWORD *)this + 22) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 304LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 22));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 145LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 22) = 0LL;
  }
  if ( *((_QWORD *)this + 23) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 256LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 23));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 151LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 23) = 0LL;
  }
  if ( *((_QWORD *)this + 24) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 320LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 24));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 157LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 24) = 0LL;
  }
  if ( *((_QWORD *)this + 25) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 336LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 25));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 163LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 25) = 0LL;
  }
  if ( *((_QWORD *)this + 26) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 352LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 26));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 169LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 26) = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  result = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  return result;
}
