/*
 * XREFs of FreeInputContext
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall FreeInputContext(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax

  v4 = 0LL;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20956) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
  }
  result = HMMarkObjectDestroy(a1);
  if ( (_DWORD)result )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 824LL);
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = *(_QWORD *)(v6 + 56);
        v8 = v6;
        v6 = v7;
        if ( v7 == a1 )
        {
          break;
        }
        if ( !v7 )
        {
          return HMFreeObject(a1);
        }
      }
      v9 = *(_QWORD *)(a1 + 56);
      if ( v9 )
      {
        v4 = *(_QWORD *)(v9 + 48);
      }
      *(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL) = v4;
      *(_QWORD *)(v8 + 56) = v9;
    }
    return HMFreeObject(a1);
  }
  return result;
}
