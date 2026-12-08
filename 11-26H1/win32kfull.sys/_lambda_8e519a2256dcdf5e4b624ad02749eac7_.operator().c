/*
 * XREFs of _lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()
 * Callers:
 *     _lambda_8e519a2256dcdf5e4b624ad02749eac7_::_lambda_invoker_cdecl_
 * Callees:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     SkipWindowOnMonitor
 */

bool __fastcall lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int128 v18; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    if ( IsWindowActivateable(*(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 152LL), v7) )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 20064) + 152LL) + 40LL);
      if ( (*(_BYTE *)(v12 + 20) & 0x20) == 0 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 20064) + 152LL) + 40LL);
        if ( (*(_BYTE *)(v14 + 31) & 0x20) == 0 )
        {
          v15 = W32GetUserSessionState(v14, v13);
          if ( !(unsigned int)SkipWindowOnMonitor(*(struct tagWND **)(*(_QWORD *)(v15 + 20064) + 152LL)) )
          {
            *((_QWORD *)&v18 + 1) = 4LL;
            *(_QWORD *)&v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16) + 20064) + 152LL);
            *a3 = v18;
          }
        }
      }
    }
  }
  return *(_QWORD *)a3 != 0LL;
}
