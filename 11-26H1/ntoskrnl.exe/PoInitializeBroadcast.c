/*
 * XREFs of PoInitializeBroadcast
 * Callers:
 *     PnprQuiesceDevices
 *     PopDirectedDripsInitializeBroadcast
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     PopBuildDeviceNotifyList
 *     PopHaltDeviceIdle
 *     PpmBeginHighPerfRequest
 */

__int64 __fastcall PoInitializeBroadcast(char a1)
{
  char *Pool2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char *v5; // rax
  char *v6; // rax
  char *v7; // rax
  char *v8; // rax
  int v9; // edi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1D8uLL, 'ssDP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v3 = 0LL;
  *((_QWORD *)Pool2 + 2) = KeGetCurrentThread();
  *((_QWORD *)Pool2 + 1) = 0LL;
  *((_QWORD *)Pool2 + 55) = Pool2 + 432;
  *((_QWORD *)Pool2 + 54) = Pool2 + 432;
  do
  {
    v4 = 9 * v3++;
    v5 = &Pool2[8 * v4 + 72];
    *(_QWORD *)&Pool2[8 * v4 + 80] = v5;
    *(_QWORD *)v5 = v5;
    v6 = &Pool2[8 * v4 + 88];
    *(_QWORD *)&Pool2[8 * v4 + 96] = v6;
    *(_QWORD *)v6 = v6;
    v7 = &Pool2[8 * v4 + 104];
    *(_QWORD *)&Pool2[8 * v4 + 112] = v7;
    *(_QWORD *)v7 = v7;
    v8 = &Pool2[8 * v4 + 120];
    *(_QWORD *)&Pool2[8 * v4 + 128] = v8;
    *(_QWORD *)v8 = v8;
  }
  while ( v3 != 5 );
  v9 = (a1 & 1) != 0 ? 3 : 0;
  if ( (a1 & 2) != 0 )
  {
    v9 = (a1 & 1) != 0 ? 7 : 4;
  }
  PpmBeginHighPerfRequest();
  PopCurrentBroadcast = 0uLL;
  qword_140F110B0 = Pool2;
  PopBuildDeviceNotifyList(Pool2 + 48, v9);
  PopHaltDeviceIdle();
  return 0LL;
}
