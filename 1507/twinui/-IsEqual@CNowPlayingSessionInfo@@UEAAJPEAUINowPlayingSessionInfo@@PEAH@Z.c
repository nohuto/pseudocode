/*
 * XREFs of ?IsEqual@CNowPlayingSessionInfo@@UEAAJPEAUINowPlayingSessionInfo@@PEAH@Z @ 0x18059D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CNowPlayingSessionInfo::IsEqual(
        CNowPlayingSessionInfo *this,
        struct INowPlayingSessionInfo *a2,
        int *a3)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v14; // [rsp+88h] [rbp+38h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF

  lpString1 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  *a3 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v6 = *(_QWORD *)a2;
  v11 = -1LL;
  v12 = -1LL;
  v7 = (*(__int64 (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *, int *, LPCWCH *))(v6 + 24))(
         a2,
         &v15,
         &v14,
         &lpString1);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( v15 == *((_QWORD *)this + 8)
      && v14 == *((_DWORD *)this + 18)
      && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 5), -1, 1) == 2 )
    {
      *a3 = 1;
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3F,
      (__int64)"shell\\twinui\\nowplayingsessionmanager\\lib\\sessioninfo.cpp",
      (const char *)(unsigned int)v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v8;
}
