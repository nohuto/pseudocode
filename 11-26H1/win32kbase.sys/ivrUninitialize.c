/*
 * XREFs of ?ivrUninitialize@@YAJXZ
 * Callers:
 *     InputUnInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall ivrUninitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rdx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20600) )
  {
    v6 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20600) + 24LL);
    if ( *v6 )
    {
      ZwSetSystemInformation(SystemUnloadGdiDriverInformation, v6, 8uLL);
    }
  }
  return 0LL;
}
