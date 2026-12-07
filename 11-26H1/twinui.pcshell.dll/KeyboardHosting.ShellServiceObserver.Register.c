/*
 * XREFs of ?Register@ShellServiceObserver@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?SubscribeToServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d720a0e965e97bc13d3691aec17d970e_::operator()
 */

__int64 __fastcall KeyboardHosting::ShellServiceObserver::Register(KeyboardHosting::ShellServiceObserver *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  _QWORD v8[4]; // [rsp+30h] [rbp-30h] BYREF
  char v9; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v11; // [rsp+80h] [rbp+20h] BYREF
  int v12; // [rsp+88h] [rbp+28h] BYREF
  int v13; // [rsp+90h] [rbp+30h] BYREF

  v2 = *((_QWORD *)this + 7);
  if ( !v2 )
  {
    v3 = 32LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = 33LL;
    goto LABEL_3;
  }
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v8[0] = &v11;
  v8[1] = this;
  v8[2] = &v12;
  v8[3] = &v13;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, KeyboardHosting::ShellServiceObserver *, int *))(*(_QWORD *)v2 + 24LL))(
         v2,
         26LL,
         this,
         &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 61LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\shellserviceobserver.cpp",
      (const char *)(unsigned int)v5);
    v9 = 0;
    lambda_d720a0e965e97bc13d3691aec17d970e_::operator()((__int64)v8);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, KeyboardHosting::ShellServiceObserver *, int *))(**((_QWORD **)this + 7)
                                                                                                  + 24LL))(
         *((_QWORD *)this + 7),
         126LL,
         this,
         &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 62LL;
    goto LABEL_12;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 8) + 24LL))(
         *((_QWORD *)this + 8),
         ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
         &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 63LL;
    goto LABEL_12;
  }
  *((_DWORD *)this + 20) = v11;
  *((_DWORD *)this + 21) = v12;
  *((_DWORD *)this + 22) = v13;
  return 0LL;
}
