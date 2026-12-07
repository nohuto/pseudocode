/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::RemoveProcessBoostSource
 * Callers:
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::HasBoostSource
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 */

__int64 __fastcall ForegroundBoost::_anonymous_namespace_::RemoveProcessBoostSource(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 *i; // rcx
  __int64 v10; // rax

  v3 = a2;
  if ( ForegroundBoost::_anonymous_namespace_::IsProcessBackground(a1, a2, a3) )
  {
    return 0LL;
  }
  *(_QWORD *)(a1 + 808) &= ((__int64)~v3 << 30) | 0xFFFFFFC03FFFFFFFuLL;
  if ( ForegroundBoost::_anonymous_namespace_::HasBoostSource(a1, 0LL, v5) )
  {
    return 2LL;
  }
  for ( i = (__int64 *)(W32GetUserSessionState(v7, v6, v8) + 37552); ; i = (__int64 *)(v10 + 1104) )
  {
    v10 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v10 == a1 )
    {
      *i = *(_QWORD *)(a1 + 1104);
      break;
    }
  }
  *(_QWORD *)(a1 + 1104) = 0LL;
  return 1LL;
}
