/*
 * XREFs of PspFreezeJobTree
 * Callers:
 *     NtSetInformationJobObject
 *     PspFreezeJobTree
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastResourceExclusive
 *     ExReleaseFastResourceExclusive
 *     memset_0
 *     PspComputeReportWakeFilter
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreezeJobTree
 *     PspLockJobAndRootExclusive
 *     PspSendWakeNotification
 *     RtlIsZeroMemory
 */

__int64 __fastcall PspFreezeJobTree(__int64 a1, __int64 a2)
{
  int v2; // ebx
  int v5; // eax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // rax
  __int128 v9; // xmm0
  int v10; // edx
  int v11; // eax
  int v12; // eax
  int v13; // r15d
  int v14; // r14d
  __int64 v16; // rbx
  __int64 v17; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v21[3]; // [rsp+58h] [rbp-21h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  __int128 v23; // [rsp+90h] [rbp+17h] BYREF

  v2 = 0;
  LODWORD(v17) = 0;
  v19[1] = 0LL;
  v18 = 0LL;
  v23 = 0LL;
  memset_0(&v20, 0, 0x40uLL);
  v5 = *(_DWORD *)a2;
  v19[0] = a2;
  if ( (v5 & 2) != 0 )
  {
    PspLockJobAndRootExclusive(a1, 0LL);
    v6 = *(_OWORD *)(a1 + 1120);
    v7 = *(_OWORD *)(a1 + 1136);
    v20 = *(_QWORD *)(a1 + 1108);
    v8 = *(_QWORD *)(a1 + 1312);
    v21[0] = v6;
    v9 = *(_OWORD *)(a1 + 1152);
    v21[1] = v7;
    v22 = *(_QWORD *)(a1 + 1168);
    v21[2] = v9;
    if ( a1 != v8 )
    {
      ExReleaseFastResourceExclusive(*(_QWORD *)(a1 + 1312) + 56LL);
    }
  }
  else
  {
    ExAcquireFastResourceExclusive(a1 + 56, 0LL, 1);
  }
  v10 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 1552) & 0x200;
    if ( *(_BYTE *)(a2 + 4) )
    {
      if ( v11 )
      {
        goto LABEL_22;
      }
    }
    else if ( !v11 || ((v10 & 8) != 0) == ((*(_DWORD *)(a1 + 1556) & 8) != 0) )
    {
      goto LABEL_22;
    }
  }
  if ( (v10 & 4) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 1552) & 0x80000;
    if ( *(_BYTE *)(a2 + 5) )
    {
      if ( !v12 )
      {
        goto LABEL_14;
      }
LABEL_22:
      ExReleaseFastResourceExclusive(a1 + 56);
      return 3221225485LL;
    }
    if ( !v12 )
    {
      goto LABEL_22;
    }
  }
LABEL_14:
  v13 = 0;
  if ( (v10 & 2) != 0 )
  {
    if ( !RtlIsZeroMemory((PVOID)(a1 + 1108), 8uLL) )
    {
      PspComputeReportWakeFilter((const __m128i *)a1, (__int64)&v18, (_QWORD *)(a2 + 8), 1);
      v2 = v18;
    }
    *(_QWORD *)(a1 + 1184) = *(_QWORD *)(a2 + 8);
  }
  v14 = 5;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( *(_BYTE *)(a2 + 4) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a1 + 1552), 9u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1552), 9u);
    }
    if ( (*(_DWORD *)a2 & 8) == 0 )
    {
      if ( *(_BYTE *)(a2 + 4) )
      {
        _interlockedbittestandset((volatile signed __int32 *)(a1 + 1556), 3u);
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1556), 3u);
      }
    }
    v13 = 5;
  }
  if ( (*(_DWORD *)a2 & 4) != 0 )
  {
    if ( *(_BYTE *)(a2 + 5) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a1 + 1552), 0x13u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1552), 0x13u);
    }
  }
  else
  {
    v14 = v13;
    if ( !v13 )
    {
      goto LABEL_35;
    }
  }
  PspEnumJobsAndProcessesInJobHierarchy(
    (_QWORD *)a1,
    (__int64)PspSetJobFreezeCountCallback,
    0LL,
    (__int64)PspSetProcessFreezeStateCallback,
    (__int64)v19,
    v14);
LABEL_35:
  ExReleaseFastResourceExclusive(a1 + 56);
  if ( v14 )
  {
    PspEnumJobsAndProcessesInJobHierarchy(
      (_QWORD *)a1,
      0LL,
      (__int64)PspExecuteJobFreezeThawCallback,
      0LL,
      (__int64)&v17,
      0);
    if ( (int)v17 < 0 )
    {
      *(_DWORD *)a2 &= ~4u;
      LODWORD(v23) = 4;
      BYTE5(v23) = 0;
      PspFreezeJobTree(a1, (__int64)&v23);
      LODWORD(v17) = 262;
    }
  }
  if ( v2 | HIDWORD(v18) )
  {
    v16 = 0LL;
    do
    {
      if ( PspSendWakeNotification((PVOID)a1, v16, &v18, *((_QWORD *)v21 + v16), *((_QWORD *)v21 + v16) != 0LL ? 3 : 0) )
      {
        break;
      }
      v16 = (unsigned int)(v16 + 1);
    }
    while ( (unsigned int)v16 < 7 );
  }
  return 0LL;
}
