/*
 * XREFs of ?TryFindContextForHostedApp@CPlaybackManager@@AEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@PEBG_K@Z @ 0x18007E160
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18005DF58 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CPlaybackManager::TryFindContextForHostedApp(__int64 a1, _QWORD *a2, const WCHAR *a3, __int64 a4)
{
  _QWORD *i; // rbx
  __int64 v8; // r8
  __int64 v10; // rax

  for ( i = *(_QWORD **)(a1 + 312); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)-1LL )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      return a2;
    }
    v8 = i[1];
    if ( *(_QWORD *)(v8 + 8) == a4 && CompareStringOrdinal(a3, -1, *(LPCWCH *)v8, -1, 1) == 2 )
      break;
  }
  *a2 = i[1];
  v10 = i[2];
  a2[1] = v10;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  return a2;
}
