/*
 * XREFs of rimFindLastDeviceFrame
 * Callers:
 *     RIMCmDeactivateContact
 *     RIMRemoveFromActiveDevices
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimFindLastDeviceFrame(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = 0LL;
  if ( !*(_QWORD *)(a2 + 176) )
  {
    return *(_QWORD *)(*(_QWORD *)(a2 + 480) + 1080LL);
  }
  v4 = *(_QWORD *)(((*(_DWORD *)(a2 + 168) & 0x2000 | 0x4000uLL) >> 10) + a2);
  v5 = a1 + 744;
  v6 = *(_QWORD *)(a1 + 752);
  while ( v6 != v5 )
  {
    v7 = v6 - 8;
    v6 = *(_QWORD *)(v6 + 8);
    if ( *(_QWORD *)(v7 + 32) == v4 )
    {
      return v7;
    }
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131080, 697);
  return v2;
}
