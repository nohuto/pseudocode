/*
 * XREFs of PsChangeQuantumTable
 * Callers:
 *     NtSetSystemInformation
 *     PspInitPhase0
 * Callees:
 *     KeSetQuantumProcess
 *     MmIsThisAnNtAsSystem
 *     PspComputeQuantum
 *     PspLockProcessListShared
 *     PspUnlockProcessListShared
 */

void __fastcall PsChangeQuantumTable(char a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // eax
  char v5; // di
  int *v7; // rbx
  int v8; // eax
  int v9; // edi
  char v10; // al
  struct _KTHREAD *CurrentThread; // rdi
  __int64 i; // rbx
  char v13; // al
  __int64 v14; // r8

  v4 = 2;
  v5 = a2;
  if ( (a2 & 2) == 0 )
  {
    v4 = a2 & 3;
  }
  v7 = &PspVariableQuantums_With_ShortQuantum;
  PsPrioritySeparation = v4;
  if ( (KiVelocityFlags & 0x40000) == 0 )
  {
    v7 = &PspVariableQuantums;
  }
  v8 = a2 & 0xC;
  if ( (a2 & 0xC) == 0 )
  {
LABEL_18:
    if ( !MmIsThisAnNtAsSystem() )
    {
      goto LABEL_7;
    }
LABEL_23:
    KiVariableQuantumEnabled = 0;
    v7 = (int *)PspFixedQuantums;
    goto LABEL_8;
  }
  if ( v8 != 4 )
  {
    if ( v8 == 8 )
    {
      goto LABEL_23;
    }
    goto LABEL_18;
  }
LABEL_7:
  KiVariableQuantumEnabled = 1;
LABEL_8:
  v9 = v5 & 0x30;
  if ( !v9 )
  {
    goto LABEL_26;
  }
  if ( v9 == 16 )
  {
LABEL_10:
    v7 = (int *)((char *)v7 + 3);
    goto LABEL_11;
  }
  if ( v9 != 32 )
  {
LABEL_26:
    if ( MmIsThisAnNtAsSystem() )
    {
      goto LABEL_10;
    }
  }
LABEL_11:
  PspForegroundQuantum = *(_WORD *)v7;
  v10 = *((_BYTE *)v7 + 2);
  PspUseJobSchedulingClasses = v7 == (int *)byte_140BE4FDB;
  byte_140FD8B1E = v10;
  if ( a1 )
  {
    CurrentThread = KeGetCurrentThread();
    PspLockProcessListShared((__int64)CurrentThread, a2, a3, a4);
    for ( i = PsActiveProcessHead; (__int64 *)i != &PsActiveProcessHead; i = *(_QWORD *)i )
    {
      v13 = PspComputeQuantum(i - 472, *(_BYTE *)(i + 738));
      KeSetQuantumProcess(v14, v13);
    }
    PspUnlockProcessListShared((__int64)CurrentThread);
  }
}
