/*
 * XREFs of PpmTracePerfIdleRundown
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PpmEventIdleStateChange
 */

__int64 __fastcall PpmTracePerfIdleRundown(__int64 a1)
{
  __int64 v1; // r8
  int v2; // eax
  __int64 v4; // rdx
  unsigned int v5; // eax
  int v6; // edx
  __int64 v7; // rcx
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  _QWORD v11[2]; // [rsp+48h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 35392);
  v2 = 0;
  v10 = 0LL;
  v9 = 0LL;
  if ( v1 )
  {
    v4 = *(_QWORD *)(a1 + 35400);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v4 + 80);
      v6 = *(_DWORD *)(v4 + 84);
      if ( v5 >= *(_DWORD *)(v1 + 536) )
      {
        v5 = *(_DWORD *)(v1 + 536);
      }
      DWORD1(v9) = v6;
      v2 = (v5 < *(_DWORD *)(v1 + 464)) + 1;
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 68);
      DWORD1(v9) = v6;
    }
    LODWORD(v9) = v2;
    v10 = *(_QWORD *)(a1 + 200);
    DWORD2(v9) = v6;
    v11[0] = &v9;
    v11[1] = 24LL;
    EtwTraceKernelEvent((__int64)v11, 1u, 0x80008000, 4659, 0x501802u);
  }
  v7 = *(_QWORD *)(a1 + 35008);
  if ( v7 )
  {
    PpmEventIdleStateChange(*(_DWORD *)(v7 + 24), *(_DWORD *)(v7 + 24));
  }
  return 0LL;
}
