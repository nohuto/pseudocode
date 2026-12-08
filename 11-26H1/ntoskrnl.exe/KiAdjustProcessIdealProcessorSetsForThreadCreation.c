/*
 * XREFs of KiAdjustProcessIdealProcessorSetsForThreadCreation
 * Callers:
 *     KeStartThread
 * Callees:
 *     ?KiSelectIdealProcessorSetForGroup@@YAXPEAU_GROUP_AFFINITY@@GK_KPEA_KPEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 */

__int64 __fastcall KiAdjustProcessIdealProcessorSetsForThreadCreation(_KPROCESS *a1)
{
  __int64 result; // rax
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **p_IdealProcessorAssignmentBlock; // r9
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rbx
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned __int16 v7; // di
  _KI_PROCESS_CONCURRENCY_COUNT v8; // esi
  _KAFFINITY_EX **p_Affinity; // rax
  unsigned __int64 v10; // r15
  __int64 v11; // r14
  unsigned __int64 v12; // r12
  _KAFFINITY_EX *v13; // rax
  unsigned int v14; // r8d
  unsigned __int64 v15; // rcx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *v16; // rdx
  _KI_PROCESS_CONCURRENCY_COUNT v17; // ecx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **v20; // [rsp+38h] [rbp-28h]
  _KAFFINITY_EX **v21; // [rsp+40h] [rbp-20h]
  struct _GROUP_AFFINITY v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+50h]
  struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS v24; // [rsp+B8h] [rbp+58h] BYREF

  result = (unsigned int)KiCacheAwareScheduling;
  v19 = 0LL;
  v24 = 0LL;
  if ( (KiCacheAwareScheduling & 0x20) != 0 )
  {
    p_IdealProcessorAssignmentBlock = &a1->IdealProcessorAssignmentBlock;
    IdealProcessorAssignmentBlock = a1->IdealProcessorAssignmentBlock;
    v20 = &a1->IdealProcessorAssignmentBlock;
    result = IdealProcessorAssignmentBlock->AssignmentFlags.AllFlags;
    if ( (result & 1) == 0 )
    {
      v5 = (IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.AllFields + 0x40000) ^ ((IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.AllFields
                                                                                           + 0x40000) ^ IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.AllFields) & 0x3FFFF;
      IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.AllFields = v5;
      result = v5 >> 18;
      if ( (unsigned int)result <= KeMaximumProcessors )
      {
        v6 = v5;
      }
      else
      {
        v6 = (KeMaximumProcessors << 18) | 0x3FFFF;
        IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.AllFields = v6;
      }
      if ( IdealProcessorAssignmentBlock->Breakpoints.Low.AllFields > v6
        || IdealProcessorAssignmentBlock->Breakpoints.High.AllFields < v6 )
      {
        v7 = 0;
        v23 = 0x2003FFFF00000000LL;
        v8.AllFields = 537133055;
        if ( KiActiveGroups )
        {
          p_Affinity = &a1->Affinity;
          v10 = (unsigned __int64)a1 >> 12;
          v21 = p_Affinity;
          do
          {
            v11 = v7;
            if ( v7 >= IdealProcessorAssignmentBlock->IdealProcessorSets.Count )
            {
              v12 = 0LL;
            }
            else
            {
              v12 = IdealProcessorAssignmentBlock->IdealProcessorSets.Bitmap[v11];
            }
            v13 = *p_Affinity;
            v14 = IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.AllFields >> 18;
            v22 = 0LL;
            v22.Group = v7;
            if ( v7 >= v13->Count )
            {
              v15 = 0LL;
            }
            else
            {
              v15 = v13->Bitmap[v11];
            }
            v16 = *p_IdealProcessorAssignmentBlock;
            v22.Mask = v15;
            KiSelectIdealProcessorSetForGroup(&v22, v16->IdealProcessor[v7], v14, v10, &v19, &v24);
            v17.AllFields = v23;
            v18 = v19;
            if ( (unsigned int)v23 < v24.Low.AllFields )
            {
              v17.0 = ($8E6286811530A1DBD1D5EF081D4511BD)v24.Low;
            }
            LODWORD(v23) = v17;
            if ( v8.AllFields > v24.High.AllFields )
            {
              v8.0 = ($8E6286811530A1DBD1D5EF081D4511BD)v24.High;
            }
            if ( v12 != v19 )
            {
              IdealProcessorAssignmentBlock->IdealProcessorSets.Bitmap[v11] = v19;
              _BitScanForward64(&v18, v18 ^ v12);
              IdealProcessorAssignmentBlock->ThreadSeed[v7] = v18;
            }
            p_IdealProcessorAssignmentBlock = v20;
            ++v7;
            p_Affinity = v21;
          }
          while ( v7 < (unsigned __int16)KiActiveGroups );
          HIDWORD(v23) = v8;
        }
        result = v23;
        IdealProcessorAssignmentBlock->Breakpoints = (_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS)v23;
      }
    }
  }
  return result;
}
