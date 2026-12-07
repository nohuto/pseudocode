/*
 * XREFs of WbValidateHeapExecuteCallArguments
 * Callers:
 *     sub_140A23950
 * Callees:
 *     __security_check_cookie
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ProbeForRead
 *     PsWow64GetProcessMachine
 *     RtlCopyFromUser
 */

__int64 __fastcall WbValidateHeapExecuteCallArguments(__int64 a1, unsigned int a2, __int64 *a3)
{
  _KPROCESS *Process; // rcx
  _OWORD *v7; // rbx
  _OWORD *v8; // rax
  int v9; // eax
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // ecx
  int v14; // r10d
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  int v19; // r8d
  int v20; // eax
  __int16 v21; // ax
  bool v22; // al
  int v23; // ecx
  __int64 v24; // rax
  _BYTE Destination[40]; // [rsp+50h] [rbp-118h] BYREF
  __int64 v26; // [rsp+78h] [rbp-F0h]

  memset_0(a3, 0, 0x150uLL);
  if ( a2 < 0x18 || *(_DWORD *)a1 != 3 )
  {
    return 3221225485LL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process[1].ReadyTime )
  {
    v21 = WORD2(Process[3].PerProcessorCycleTimes);
    v22 = v21 == 332 || v21 == 452;
    if ( v22 && PsWow64GetProcessMachine((__int64)KeGetCurrentThread()->ApcState.Process) == 452 )
    {
      *(_QWORD *)(a1 + 8) &= ~1uLL;
    }
  }
  v7 = a3 + 2;
  if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlCopyFromUser(a3 + 2, *(volatile void **)(a1 + 8), 0xF0uLL);
  }
  else
  {
    ProbeForRead(*(volatile void **)(a1 + 8), 0xF0uLL, 1u);
    v8 = *(_OWORD **)(a1 + 8);
    *v7 = *v8;
    *((_OWORD *)a3 + 2) = v8[1];
    *((_OWORD *)a3 + 3) = v8[2];
    *((_OWORD *)a3 + 4) = v8[3];
    *((_OWORD *)a3 + 5) = v8[4];
    *((_OWORD *)a3 + 6) = v8[5];
    *((_OWORD *)a3 + 7) = v8[6];
    *((_OWORD *)a3 + 8) = v8[7];
    *((_OWORD *)a3 + 9) = v8[8];
    *((_OWORD *)a3 + 10) = v8[9];
    *((_OWORD *)a3 + 11) = v8[10];
    *((_OWORD *)a3 + 12) = v8[11];
    *((_OWORD *)a3 + 13) = v8[12];
    *((_OWORD *)a3 + 14) = v8[13];
    *((_OWORD *)a3 + 15) = v8[14];
  }
  a3[41] = *(_QWORD *)(a1 + 8);
  v9 = *((_DWORD *)a3 + 13);
  *((_DWORD *)a3 + 2) = v9 & 0xF;
  *((_DWORD *)a3 + 3) = (unsigned __int8)v9 >> 4;
  if ( (v9 & 0xF) == 1 )
  {
    if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
    {
      RtlCopyFromUser(a3 + 2, *(volatile void **)(a1 + 8), 0xF8uLL);
    }
    else
    {
      ProbeForRead(*(volatile void **)(a1 + 8), 0xF8uLL, 1u);
      v24 = *(_QWORD *)(a1 + 8);
      *v7 = *(_OWORD *)v24;
      *((_OWORD *)a3 + 2) = *(_OWORD *)(v24 + 16);
      *((_OWORD *)a3 + 3) = *(_OWORD *)(v24 + 32);
      *((_OWORD *)a3 + 4) = *(_OWORD *)(v24 + 48);
      *((_OWORD *)a3 + 5) = *(_OWORD *)(v24 + 64);
      *((_OWORD *)a3 + 6) = *(_OWORD *)(v24 + 80);
      *((_OWORD *)a3 + 7) = *(_OWORD *)(v24 + 96);
      *((_OWORD *)a3 + 8) = *(_OWORD *)(v24 + 112);
      *((_OWORD *)a3 + 9) = *(_OWORD *)(v24 + 128);
      *((_OWORD *)a3 + 10) = *(_OWORD *)(v24 + 144);
      *((_OWORD *)a3 + 11) = *(_OWORD *)(v24 + 160);
      *((_OWORD *)a3 + 12) = *(_OWORD *)(v24 + 176);
      *((_OWORD *)a3 + 13) = *(_OWORD *)(v24 + 192);
      *((_OWORD *)a3 + 14) = *(_OWORD *)(v24 + 208);
      *((_OWORD *)a3 + 15) = *(_OWORD *)(v24 + 224);
      a3[32] = *(_QWORD *)(v24 + 240);
    }
  }
  else if ( (v9 & 0xF) != 0 )
  {
    return 3221225485LL;
  }
  if ( (a3[9] & 0xFFFFFFF) == 0 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
  {
    memset_0(Destination, 0, 0xF0uLL);
    RtlCopyFromUser(Destination, *(volatile void **)(a1 + 8), 0xF0uLL);
    v11 = a3[41] - (v26 & 0xFFFFFFF);
  }
  else
  {
    v11 = a3[41] - (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) & 0xFFFFFFF);
  }
  *a3 = v11;
  v12 = 4096;
  if ( *((_DWORD *)a3 + 15) > 0x1000u )
  {
    v12 = *((_DWORD *)a3 + 15);
  }
  *((_DWORD *)a3 + 81) = v12;
  v13 = *((_DWORD *)a3 + 19);
  v14 = *((_DWORD *)a3 + 17);
  v15 = v13 & 0xFFFFFFF;
  if ( (v13 & 0xFFFFFFF) != 0 )
  {
    *((_DWORD *)a3 + 78) = (a3[10] & 0xFFFFFFF) + 16;
    *((_DWORD *)a3 + 77) = a3[9] & 0xFFFFFFF;
    *((_DWORD *)a3 + 76) = v14 & 0xFFFFFFF;
    a3[37] = (v14 & 0xFFFFFFF) + v11;
    v16 = v13 & 0xFFFFFFF;
    v17 = 76LL;
    v18 = 10LL;
  }
  else
  {
    v16 = *((_DWORD *)a3 + 17) & 0xFFFFFFF;
    v17 = 68LL;
    v18 = 9LL;
  }
  v19 = a3[v18] & 0xFFFFFFF;
  v20 = *(_DWORD *)((_BYTE *)a3 + v17) & 0xFFFFFFF;
  *((_DWORD *)a3 + 72) = 16;
  *((_DWORD *)a3 + 71) = v19;
  *((_DWORD *)a3 + 70) = v20;
  a3[34] = v16 + v11;
  if ( *((_DWORD *)a3 + 2) == 1 )
  {
    v23 = *((_DWORD *)a3 + 64);
    if ( v15 )
    {
      *((_DWORD *)a3 + 73) = *((_DWORD *)a3 + 65);
      *((_DWORD *)a3 + 79) = v23;
    }
    else
    {
      *((_DWORD *)a3 + 73) = v23;
    }
  }
  *((_DWORD *)a3 + 80) = v19 + *((_DWORD *)a3 + 77) + 16;
  return 0LL;
}
