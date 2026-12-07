/*
 * XREFs of PsEnumProcessThreads
 * Callers:
 *     EtwpProcessEnumCallback
 *     sub_140C95040
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiFatalFilter
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcessThread
 */

__int64 __fastcall PsEnumProcessThreads(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v5; // edi
  _QWORD *v6; // rdx
  _QWORD *NextProcessThread; // rax
  void *v8; // rbx

  v4 = a1;
  v5 = 0;
  v6 = 0LL;
  while ( 1 )
  {
    NextProcessThread = PsGetNextProcessThread(a1, v6);
    v8 = NextProcessThread;
    if ( !NextProcessThread )
    {
      break;
    }
    v5 = guard_dispatch_icall_no_overrides(v4, NextProcessThread, a3);
    if ( v5 < 0 )
    {
      ObfDereferenceObjectWithTag(v8, 'nEsP');
      return (unsigned int)v5;
    }
    v6 = v8;
    a1 = v4;
  }
  return (unsigned int)v5;
}
