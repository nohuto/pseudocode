/*
 * XREFs of _lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()
 * Callers:
 *     _lambda_8e519a2256dcdf5e4b624ad02749eac7_::_lambda_invoker_cdecl_
 * Callees:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     SkipWindowOnMonitor
 */

bool __fastcall lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()(int a1, int a2, _OWORD *a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int128 v25; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20064) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    if ( IsWindowActivateable(*(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 152LL), v8, v9, v10) )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 20064) + 152LL) + 40LL);
      if ( (*(_BYTE *)(v16 + 20) & 0x20) == 0 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 20064) + 152LL) + 40LL);
        if ( (*(_BYTE *)(v19 + 31) & 0x20) == 0 )
        {
          v21 = W32GetUserSessionState(v19, v18, v20);
          if ( !(unsigned int)SkipWindowOnMonitor(*(struct tagWND **)(*(_QWORD *)(v21 + 20064) + 152LL)) )
          {
            *((_QWORD *)&v25 + 1) = 4LL;
            *(_QWORD *)&v25 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 20064) + 152LL);
            *a3 = v25;
          }
        }
      }
    }
  }
  return *(_QWORD *)a3 != 0LL;
}
