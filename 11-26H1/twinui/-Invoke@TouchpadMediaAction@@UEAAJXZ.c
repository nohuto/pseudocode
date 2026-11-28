/*
 * XREFs of ?Invoke@TouchpadMediaAction@@UEAAJXZ @ 0x1803670F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z @ 0x180366F74 (-GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadMediaAction::Invoke(TouchpadMediaAction *this)
{
  TouchpadMediaAction *v2; // rcx
  unsigned __int16 v3; // dx
  const char *v4; // r9
  unsigned int LastError; // ebx
  struct IMediaPlaybackDataSource *v7; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v8[24]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( (int)TouchpadMediaAction::GetCurrentMediaSessionDataSource(v2, &v7) >= 0
    && (*(int (__fastcall **)(struct IMediaPlaybackDataSource *, _QWORD))(*(_QWORD *)v7 + 32LL))(
         v7,
         *((unsigned int *)this + 4)) >= 0 )
  {
    goto LABEL_9;
  }
  v3 = 0;
  if ( *((_DWORD *)this + 4) == 6 )
  {
    v3 = 176;
  }
  else if ( *((_DWORD *)this + 4) == 7 )
  {
    v3 = 177;
  }
  memset(&v8[4], 0, 20);
  *(_WORD *)v8 = v3;
  *(_WORD *)&v8[2] = MapVirtualKeyExW(v3, 0, 0LL);
  v9 = *(_OWORD *)v8;
  v10 = *(_QWORD *)&v8[16];
  DWORD1(v9) = 2;
  if ( (unsigned int)InjectKeyboardInput(v8) )
LABEL_9:
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4A,
                  (unsigned int)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
                  v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return LastError;
}
