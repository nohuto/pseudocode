/*
 * XREFs of EtwpCoverageRecord
 * Callers:
 *     EtwpCoverageHighIrqlCPWorkItemCallback
 *     EtwSetProcessTelemetryCoverage
 *     EtwTelemetryCoverageReport
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpCoverageAddToStringBuffer
 *     EtwpCoverageEnsureStringBuffer
 *     EtwpCoverageFlushPending
 *     EtwpCoverageValidateCP
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetTimer2
 *     TelemetryCoverageTableLocateInternal
 */

void __fastcall EtwpCoverageRecord(int **a1, __int64 a2)
{
  int v4; // r12d
  int v5; // r13d
  unsigned __int64 v6; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  unsigned int v11; // esi
  unsigned int v12; // ecx
  int v13; // edx
  __int64 v14; // r11
  unsigned int *Internal; // r15
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int *v19; // rcx
  const CHAR *v20; // rdx
  int *v21; // rcx
  const CHAR *v22; // rdx
  int v23; // esi
  int v24; // [rsp+30h] [rbp-A9h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-A1h] BYREF
  int v26; // [rsp+40h] [rbp-99h] BYREF
  int v27; // [rsp+44h] [rbp-95h] BYREF
  int v28; // [rsp+48h] [rbp-91h] BYREF
  int v29; // [rsp+4Ch] [rbp-8Dh] BYREF
  _QWORD v30[2]; // [rsp+50h] [rbp-89h] BYREF
  _BYTE v31[32]; // [rsp+60h] [rbp-79h] BYREF
  int *v32; // [rsp+80h] [rbp-59h]
  __int64 v33; // [rsp+88h] [rbp-51h]
  int *v34; // [rsp+90h] [rbp-49h]
  __int64 v35; // [rsp+98h] [rbp-41h]
  int *v36; // [rsp+A0h] [rbp-39h]
  __int64 v37; // [rsp+A8h] [rbp-31h]
  int *v38; // [rsp+B0h] [rbp-29h]
  __int64 v39; // [rsp+B8h] [rbp-21h]
  _QWORD v40[4]; // [rsp+C0h] [rbp-19h] BYREF
  char v41[16]; // [rsp+E0h] [rbp+7h] BYREF

  v4 = 0;
  v5 = 0;
  v24 = 0;
  v6 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v25 = v6;
  if ( (unsigned int)EtwpCoverageValidateCP(a2, &v24) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&EtwpCoverageLock, 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&EtwpCoverageLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&EtwpCoverageLock, v8, (struct _KTHREAD *)&EtwpCoverageLock);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v11 = *(_DWORD *)(a2 + 12);
    EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
    v12 = a1[2][6];
    if ( v11 < v12 )
    {
      v13 = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(a2 + 12) = v12;
      Internal = TelemetryCoverageTableLocateInternal((unsigned int *)a1[2], v13);
      if ( *Internal == v16 )
      {
        v4 = 1;
      }
      else
      {
        if ( *(_DWORD *)(v14 + 32) < *((_DWORD *)a1 + 8) )
        {
          v5 = EtwpCoverageAddToStringBuffer((__int64)a1[5], *(const char **)a2, v24);
          if ( !v5 )
          {
            EtwpCoverageFlushPending(a1);
            if ( (int)EtwpCoverageEnsureStringBuffer(a1) < 0 )
            {
              *(_DWORD *)(a2 + 12) = v11;
              _InterlockedIncrement(*a1 + 1);
              goto LABEL_13;
            }
            v5 = EtwpCoverageAddToStringBuffer((__int64)a1[5], *(const char **)a2, v24);
          }
          *Internal = *(_DWORD *)(a2 + 8);
          ++*((_DWORD *)a1 + 16);
          ++a1[2][8];
          if ( *((_DWORD *)a1 + 16) == 1 )
          {
            v17 = -10000LL * *((unsigned int *)a1 + 7);
            v18 = (__int64)(*a1 + 60);
            v30[0] = 0LL;
            v30[1] = -1LL;
            KeSetTimer2(v18, v17, 0LL, (__int64)v30);
          }
          goto LABEL_13;
        }
        _InterlockedIncrement(*a1 + 1);
      }
    }
    else
    {
      v4 = 1;
    }
LABEL_13:
    LODWORD(v6) = v25;
  }
  if ( (struct _KTHREAD *)EtwpCoverageLockOwner == KeGetCurrentThread() )
  {
    EtwpCoverageLockOwner = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
    KeLeaveCriticalRegion();
  }
  if ( !v4
    && v5
    && (unsigned int)dword_140E090E8 > 5
    && (byte_140E090F8 & 2) != 0
    && (qword_140E09100 & 2) == qword_140E09100 )
  {
    v19 = *a1;
    v20 = *(const CHAR **)a2;
    v24 = **a1;
    v32 = &v24;
    v33 = 4LL;
    v26 = v19[1];
    v34 = &v26;
    v35 = 4LL;
    v27 = v6 - v19[4];
    v36 = &v27;
    v37 = 4LL;
    v28 = v6 - v19[5];
    v38 = &v28;
    v39 = 4LL;
    tlgCreate1Sz_char((__int64)v40, v20);
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E090E8, &dword_1400575FC, 0LL, 0LL, 7, v31);
  }
  if ( EtwpCoverageCoreTracingEnabled
    && (unsigned int)dword_140E090E8 > 5
    && tlgKeywordOn((__int64)&dword_140E090E8, 1LL) )
  {
    v21 = *a1;
    v22 = *(const CHAR **)a2;
    v28 = **a1;
    v32 = &v28;
    v33 = 4LL;
    v27 = v21[1];
    v34 = &v27;
    v35 = 4LL;
    v26 = v6 - v21[4];
    v36 = &v26;
    v37 = 4LL;
    v23 = v6 - v21[5];
    v38 = &v24;
    v40[0] = &v29;
    v40[2] = &v25;
    v24 = v23;
    v39 = 4LL;
    v29 = v5;
    v40[1] = 4LL;
    LODWORD(v25) = v4;
    v40[3] = 4LL;
    tlgCreate1Sz_char((__int64)v41, v22);
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E090E8, &unk_140057588, 0LL, 0LL, 9, v31);
  }
}
