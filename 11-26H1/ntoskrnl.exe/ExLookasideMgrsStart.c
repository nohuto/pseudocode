/*
 * XREFs of ExLookasideMgrsStart
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     ?ExpLookasideMgrCleanup@@YAXPEAU_EXP_LOOKASIDE_MGR@@@Z
 *     ?ExpLookasideMgrStart@@YAJPEAU_EXP_LOOKASIDE_MGR@@@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 ExLookasideMgrsStart()
{
  __int16 v0; // bp
  unsigned int v1; // ebx
  unsigned int v2; // r14d
  unsigned int v3; // r15d
  PVOID Pool2; // rax
  _QWORD *v5; // rsi
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // ebx

  v0 = KeNumberNodes;
  v1 = 10000 * dword_140E0ED6C;
  v2 = 10000 * dword_140E0ED68;
  v3 = 10000 * dword_140E0ED64;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned __int16)KeNumberNodes + 600, 'mlal');
  ExpPerProcLookasideMgr = Pool2;
  v5 = Pool2;
  if ( Pool2 )
  {
    v7 = v1;
    v8 = ExpLookasideMgrConfig;
    memset_0(Pool2, 0, 0x268uLL);
    v5[3] = v3;
    *((_DWORD *)v5 + 10) = v8;
    v5[6] = ExpLookasideMgrPerProcWorkerRoutine;
    v5[4] = v7;
    v5[1] = ExpLookasideMgrTimerCallback;
    *((_WORD *)v5 + 298) = v0;
    *((_DWORD *)v5 + 11) = 3;
    memset_0(&ExpGeneralLookasideMgr, 0, 0x268uLL);
    qword_140E28D08 = v2;
    dword_140E28D00 = 1;
    word_140E28F44 = 1;
    qword_140E28D20 = (__int64)ExpLookasideMgrGeneralWorkerRoutine;
    qword_140E28D10 = v7;
    dword_140E28D18 = 0;
    qword_140E28CF8 = (__int64)ExpLookasideMgrTimerCallback;
    dword_140E28D1C = 3;
    v6 = ExpLookasideMgrStart((struct _EXP_LOOKASIDE_MGR *)v5);
    if ( v6 >= 0 )
    {
      v6 = ExpLookasideMgrStart((struct _EXP_LOOKASIDE_MGR *)&ExpGeneralLookasideMgr);
      if ( v6 >= 0 )
      {
        return (unsigned int)v6;
      }
    }
  }
  else
  {
    v6 = -1073741670;
  }
  ExpLookasideMgrCleanup((PEX_TIMER *)ExpPerProcLookasideMgr);
  ExpLookasideMgrCleanup(&ExpGeneralLookasideMgr);
  if ( ExpPerProcLookasideMgr )
  {
    ExFreePoolWithTag(ExpPerProcLookasideMgr, 0);
  }
  return (unsigned int)v6;
}
