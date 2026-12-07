/*
 * XREFs of VmpQueryAccessedState
 * Callers:
 *     MiQueryVpabAccessedState
 * Callees:
 *     _tlgKeywordOn
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeQueryUnbiasedInterruptTimePrecise
 *     VmpConvertPortionVpnRangeToGpnRange
 *     VmpLogQueryAccessedState
 *     VmpProcessAccessedBatch
 */

void __fastcall VmpQueryAccessedState(LONG *SpinLock, unsigned __int64 *a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  unsigned __int64 *v6; // rdi
  int v7; // ebx
  int v8; // r14d
  ULONG64 v9; // r13
  __int64 *VmInternal; // r12
  int v11; // r13d
  unsigned int v12; // r8d
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+38h] [rbp-49h]
  unsigned int v19; // [rsp+48h] [rbp-39h]
  int v20; // [rsp+4Ch] [rbp-35h]
  int v21; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int64 *v23; // [rsp+60h] [rbp-21h]
  unsigned __int64 v24; // [rsp+68h] [rbp-19h]
  __int128 v25; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp-1h] BYREF
  __int64 v27; // [rsp+88h] [rbp+7h]
  __int128 v28; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+A0h] [rbp+1Fh]
  unsigned __int64 v30; // [rsp+F0h] [rbp+6Fh] BYREF
  unsigned int v31; // [rsp+F8h] [rbp+77h]
  int v32; // [rsp+100h] [rbp+7Fh]

  v32 = a4;
  v31 = a3;
  v4 = 0;
  v21 = 0;
  v20 = 1;
  v29 = 0LL;
  v24 = (unsigned __int64)&a2[a3];
  v6 = a2;
  v19 = 0;
  v7 = 0;
  v8 = 0;
  v25 = 0LL;
  v28 = 0LL;
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 512LL) )
  {
    v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v9 = 0LL;
  }
  QpcTimeStamp = v9;
  VmInternal = (__int64 *)KeGetCurrentPrcb()->VmInternal;
  ExAcquireSpinLockSharedAtDpcLevel(SpinLock);
  if ( (unsigned __int64)v6 < v24 )
  {
    v23 = 0LL;
    v11 = 0;
    while ( 1 )
    {
      v26 = *v6 >> 12;
      v27 = 1LL;
      VmpConvertPortionVpnRangeToGpnRange(
        SpinLock,
        &v26,
        0xFFFFFFFFFFFFFFFFuLL,
        (unsigned __int64 *)&v28,
        &v25,
        &v21,
        0);
      if ( *((_QWORD *)&v25 + 1) )
      {
        v12 = v4;
        if ( v4 )
        {
          if ( VmInternal[v4 - 1] != (_QWORD)v25 - 1LL )
          {
            v11 = 0;
            v20 = 0;
          }
        }
        else
        {
          v23 = v6;
          v11 = 1;
        }
        v13 = v4++;
        VmInternal[v13] = v25;
        if ( v27 )
        {
          --v6;
LABEL_18:
          v15 = *((_QWORD *)SpinLock + 11);
          ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
          VmpProcessAccessedBatch((__int64)SpinLock, VmInternal, v4, v23, (__int64)(VmInternal + 512), v32, v11);
          v4 = 0;
          ExAcquireSpinLockSharedAtDpcLevel(SpinLock);
          if ( v15 != *((_QWORD *)SpinLock + 11) )
          {
            v28 = 0LL;
            v29 = 0LL;
          }
          ++v8;
          goto LABEL_11;
        }
        if ( v12 == 511 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        *v6 |= 6uLL;
        ++v19;
        if ( v4 )
        {
          goto LABEL_18;
        }
      }
LABEL_11:
      if ( (unsigned __int64)++v6 >= v24 )
      {
        LODWORD(v30) = v11;
        v9 = QpcTimeStamp;
        v7 = v30;
        break;
      }
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
  if ( v4 )
  {
    v18 = v7;
    v14 = v32;
    VmpProcessAccessedBatch((__int64)SpinLock, VmInternal, v4, &v6[-v4], (__int64)(VmInternal + 512), v32, v18);
    ++v8;
  }
  else
  {
    v14 = v32;
  }
  if ( v9 )
  {
    KeQueryUnbiasedInterruptTimePrecise(&v30);
    if ( *(_QWORD *)&VmpTraceLoggingProvider )
    {
      if ( **(_DWORD **)&VmpTraceLoggingProvider )
      {
        if ( tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 512LL) )
        {
          VmpLogQueryAccessedState(v16, v31, v14, v19, v8, v20, v17 - v9, *((_QWORD *)SpinLock + 15));
        }
      }
    }
  }
}
