/*
 * XREFs of WmipProcessLegacyEtwRegister
 * Callers:
 *     WmipLegacyEtwWorker
 * Callees:
 *     EtwRegisterClassicProvider
 *     EtwUnregister
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

LONG __fastcall WmipProcessLegacyEtwRegister(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  REGHANDLE v5; // rbx
  LONG result; // eax
  int v7; // ebx
  REGHANDLE v8; // [rsp+60h] [rbp+8h] BYREF

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 == a2 )
  {
    *(_QWORD *)(a1 + 112) = -1LL;
  }
  v8 = *(_QWORD *)(a1 + 104);
  v5 = v8;
  *(_QWORD *)(a1 + 104) = 0LL;
  result = KeReleaseMutex(&WmipSMMutex, 0);
  if ( v5 )
  {
    result = EtwUnregister(v5);
  }
  if ( v4 == a2 )
  {
    v7 = EtwRegisterClassicProvider(a1 + 72, 0LL, (__int64)WmipLegacyEtwCallback, a1, &v8);
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    if ( v7 < 0 )
    {
      *(_QWORD *)(a1 + 112) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 104) = v8;
    }
    return KeReleaseMutex(&WmipSMMutex, 0);
  }
  return result;
}
