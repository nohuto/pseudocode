/*
 * XREFs of PipCheckForUnsatisfiedDependencies
 * Callers:
 *     PipAttemptDependentStart
 *     PnpCheckForActiveDependencies
 * Callees:
 *     PiEnumerateProviderListEntry
 *     PipIsProviderStarted
 */

char __fastcall PipCheckForUnsatisfiedDependencies(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 *v3; // rbx
  __int64 i; // r11
  char result; // al
  __int64 *v6; // r11
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v8 = 0LL;
  if ( v1 && (v2 = *(_QWORD *)(*(_QWORD *)(v1 + 312) + 80LL)) != 0 )
  {
    v3 = (__int64 *)(v2 + 16);
  }
  else
  {
    v3 = &PiDependencyNodeEmptyList;
  }
  for ( i = *v3; ; i = *v6 )
  {
    result = 0;
    if ( (__int64 *)i == v3 )
    {
      break;
    }
    PiEnumerateProviderListEntry(i, (__int64)&v8);
    if ( v8 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL);
    }
    else
    {
      v7 = 0LL;
    }
    if ( !v8 || !v7 )
    {
      return 1;
    }
  }
  return result;
}
