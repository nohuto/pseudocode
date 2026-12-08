/*
 * XREFs of MmQueryCommitReleaseState
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     MiAttachThreadDone
 *     MiLockWorkingSetShared
 *     MiPrepareAttachThread
 *     MiUnlockWorkingSetShared
 */

_BOOL8 __fastcall MmQueryCommitReleaseState(
        __int64 BugCheckParameter1,
        _DWORD *a2,
        __int64 *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r11
  char v6; // al
  _QWORD *v7; // r10
  __int64 *v8; // r9
  _DWORD *v9; // r8
  __int64 *v11; // rcx
  __int64 *v12; // rdi
  __int64 *v13; // rsi
  int v14; // eax
  __int64 v15; // r14
  __int64 v16; // r13
  __int64 v17; // r15
  unsigned __int8 v18; // cl
  __int64 v19; // rdx
  _BOOL8 result; // rax
  LONG *v21; // r12
  KIRQL v22; // r9
  char v23; // al
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-A8h]
  int v26; // [rsp+24h] [rbp-A4h]
  _OWORD v30[3]; // [rsp+48h] [rbp-80h] BYREF

  v5 = a5;
  v6 = *(_DWORD *)(BugCheckParameter1 + 1208) & 0xF;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  memset(v30, 0, sizeof(v30));
  if ( v6 == 1 )
  {
    v11 = (__int64 *)&unk_140E37BC8;
    v12 = (__int64 *)&unk_140E37BE0;
    v13 = (__int64 *)&unk_140E37BD0;
  }
  else
  {
    v11 = (__int64 *)(BugCheckParameter1 + 1224);
    v12 = (__int64 *)(BugCheckParameter1 + 1248);
    v13 = (__int64 *)(BugCheckParameter1 + 1232);
  }
  v14 = *(_DWORD *)(BugCheckParameter1 + 1208);
  v15 = 0LL;
  v16 = *v11;
  v17 = 0LL;
  HIBYTE(v25) = HIBYTE(v14);
  if ( dword_140FC0260 == 1 )
  {
    v18 = HIBYTE(v14);
    v19 = 0LL;
  }
  else
  {
    if ( (HIBYTE(v14) & 0x30) == 0x20 )
    {
      v21 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(BugCheckParameter1 + 1198)) + 21384LL);
      ExAcquireSpinLockExclusive(v21);
      v26 = MiPrepareAttachThread(BugCheckParameter1, BugCheckParameter1 + 1024, 1);
      if ( v22 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v21);
      }
      else
      {
        ExReleaseSpinLockExclusive(v21, v22);
      }
      if ( v26 )
      {
        KeForceAttachProcess((_KPROCESS *)BugCheckParameter1, v30, 0);
        v23 = MiLockWorkingSetShared((_KPROCESS *)(BugCheckParameter1 + 1024));
        v25 = *(_DWORD *)(BugCheckParameter1 + 1208);
        if ( (HIBYTE(v25) & 0x30) == 0x20 )
        {
          v24 = *v12;
          v17 = *v13;
          v15 = *(_QWORD *)(*v12 + 32);
        }
        LOBYTE(v24) = v23;
        MiUnlockWorkingSetShared(BugCheckParameter1 + 1024, v24);
        KeForceDetachProcess((__int64)v30, 0);
        MiAttachThreadDone(BugCheckParameter1 + 1024, 0);
      }
      v5 = a5;
      v7 = a4;
      v8 = a3;
      v9 = a2;
    }
    v18 = HIBYTE(v25);
    v19 = v16 & -(__int64)(((HIBYTE(v25) >> 4) & 2) != 0);
  }
  result = ((v18 >> 4) & 3) != 0;
  *v9 = result;
  *v8 = v19;
  *v7 = v15;
  *v5 = v17;
  return result;
}
