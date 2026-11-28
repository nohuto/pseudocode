/*
 * XREFs of _lambda_1609a087b2688f1f6b3ce93a606dc50c_::operator() @ 0x1800542E0
 * Callers:
 *     ??$ForeachApplication@V_lambda_1609a087b2688f1f6b3ce93a606dc50c_@@@CPlaybackManager@@AEAAJPEBGV_lambda_1609a087b2688f1f6b3ce93a606dc50c_@@@Z @ 0x18013A518 (--$ForeachApplication@V_lambda_1609a087b2688f1f6b3ce93a606dc50c_@@@CPlaybackManager@@AEAAJPEBGV_.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_1609a087b2688f1f6b3ce93a606dc50c_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rdi

  result = 0LL;
  if ( *(_DWORD *)*a1
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, *a1), (int)result >= 0) )
  {
    if ( !*(_DWORD *)a1[1] )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, a1[1]);
    if ( (int)result >= 0 )
    {
      if ( !*(_DWORD *)a1[2] )
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 72LL))(a2, a1[2]);
      if ( (int)result >= 0 )
      {
        v5 = (_DWORD *)a1[3];
        if ( !*v5 )
          return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 168LL))(a2, v5);
      }
    }
  }
  return result;
}
