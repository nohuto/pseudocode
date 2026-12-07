/*
 * XREFs of ?ExpLookasideMgrStart@@YAJPEAU_EXP_LOOKASIDE_MGR@@@Z
 * Callers:
 *     ExLookasideMgrsStart
 * Callees:
 *     ?ExpLookasideMgrSetTimer@@YAXPEAU_EXP_LOOKASIDE_MGR@@_K@Z
 *     ?ExpLookasideMgrWorkerSetAllocate@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@PEAU_EXP_LOOKASIDE_MGR@@KK@Z
 *     ExAllocateTimer
 *     KeQueryNodeActiveProcessorCount
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall ExpLookasideMgrStart(struct _EXP_LOOKASIDE_MGR *a1)
{
  int v1; // eax
  USHORT i; // si
  ULONG NodeActiveProcessorCount; // eax
  int v5; // ecx
  int v6; // eax
  PEX_TIMER Timer; // rax
  __int64 v8; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v10; // rdx

  v1 = *((_DWORD *)a1 + 4);
  if ( v1 )
  {
    if ( v1 != 1 )
    {
      return (unsigned int)-1073741811;
    }
    v6 = ExpLookasideMgrWorkerSetAllocate((struct _EXP_LOOKASIDE_MGR *)((char *)a1 + 600), a1, 3, 0x80000000);
    v5 = 0;
    if ( v6 < 0 )
    {
      v5 = v6;
    }
  }
  else
  {
    for ( i = 0; i < *((_WORD *)a1 + 298); ++i )
    {
      NodeActiveProcessorCount = KeQueryNodeActiveProcessorCount(i);
      v5 = ExpLookasideMgrWorkerSetAllocate(
             (struct _EXP_LOOKASIDE_MGR *)((char *)a1 + 16 * i + 600),
             a1,
             (*((_DWORD *)a1 + 10) + NodeActiveProcessorCount - 1) / *((_DWORD *)a1 + 10),
             i);
      if ( v5 < 0 )
      {
        goto LABEL_10;
      }
    }
    v5 = 0;
  }
LABEL_10:
  if ( v5 >= 0 )
  {
    Timer = ExAllocateTimer(*((PEXT_CALLBACK *)a1 + 1), a1, 8u);
    *(_QWORD *)a1 = Timer;
    if ( Timer )
    {
      LOBYTE(v8) = 1;
      UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v8);
      v10 = *((_QWORD *)a1 + 3);
      *((_QWORD *)a1 + 8) = UnbiasedInterruptTime;
      ExpLookasideMgrSetTimer((_EX_TIMER **)a1, v10);
      return 0;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v5;
}
