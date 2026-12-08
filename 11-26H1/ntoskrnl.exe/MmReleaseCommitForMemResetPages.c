/*
 * XREFs of MmReleaseCommitForMemResetPages
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeRetryOutswapProcess
 *     KeWaitForSingleObject
 *     MiAttachThreadDone
 *     MiLockWorkingSetExclusive
 *     MiPrepareAttachThread
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MmReleaseCommitForMemResetPages(__int64 BugCheckParameter1, int a2)
{
  __int64 *v3; // rsi
  char v5; // al
  unsigned int v6; // ebx
  _MMSUPPORT_FULL *v7; // rdi
  LONG *v8; // r14
  KIRQL v9; // r9
  int v10; // r15d
  KIRQL v11; // cl
  __int64 v12; // r8
  __int64 Object; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-48h] BYREF
  _OWORD v16[3]; // [rsp+48h] [rbp-38h] BYREF

  Object = 393216LL;
  v15[1] = v15;
  v3 = (__int64 *)&unk_140E37BE0;
  v15[0] = v15;
  v5 = *(_DWORD *)(BugCheckParameter1 + 1208) & 0xF;
  memset(v16, 0, sizeof(v16));
  if ( v5 != 1 )
  {
    v3 = (__int64 *)(BugCheckParameter1 + 1248);
  }
  if ( (HIBYTE(*(_DWORD *)(BugCheckParameter1 + 1208)) & 0x30) == 0x20 )
  {
    v7 = (_MMSUPPORT_FULL *)(BugCheckParameter1 + 1024);
    v8 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(BugCheckParameter1 + 1198)) + 21384LL);
    ExAcquireSpinLockExclusive(v8);
    v10 = MiPrepareAttachThread(BugCheckParameter1, (__int64)v7, 1);
    if ( v9 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockExclusive(v8, v9);
    }
    if ( v10 )
    {
      KeForceAttachProcess((_KPROCESS *)BugCheckParameter1, v16, 0);
      v11 = MiLockWorkingSetExclusive(v7);
      if ( (HIBYTE(*(_DWORD *)(BugCheckParameter1 + 1208)) & 0x30) == 0x20 )
      {
        v12 = *v3;
        if ( !*(_QWORD *)(*v3 + 40) )
        {
          *(_QWORD *)(v12 + 40) = &Object;
          *(_DWORD *)(v12 + 48) = (a2 != 0) | *(_DWORD *)(v12 + 48) & 0xFFFFFFFE;
          MiUnlockWorkingSetExclusive(v7, v11);
          KeRetryOutswapProcess((volatile signed __int32 *)BugCheckParameter1);
          KeForceDetachProcess((__int64)v16, 0);
          MiAttachThreadDone((__int64)v7, 0);
          KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
          return 0;
        }
        v6 = -1073740682;
      }
      else
      {
        v6 = -1073741431;
      }
      if ( v11 != 17 )
      {
        MiUnlockWorkingSetExclusive(v7, v11);
      }
      KeForceDetachProcess((__int64)v16, 0);
      MiAttachThreadDone((__int64)v7, 0);
    }
    else
    {
      return (unsigned int)-1073700861;
    }
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v6;
}
