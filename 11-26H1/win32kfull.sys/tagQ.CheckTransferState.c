/*
 * XREFs of ?CheckTransferState@tagQ@@AEAAKPEAUtagTHREADINFO@@PEQ1@PEAUtagWND@@_N@Z
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall tagQ::CheckTransferState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax

  v4 = a4;
  v5 = (int)a3;
  v6 = *(_QWORD *)((int)a3 + *(_QWORD *)(a2 + 464));
  if ( !v6 || *(_QWORD *)(v6 + 16) != a2 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)((int)a3 + a1) )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056) )
  {
    if ( v4 )
    {
      v12 = *(_QWORD *)(v5 + *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 20056));
      if ( v12 )
      {
        if ( v6 != v12 )
        {
          return 1LL;
        }
      }
    }
  }
  return 2LL;
}
