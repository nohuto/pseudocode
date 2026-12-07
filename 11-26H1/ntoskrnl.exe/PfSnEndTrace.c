/*
 * XREFs of PfSnEndTrace
 * Callers:
 *     PfSnEndTraceWorkerThreadRoutine
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     PfFbBufferListFlushStandby
 *     PfpPartitionDereferenceParent
 *     PfpPartitionReferenceParentSafeByProcess
 *     PfSnBuildDumpFromTrace
 *     PfSnCleanupTrace
 *     PfSnDeactivateTrace
 *     PfSnLogEndTrace
 */

__int64 __fastcall PfSnEndTrace(char *P)
{
  __int128 v1; // xmm0
  _QWORD *v2; // rsi
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  char PreviousMode; // r15
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // eax
  int v13; // eax
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r14
  _QWORD *v17; // rax
  int v18; // eax
  unsigned int v19; // eax
  PVOID v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r10
  char v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  PVOID Pa; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v31[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+90h] [rbp-70h]
  struct _EVENT_DATA_DESCRIPTOR v33[2]; // [rsp+A0h] [rbp-60h] BYREF
  int *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  _BYTE v36[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  char *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]

  v1 = *(_OWORD *)(P + 24);
  v2 = 0LL;
  v4 = *(_OWORD *)(P + 40);
  Pa = 0LL;
  v31[0] = v1;
  v5 = *(_OWORD *)(P + 56);
  v29 = 0LL;
  v31[1] = v4;
  v6 = *(_OWORD *)(P + 72);
  v31[2] = v5;
  v32 = v6;
  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 1) != 0 && (qword_140E073A0 & 1) == qword_140E073A0 )
  {
    v30 = *((_QWORD *)P + 44);
    v35 = 8LL;
    v34 = (int *)&v30;
    tlgCreate1Sz_wchar_t((__int64)v36, (const WCHAR *)v31);
    v37 = &v26;
    v27 = *((_DWORD *)P + 100);
    v39 = &v27;
    v25 = P[88];
    v41 = &v25;
    v26 = HIDWORD(v32);
    v38 = v23;
    v40 = v23;
    v42 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07388, (unsigned __int8 *)&dword_14004AE94, 0LL, 0LL, 7u, v33);
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  KeGetCurrentThread()->PreviousMode = 0;
  PfSnDeactivateTrace((_EX_RUNDOWN_REF *)P);
  PfSnLogEndTrace((__int64)P);
  v8 = *((_DWORD *)P + 83);
  if ( *((_DWORD *)P + 81) > v8 )
  {
    *((_DWORD *)P + 81) = v8;
    v9 = 332LL;
  }
  else
  {
    v9 = 324LL;
  }
  v10 = *((int *)P + 82);
  v11 = *(_DWORD *)&P[v9];
  if ( (int)v10 >= dword_140E67444 )
  {
    v18 = 10;
    if ( (int)v10 > 10 )
    {
      *((_DWORD *)P + 82) = 10;
    }
    else
    {
      v18 = *((_DWORD *)P + 82);
    }
    if ( v11 != v8 )
    {
      *(_DWORD *)&P[4 * v18 + 280] += v8 - v11;
    }
  }
  else
  {
    *(_DWORD *)&P[4 * v10 + 284] = v8 - v11;
    v12 = *((_DWORD *)P + 83);
    ++*((_DWORD *)P + 82);
    *((_DWORD *)P + 81) = v12;
  }
  if ( *((_DWORD *)P + 22) != 1 || *((_DWORD *)P + 100) == 8 )
  {
    v13 = PfSnBuildDumpFromTrace(&Pa, (__int64)P);
    v2 = Pa;
    v14 = v13;
  }
  else
  {
    v14 = -2147483614;
  }
  v15 = *((_QWORD *)P + 44);
  *((_DWORD *)P + 114) = v14;
  *((_QWORD *)P + 56) = v2;
  v16 = PfpPartitionReferenceParentSafeByProcess(&v29, v15);
  PfSnCleanupTrace((__int64)P);
  ExFreePoolWithTag(P, 0);
  if ( v14 >= 0 )
  {
    if ( v16 && v29 && *(_DWORD *)(v29 + 608) < *(_DWORD *)(v29 + 612) )
    {
      PfFbBufferListFlushStandby(v29, v29 + 288);
    }
    ExAcquireFastMutex(&unk_140E67618);
    if ( unk_140E67654 == 1 )
    {
      KeReleaseGuardedMutex(&unk_140E67618);
      ExFreePoolWithTag(v2, 0);
    }
    else
    {
      v17 = unk_140E67610;
      if ( *(PVOID **)unk_140E67610 != &unk_140E67608 )
      {
LABEL_13:
        __fastfail(3u);
      }
      v2[1] = unk_140E67610;
      *v2 = &unk_140E67608;
      *v17 = v2;
      v19 = unk_140E67650 + 1;
      unk_140E67610 = v2;
      while ( 1 )
      {
        unk_140E67650 = v19;
        if ( v19 <= dword_140E672DC )
        {
          break;
        }
        v21 = unk_140E67608;
        if ( unk_140E67608 == &unk_140E67608 )
        {
          break;
        }
        if ( *((PVOID **)unk_140E67608 + 1) != &unk_140E67608 )
        {
          goto LABEL_13;
        }
        v22 = *(_QWORD *)unk_140E67608;
        if ( *(PVOID *)(*(_QWORD *)unk_140E67608 + 8LL) != unk_140E67608 )
        {
          goto LABEL_13;
        }
        unk_140E67608 = *(PVOID *)unk_140E67608;
        *(_QWORD *)(v22 + 8) = &unk_140E67608;
        ExFreePoolWithTag(v21, 0);
        v19 = unk_140E67650 - 1;
      }
      KeReleaseGuardedMutex(&unk_140E67618);
      if ( unk_140E67658 )
      {
        KeSetEvent(unk_140E67658, 0, 0);
      }
      v14 = 0;
    }
  }
  if ( v16 )
  {
    PfpPartitionDereferenceParent(v16);
  }
  KeGetCurrentThread()->PreviousMode = PreviousMode;
  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 1) != 0 && (qword_140E073A0 & 1) == qword_140E073A0 )
  {
    v27 = v14;
    v34 = &v27;
    v35 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v36, (const WCHAR *)v31);
    v37 = &v26;
    v26 = HIDWORD(v32);
    v38 = v24;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07388, (unsigned __int8 *)&byte_14004AE57, 0LL, 0LL, 5u, v33);
  }
  return (unsigned int)v14;
}
