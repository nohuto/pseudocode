/*
 * XREFs of PipCheckForUnsatisfiedDependencies
 * Callers:
 *     PipAttemptDependentStart
 *     PnpCheckForActiveDependencies
 * Callees:
 *     PiEnumerateProviderListEntry
 *     PipIsProviderStarted
 */

char __fastcall PipCheckForUnsatisfiedDependencies(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  __int64 *v5; // rbx
  __int64 i; // r11
  char result; // al
  __int64 *v8; // r11
  __int64 v9; // rcx
  int v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v10 = 0;
  v11 = 0LL;
  if ( v2 && (v4 = *(_QWORD *)(*(_QWORD *)(v2 + 312) + 80LL)) != 0 )
  {
    v5 = (__int64 *)(v4 + 16);
  }
  else
  {
    v5 = &PiDependencyNodeEmptyList;
  }
  for ( i = *v5; ; i = *v8 )
  {
    result = 0;
    if ( (__int64 *)i == v5 )
    {
      break;
    }
    PiEnumerateProviderListEntry(i, (__int64)&v11, (__int64)&v10);
    if ( v11 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v11 + 312) + 40LL);
    }
    else
    {
      v9 = 0LL;
    }
    if ( !v11 || !v9 || (a2 & (unsigned __int8)v10 & 3) != 0 && !PipIsProviderStarted(v9) )
    {
      return 1;
    }
  }
  return result;
}
