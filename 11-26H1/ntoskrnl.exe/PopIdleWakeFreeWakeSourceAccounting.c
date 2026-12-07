/*
 * XREFs of PopIdleWakeFreeWakeSourceAccounting
 * Callers:
 *     PopIdleWakeNotifyModernStandbyExitWorker
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PopIdleWakeFreeWakeSourceAccounting(_DWORD *a1)
{
  __int64 i; // rbx
  void *v3; // rcx
  LONG_PTR result; // rax

  if ( *a1 == 128 )
  {
    for ( i = 0LL; i != 3; ++i )
    {
      v3 = *(void **)&a1[2 * i + 8];
      if ( v3 )
      {
        result = ObfDereferenceObjectWithTag(v3, 'gDoP');
      }
    }
  }
  return result;
}
