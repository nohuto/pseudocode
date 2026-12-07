/*
 * XREFs of PspQueryJobHierarchyAccountingInformation
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     KeQuerySchedulingGroupReadyTime
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     PsAddProcessEnergyValues
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspLockJobAndRootShared
 */

void __fastcall PspQueryJobHierarchyAccountingInformation(_QWORD *Object, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx
  _OWORD *v10; // rbx
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  bool v20; // zf
  ULONG_PTR v21[10]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR v22[10]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23[13]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v24; // [rsp+148h] [rbp+48h]
  __int64 v25; // [rsp+150h] [rbp+50h]
  __int64 v26; // [rsp+158h] [rbp+58h]
  __int64 v27; // [rsp+160h] [rbp+60h]
  __int64 v28; // [rsp+168h] [rbp+68h]
  __int64 v29; // [rsp+170h] [rbp+70h]
  __int64 v30; // [rsp+178h] [rbp+78h]
  __int64 v31; // [rsp+180h] [rbp+80h]
  __int64 v32; // [rsp+188h] [rbp+88h]
  __int64 v33; // [rsp+190h] [rbp+90h]
  __int64 v34; // [rsp+198h] [rbp+98h]
  __int64 v35; // [rsp+1A0h] [rbp+A0h]
  __int64 v36; // [rsp+1A8h] [rbp+A8h]
  __int64 v37; // [rsp+1B0h] [rbp+B0h]
  __int64 v38; // [rsp+1B8h] [rbp+B8h]
  __int64 v39; // [rsp+1C0h] [rbp+C0h]
  __int64 v40; // [rsp+1C8h] [rbp+C8h]
  __int64 v41; // [rsp+1D0h] [rbp+D0h]
  int v42; // [rsp+1D8h] [rbp+D8h]
  _QWORD v43[58]; // [rsp+1E0h] [rbp+E0h] BYREF

  memset_0(v23, 0, 0x2C8uLL);
  memset_0(v21, 0, 0x48uLL);
  memset_0(v22, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  ExInitializeFastOwnerEntry((__int64)v21);
  ExInitializeFastOwnerEntry((__int64)v22);
  PspLockJobAndRootShared((__int64)Object, (__int64)CurrentThread, (ULONG_PTR)v21, (ULONG_PTR)v22);
  PspEnumJobsAndProcessesInJobHierarchy(
    Object,
    0LL,
    0LL,
    (__int64)PspQueryProcessAccountingInformationCallback,
    (__int64)v23,
    1);
  v5 = v25;
  *(_QWORD *)a2 = v25 + Object[20];
  *(_QWORD *)(a2 + 16) = Object[23] + v5;
  v6 = v24;
  *(_QWORD *)(a2 + 8) = v24 + Object[21];
  *(_QWORD *)(a2 + 24) = Object[24] + v6;
  *(_DWORD *)(a2 + 32) = v42 + *((_DWORD *)Object + 52);
  *(_DWORD *)(a2 + 36) = *((_DWORD *)Object + 53);
  *(_DWORD *)(a2 + 40) = *((_DWORD *)Object + 54);
  *(_DWORD *)(a2 + 44) = *((_DWORD *)Object + 55);
  *(_QWORD *)(a2 + 48) = v29 + Object[73];
  *(_QWORD *)(a2 + 56) = v30 + Object[74];
  *(_QWORD *)(a2 + 64) = v31 + Object[75];
  *(_QWORD *)(a2 + 72) = v32 + Object[76];
  *(_QWORD *)(a2 + 80) = v33 + Object[77];
  *(_QWORD *)(a2 + 88) = v34 + Object[78];
  *(_QWORD *)(a2 + 96) = v37 + Object[79];
  *(_QWORD *)(a2 + 104) = v38 + Object[80];
  *(_QWORD *)(a2 + 112) = v39 + Object[81];
  *(_QWORD *)(a2 + 120) = v40 + Object[82];
  *(_QWORD *)(a2 + 128) = v41 + Object[83];
  *(_QWORD *)(a2 + 136) = v28 + Object[25];
  *(_QWORD *)(a2 + 144) = v27 + Object[22];
  v7 = v26 + Object[157];
  *(_QWORD *)(a2 + 152) = v7;
  *(_QWORD *)(a2 + 432) = v35 + Object[227];
  *(_QWORD *)(a2 + 440) = v36 + Object[228];
  *(_QWORD *)(a2 + 448) = v43[55] + Object[84];
  *(_QWORD *)(a2 + 456) = v43[56] + Object[85];
  v8 = Object[155];
  if ( v8 )
  {
    *(_QWORD *)(a2 + 152) = v7 + KeQuerySchedulingGroupReadyTime(v8 + 128);
  }
  v9 = Object[195];
  v10 = (_OWORD *)(a2 + 160);
  if ( v9 )
  {
    PsAddProcessEnergyValues(v43, v9);
    v11 = 2LL;
    v12 = v43;
    do
    {
      v13 = v12[1];
      *v10 = *v12;
      v14 = v12[2];
      v10[1] = v13;
      v15 = v12[3];
      v10[2] = v14;
      v16 = v12[4];
      v10[3] = v15;
      v17 = v12[5];
      v10[4] = v16;
      v18 = v12[6];
      v10[5] = v17;
      v19 = v12[7];
      v12 += 8;
      v10[6] = v18;
      v10[7] = v19;
      v10 += 8;
      --v11;
    }
    while ( v11 );
    *v10 = *v12;
  }
  else
  {
    memset_0(v10, 0, 0x110uLL);
  }
  if ( Object != (_QWORD *)Object[164] )
  {
    ExReleaseFastResourceShared((ULONG_PTR)(Object + 7), (ULONG_PTR)v21);
    if ( CurrentThread )
    {
      v20 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v20
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  ExReleaseFastResourceShared(Object[164] + 56LL, (ULONG_PTR)v22);
  if ( CurrentThread )
  {
    v20 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v20 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
