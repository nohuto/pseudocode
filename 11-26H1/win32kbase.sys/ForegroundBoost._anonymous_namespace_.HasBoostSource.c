/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::HasBoostSource
 * Callers:
 *     ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 *     ForegroundBoost::_anonymous_namespace_::RemoveProcessBoostSource
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 * Callees:
 *     <none>
 */

char __fastcall ForegroundBoost::_anonymous_namespace_::HasBoostSource(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // bl
  __int64 i; // rdx

  v4 = (*(_QWORD *)(a1 + 808) & 0x3FC0000000LL) != 0;
  if ( (_BYTE)a2 )
  {
    v5 = 0;
    for ( i = *(_QWORD *)(W32GetUserSessionState(0x3FC0000000LL, a2, a3) + 37552); i; i = *(_QWORD *)(i + 1104) )
    {
      if ( a1 == i )
      {
        v5 = 1;
        break;
      }
    }
    if ( v4 != v5 )
    {
      KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
    }
  }
  return v4;
}
