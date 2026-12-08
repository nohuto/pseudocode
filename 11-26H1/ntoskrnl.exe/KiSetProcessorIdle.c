/*
 * XREFs of KiSetProcessorIdle
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiCompleteKernelInit
 * Callees:
 *     __security_check_cookie
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall KiSetProcessorIdle(_KPRCB *a1, __int64 IdleSmtSet, char a3)
{
  __int64 GroupIndex; // rbp
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r9
  __int64 IdleState; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 CoreProcessorSet; // r11
  _BYTE *SchedulerAssist; // rcx
  char v10; // al
  char v11; // al
  unsigned __int64 v12; // rbx
  unsigned __int8 v13; // r11
  unsigned __int64 v14; // rsi
  __int64 v15; // r8
  unsigned int i; // edx
  __int64 v17; // rax
  unsigned __int64 GroupModuleProcessorSet; // rbx
  unsigned __int8 v19; // r10
  unsigned __int64 v20; // r11
  __int64 v21; // r8
  unsigned int j; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  char v25; // al
  unsigned __int64 IdleCpuSet; // rax
  __int64 v27; // rax
  signed __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int128 v31; // rt0
  unsigned __int8 v32; // tt
  unsigned __int64 v33; // r8
  unsigned __int8 v34; // r10
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // rbx
  unsigned int m; // edx
  __int64 v38; // rax
  __int64 v39; // rax
  char v40; // al
  unsigned __int64 v41; // rax
  unsigned __int8 v42; // r8
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rbx
  unsigned int k; // edx
  __int64 v46; // rax

  GroupIndex = a1->GroupIndex;
  SchedulerSubNode = a1->SchedulerSubNode;
  IdleState = a1->IdleState;
  v7 = 1LL << GroupIndex;
  CoreProcessorSet = a1->CoreProcessorSet;
  if ( (_DWORD)IdleSmtSet )
  {
    SchedulerAssist = a1->SchedulerAssist;
    if ( SchedulerAssist )
    {
      SchedulerAssist[16] = 1;
    }
    a1->IdleSchedule = a3;
    if ( (v10 & 1) != 0 )
    {
      a1->IdleState = v11 & 0xFE;
      if ( (v11 & 0x10) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->IdleNonParkedCpuSet, v7);
      }
      if ( CoreProcessorSet == v7 )
      {
        _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->16, v7);
        _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->IdleSmtSet, v7);
      }
      else
      {
        IdleCpuSet = SchedulerSubNode->IdleCpuSet;
        IdleSmtSet = SchedulerSubNode->IdleSmtSet;
        while ( 1 )
        {
          v28 = IdleSmtSet | CoreProcessorSet;
          if ( (CoreProcessorSet & (v29 | v7)) != CoreProcessorSet )
          {
            v28 = IdleSmtSet;
          }
          v31 = *(_OWORD *)(&IdleSmtSet - 1);
          v32 = _InterlockedCompareExchange128(
                  (volatile signed __int64 *)&SchedulerSubNode->16,
                  v28,
                  v27 | v7,
                  (signed __int64 *)&v31);
          v30 = v31;
          IdleSmtSet = *((_QWORD *)&v31 + 1);
          if ( v32 )
          {
            break;
          }
          _mm_pause();
        }
      }
      if ( (*(_BYTE *)&SchedulerSubNode->Flags & 2) != 0 )
      {
        if ( CoreProcessorSet == v7 )
        {
          v39 = GroupIndex | 0x200;
          *((_BYTE *)&SchedulerSubNode->Spare0 + (GroupIndex | 0x200)) = 0;
        }
        else
        {
          v12 = a1->CoreProcessorSet;
          v13 = 0;
          if ( v12 )
          {
            do
            {
              v14 = v12;
              if ( (_BYTE)v12 )
              {
                v15 = 0LL;
                for ( i = 0; i != 8; ++i )
                {
                  if ( _bittest64((const __int64 *)&v12, i) )
                  {
                    v15 += 1LL << (8 * (unsigned __int8)i);
                  }
                }
                v17 = v13;
                _InterlockedAdd64((volatile signed __int64 *)&SchedulerSubNode->CoreShareCounts + v13, -v15);
              }
              ++v13;
              v12 >>= 8;
            }
            while ( v14 >= 0x100 );
          }
        }
      }
      if ( (*(_BYTE *)&SchedulerSubNode->Flags & 4) != 0 )
      {
        GroupModuleProcessorSet = a1->GroupModuleProcessorSet;
        if ( GroupModuleProcessorSet == v7 )
        {
          SchedulerSubNode->ModuleShareCounts.Ranks[GroupIndex] = 0;
        }
        else
        {
          v19 = 0;
          if ( GroupModuleProcessorSet )
          {
            do
            {
              v20 = GroupModuleProcessorSet;
              if ( (_BYTE)GroupModuleProcessorSet )
              {
                v21 = 0LL;
                for ( j = 0; j != 8; ++j )
                {
                  if ( _bittest64((const __int64 *)&GroupModuleProcessorSet, j) )
                  {
                    v21 += 1LL << (8 * (unsigned __int8)j);
                  }
                }
                v23 = v19;
                _InterlockedAdd64((volatile signed __int64 *)&SchedulerSubNode->ModuleShareCounts + v19, -v21);
              }
              ++v19;
              GroupModuleProcessorSet >>= 8;
            }
            while ( v20 >= 0x100 );
          }
        }
      }
    }
  }
  else
  {
    a1->IdleSchedule = 0;
    if ( (v25 & 1) != 0 )
    {
      __fastfail(0x21u);
    }
    a1->IdleState = v40 | 1;
    if ( (v40 & 0x10) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->IdleNonParkedCpuSet, ~v7);
    }
    _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->16, ~v7);
    v41 = ~CoreProcessorSet;
    _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->IdleSmtSet, ~CoreProcessorSet);
    if ( (*(_BYTE *)&SchedulerSubNode->Flags & 2) != 0 )
    {
      if ( v7 == CoreProcessorSet )
      {
        v24 = GroupIndex | 0x200;
        *((_BYTE *)&SchedulerSubNode->Spare0 + (GroupIndex | 0x200)) = 1;
      }
      else
      {
        v42 = 0;
        if ( CoreProcessorSet )
        {
          do
          {
            v43 = CoreProcessorSet;
            if ( (_BYTE)CoreProcessorSet )
            {
              v44 = 0LL;
              for ( k = 0; k != 8; ++k )
              {
                if ( _bittest64((const __int64 *)&CoreProcessorSet, k) )
                {
                  v44 += 1LL << (8 * (unsigned __int8)k);
                }
              }
              v46 = v42;
              _InterlockedAdd64((volatile signed __int64 *)&SchedulerSubNode->CoreShareCounts + v42, v44);
            }
            ++v42;
            CoreProcessorSet >>= 8;
          }
          while ( v43 >= 0x100 );
        }
      }
    }
    if ( (*(_BYTE *)&SchedulerSubNode->Flags & 4) != 0 )
    {
      v33 = a1->GroupModuleProcessorSet;
      if ( v7 == v33 )
      {
        SchedulerSubNode->ModuleShareCounts.Ranks[GroupIndex] = 1;
      }
      else
      {
        v34 = 0;
        if ( v33 )
        {
          do
          {
            v35 = v33;
            if ( (_BYTE)v33 )
            {
              v36 = 0LL;
              for ( m = 0; m != 8; ++m )
              {
                if ( _bittest64((const __int64 *)&v33, m) )
                {
                  v36 += 1LL << (8 * (unsigned __int8)m);
                }
              }
              v38 = v34;
              _InterlockedAdd64((volatile signed __int64 *)&SchedulerSubNode->ModuleShareCounts + v34, v36);
            }
            ++v34;
            v33 >>= 8;
          }
          while ( v35 >= 0x100 );
        }
      }
    }
  }
}
