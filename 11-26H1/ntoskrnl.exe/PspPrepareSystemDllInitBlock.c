/*
 * XREFs of PspPrepareSystemDllInitBlock
 * Callers:
 *     PspAllocateProcess
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     memset_0
 *     PspGetScpCfgFunctions
 *     PspWow64GetSharedInformation
 *     PsWow64GetProcessNtdllType
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall PspPrepareSystemDllInitBlock(int a1, __int64 a2)
{
  _KPROCESS *Process; // r15
  volatile void *v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rsi
  __int128 v8; // xmm6
  __int64 v9; // xmm7_8
  __int128 v10; // xmm8
  __int64 v11; // xmm9_8
  int ProcessNtdllType; // ecx
  _QWORD *SharedInformation; // rax
  int v14; // ecx
  __int64 i; // rdx
  __int64 *ScpCfgFunctions; // rax
  volatile _KAFFINITY_EX *v18; // rax
  __int16 v19; // ax
  volatile _KAFFINITY_EX *v21; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // rax
  unsigned __int64 v23; // [rsp+28h] [rbp-1C0h]
  unsigned __int64 v24; // [rsp+30h] [rbp-1B8h]
  int Destination; // [rsp+40h] [rbp-1A8h] BYREF
  void *v26; // [rsp+48h] [rbp-1A0h]
  void *v27; // [rsp+50h] [rbp-198h]
  _QWORD v28[16]; // [rsp+58h] [rbp-190h]
  int v29; // [rsp+D8h] [rbp-110h]
  BOOL v30; // [rsp+DCh] [rbp-10Ch]
  __int128 v31; // [rsp+E0h] [rbp-108h]
  __int64 v32; // [rsp+F0h] [rbp-F8h]
  unsigned __int64 v33; // [rsp+F8h] [rbp-F0h]
  unsigned __int64 v34; // [rsp+100h] [rbp-E8h]
  unsigned __int64 v35; // [rsp+108h] [rbp-E0h]
  unsigned __int64 v36; // [rsp+110h] [rbp-D8h]
  __int128 v37; // [rsp+118h] [rbp-D0h]
  __int64 v38; // [rsp+128h] [rbp-C0h]
  __int64 v39; // [rsp+130h] [rbp-B8h]
  __int64 v40; // [rsp+138h] [rbp-B0h]
  __int64 v41; // [rsp+140h] [rbp-A8h]
  __int64 v42; // [rsp+148h] [rbp-A0h]
  __int64 v43; // [rsp+150h] [rbp-98h]
  __int64 v44; // [rsp+158h] [rbp-90h]
  __int64 v45; // [rsp+160h] [rbp-88h]

  memset_0(&Destination, 0, 0x128uLL);
  v23 = 0LL;
  v24 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v5 = (volatile void *)*((_QWORD *)PspWow64GetSharedInformation(1) + 7);
      ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
      v7 = ActiveProcessors[5].StaticBitmap[12];
      v6 = ActiveProcessors[5].StaticBitmap[11];
    }
    else
    {
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0LL;
    }
  }
  else
  {
    v5 = (volatile void *)PsNtdllExports;
    v18 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
    v7 = v18[5].StaticBitmap[8];
    v6 = v18[5].StaticBitmap[7];
    if ( Process[1].ReadyTime )
    {
      v19 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v19 == 332 || v19 == 452 )
      {
        v21 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
        v24 = v21[5].StaticBitmap[12];
        v23 = v21[5].StaticBitmap[11];
      }
    }
  }
  if ( a2 )
  {
    v8 = *(_OWORD *)(a2 + 336);
    v9 = *(_QWORD *)(a2 + 352);
    v10 = *(_OWORD *)(a2 + 448);
    v11 = *(_QWORD *)(a2 + 464);
  }
  else
  {
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    v11 = 0LL;
  }
  RtlCopyFromUser(&Destination, v5, 0x128uLL);
  if ( Destination != 296 )
  {
    return 3221225561LL;
  }
  v27 = PspSystemDlls[0][7];
  ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)Process);
  if ( !ProcessNtdllType )
  {
    ProcessNtdllType = 1;
  }
  SharedInformation = PspWow64GetSharedInformation(ProcessNtdllType);
  v26 = PspSystemDlls[v14][7];
  for ( i = 0LL; i != 16; ++i )
  {
    v28[i] = SharedInformation[i];
  }
  v29 = ExGenRandom(1);
  v30 = 0;
  if ( a2 )
  {
    v30 = (*(_BYTE *)(a2 + 17) & 2) != 0;
  }
  v31 = v8;
  v32 = v9;
  v37 = v10;
  v38 = v11;
  v33 = v6;
  v34 = v7;
  v35 = v23;
  v36 = v24;
  if ( !a1 )
  {
    ScpCfgFunctions = PspGetScpCfgFunctions((__int64)Process);
    if ( ScpCfgFunctions )
    {
      v39 = *ScpCfgFunctions;
      v40 = ScpCfgFunctions[1];
      v41 = ScpCfgFunctions[2];
      v42 = ScpCfgFunctions[3];
      v43 = ScpCfgFunctions[6];
      v44 = ScpCfgFunctions[4];
      v45 = ScpCfgFunctions[5];
    }
  }
  RtlCopyToUser(v5, &Destination, 0x128uLL);
  return 0LL;
}
