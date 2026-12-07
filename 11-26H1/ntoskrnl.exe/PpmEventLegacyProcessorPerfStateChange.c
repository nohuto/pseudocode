/*
 * XREFs of PpmEventLegacyProcessorPerfStateChange
 * Callers:
 *     PpmPerfApplyProcessorState
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PpmFireWmiEvent
 */

__int64 __fastcall PpmEventLegacyProcessorPerfStateChange(__int64 a1)
{
  _DWORD *v1; // r8
  int v3; // esi
  int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // rdx
  bool v7; // cf
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+40h] [rbp-38h]
  __int128 v11; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h]

  v1 = *(_DWORD **)(a1 + 35400);
  v11 = 0LL;
  v12 = 0LL;
  v3 = v1[16];
  v4 = v1[21];
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    v5 = v1[20];
    v6 = *(_QWORD *)(a1 + 35392);
    *((_QWORD *)&v9 + 1) = 24LL;
    if ( v5 >= *(_DWORD *)(v6 + 536) )
    {
      v5 = *(_DWORD *)(v6 + 536);
    }
    v7 = v5 < *(_DWORD *)(v6 + 464);
    DWORD1(v11) = v4;
    LODWORD(v11) = v7 + 1;
    DWORD2(v11) = v1[38];
    v12 = *(_QWORD *)(a1 + 200);
    *(_QWORD *)&v9 = &v11;
    EtwTraceKernelEvent((__int64)&v9, 1u, 0x80008000, 4659, 0x501802u);
  }
  result = (unsigned int)WmiPerfStateEventEnabled;
  if ( WmiPerfStateEventEnabled )
  {
    v10 = *(_DWORD *)(a1 + 36);
    *(_QWORD *)((char *)&v9 + 4) = 0LL;
    LODWORD(v9) = v3;
    HIDWORD(v9) = v4;
    return PpmFireWmiEvent(a1 + 35256, (__int128 *)&PPM_PERFSTATE_CHANGE_GUID, 0x14u, &v9);
  }
  return result;
}
