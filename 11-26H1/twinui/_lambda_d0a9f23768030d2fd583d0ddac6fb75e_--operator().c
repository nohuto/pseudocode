/*
 * XREFs of _lambda_d0a9f23768030d2fd583d0ddac6fb75e_::operator() @ 0x1800B5808
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d0a9f23768030d2fd583d0ddac6fb75e__&_::Run @ 0x1800FFBB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d0a9f23768030d2fd583d0ddac6fb75e__-_--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_d0a9f23768030d2fd583d0ddac6fb75e_::operator()(__int64 **a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r8
  signed __int64 v5; // rdx
  _WORD *v6; // rcx
  __int16 v7; // ax
  _WORD *v8; // rax
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+48h] [rbp-B8h]
  _WORD v13[132]; // [rsp+58h] [rbp-A8h] BYREF

  memset_0(v13, 0, sizeof(v13));
  v2 = *a1;
  v11[0] = 1;
  v12 = 0LL;
  v11[1] = 109051907;
  pv[0] = 0LL;
  v9 = 288;
  v3 = *v2;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(v3 + 32))(v2, pv) >= 0 )
  {
    if ( pv[0] )
    {
      v4 = 130LL;
      v5 = (char *)pv[0] - (char *)v13;
      v6 = v13;
      do
      {
        if ( v4 == -2147483516 )
          break;
        v7 = *(_WORD *)((char *)v6 + v5);
        if ( !v7 )
          break;
        *v6++ = v7;
        --v4;
      }
      while ( v4 );
      v8 = v6 - 1;
      if ( v4 )
        v8 = v6;
      *v8 = 0;
    }
    else
    {
      v13[0] = 0;
    }
    PfRpcSendCommand(v11, &v9);
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
