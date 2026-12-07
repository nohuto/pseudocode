/*
 * XREFs of EditionxxxHandleGhostOnThreadDestroyed
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall EditionxxxHandleGhostOnThreadDestroyed(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rbx
  void *v6; // rcx

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 475);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) < 0 )
  {
    xxxHandleHealthyThread(a1, a2, a3, a4);
  }
  v5 = (_QWORD *)*((_QWORD *)a1 + 161);
  if ( v5 )
  {
    *((_QWORD *)a1 + 161) = 0LL;
    do
    {
      v6 = v5;
      v5 = (_QWORD *)*v5;
      Win32FreePool(v6);
    }
    while ( v5 );
  }
}
