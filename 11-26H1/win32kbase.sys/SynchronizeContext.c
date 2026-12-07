/*
 * XREFs of SynchronizeContext
 * Callers:
 *     _lambda_7336048acd17859272a6f98208d72592_::_lambda_invoker_cdecl_
 *     DestroyProcessInfo
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SynchronizeContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20312) )
  {
    v5 = **(_QWORD ***)(*(_QWORD *)(W32GetUserSessionState(v3, v2) + 20312) + 8LL);
    *(_QWORD *)&v9 = *v5;
    v8 = *(_QWORD *)(W32GetUserSessionState(v5, v6) + 20312);
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 8) + 176LL) )
    {
      DWORD2(v9) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 20312) + 8LL) + 176LL)
                             + 56LL);
    }
    else
    {
      DWORD2(v9) = 0;
    }
  }
  return SendMessageTo(20LL, &v9, 16LL);
}
