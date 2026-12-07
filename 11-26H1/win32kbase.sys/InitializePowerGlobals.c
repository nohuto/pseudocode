/*
 * XREFs of ?InitializePowerGlobals@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     memset
 */

NTSTATUS InitializePowerGlobals(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  NTSTATUS result; // eax
  NTSTATUS v4; // edi
  int v5; // edx
  __int64 v6; // rcx
  _BYTE *UserGdiSessionState; // rax
  _QWORD OutputBuffer[8]; // [rsp+30h] [rbp-40h] BYREF

  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  v2 = W32GetUserSessionState(v1, v0) + 360;
  result = ZwPowerInformation(SessionPowerInit, 0LL, 0, OutputBuffer, 0x40u);
  v4 = result;
  if ( result >= 0 )
  {
    *(_DWORD *)(v2 + 2384) = LODWORD(OutputBuffer[3]) == 1;
    *(_DWORD *)(v2 + 2396) = HIDWORD(OutputBuffer[3]) == 0;
    *(_DWORD *)(v2 + 2392) = 0;
    *(_DWORD *)(v2 + 2416) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *(_DWORD *)(v2 + 2424) = LOBYTE(OutputBuffer[6]);
    *(_DWORD *)(v2 + 2428) = HIDWORD(OutputBuffer[6]) != 0;
    *(_DWORD *)(v2 + 2432) = BYTE1(OutputBuffer[6]);
    *(_DWORD *)(v2 + 2436) = 0;
    *(_DWORD *)(v2 + 2440) = BYTE1(OutputBuffer[7]);
    *(_DWORD *)(v2 + 2520) = 1;
    *(_QWORD *)(v2 + 2456) = 0LL;
    *(_QWORD *)(v2 + 2480) = 0LL;
    *(_QWORD *)(v2 + 2488) = 0LL;
    *(_QWORD *)(v2 + 2496) = 0LL;
    *(_QWORD *)(v2 + 2504) = 0LL;
    *(_QWORD *)(v2 + 2472) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    *(_DWORD *)(v2 + 2512) = 0;
    *(_QWORD *)(v2 + 2464) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    *(_DWORD *)(v2 + 2544) = OutputBuffer[5];
    v5 = HIDWORD(OutputBuffer[4]);
    *(_DWORD *)(v2 + 2536) = HIDWORD(OutputBuffer[4]);
    v6 = LODWORD(OutputBuffer[4]);
    *(_DWORD *)(v2 + 2528) = OutputBuffer[4];
    *(_DWORD *)(v2 + 2548) = HIDWORD(OutputBuffer[5]);
    *(_DWORD *)(v2 + 2560) = -1;
    *(_DWORD *)(v2 + 2564) = -1;
    *(_DWORD *)(v2 + 2568) = -1;
    *(_DWORD *)(v2 + 2576) = -1;
    *(_DWORD *)(v2 + 2580) = -1;
    *(_DWORD *)(v2 + 2584) = -1;
    *(_DWORD *)(v2 + 2552) = -1;
    *(_DWORD *)(v2 + 2556) = v6;
    *(_DWORD *)(v2 + 2572) = v5;
    *(_BYTE *)(v2 + 2588) = 0;
    UserGdiSessionState = (_BYTE *)W32GetUserGdiSessionState(v6);
    *UserGdiSessionState = OutputBuffer[7];
    *(_DWORD *)(v2 + 2312) = 1000 * LODWORD(OutputBuffer[2]);
    *(_QWORD *)(v2 + 2352) = OutputBuffer[0];
    *(_QWORD *)(v2 + 2344) = OutputBuffer[1];
    LODWORD(UserGdiSessionState) = 1000 * HIDWORD(OutputBuffer[2]);
    *(_BYTE *)(v2 + 2304) = 1;
    *(_DWORD *)(v2 + 2320) = (_DWORD)UserGdiSessionState;
    return v4;
  }
  return result;
}
