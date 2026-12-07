/*
 * XREFs of ?KiSelectIdealProcessorSetsForProcess@@YAXPEAU_KPROCESS@@PEAT_KI_PROCESS_CONCURRENCY_COUNT@@PEAU_KAFFINITY_EX@@PEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 * Callers:
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     KeSetAffinityProcess
 *     KiStartIdealProcessorAssignmentBlock
 * Callees:
 *     ?KiSelectIdealProcessorSetForGroup@@YAXPEAU_GROUP_AFFINITY@@GK_KPEA_KPEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 */

void __fastcall KiSelectIdealProcessorSetsForProcess(
        unsigned __int64 a1,
        union _KI_PROCESS_CONCURRENCY_COUNT *a2,
        struct _KAFFINITY_EX *a3,
        struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS *a4)
{
  unsigned int v4; // r12d
  _KI_PROCESS_CONCURRENCY_COUNT v6; // r13d
  _KI_PROCESS_CONCURRENCY_COUNT v7; // edi
  unsigned __int16 v8; // bx
  unsigned __int64 v9; // rsi
  _KAFFINITY_EX *v10; // rax
  __int64 v11; // r15
  unsigned __int64 v12; // rcx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *v13; // rdx
  bool v14; // cf
  struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS v15; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  struct _GROUP_AFFINITY v17; // [rsp+40h] [rbp-10h] BYREF
  struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS v18; // [rsp+98h] [rbp+48h]

  v4 = a2->AllFields >> 18;
  if ( v4 < 2 )
  {
    v4 = 2;
  }
  v15 = 0LL;
  v6.AllFields = 0;
  v18 = (struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS)0x2003FFFF00000000LL;
  v7.AllFields = 537133055;
  v8 = 0;
  if ( KiActiveGroups )
  {
    v9 = a1 >> 12;
    do
    {
      v10 = *(_KAFFINITY_EX **)(a1 + 80);
      v17 = 0LL;
      v16 = 0LL;
      v17.Group = v8;
      v11 = v8;
      if ( v8 >= v10->Count )
      {
        v12 = 0LL;
      }
      else
      {
        v12 = v10->Bitmap[v8];
      }
      v13 = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)(a1 + 184);
      v17.Mask = v12;
      KiSelectIdealProcessorSetForGroup(&v17, v13->IdealProcessor[v8], v4, v9, &v16, &v15);
      if ( v6.AllFields < v15.Low.AllFields )
      {
        v6.0 = ($8E6286811530A1DBD1D5EF081D4511BD)v15.Low;
      }
      if ( v7.AllFields > v15.High.AllFields )
      {
        v7.0 = ($8E6286811530A1DBD1D5EF081D4511BD)v15.High;
      }
      v14 = ++v8 < (unsigned __int16)KiActiveGroups;
      a3->Bitmap[v11] = v16;
    }
    while ( v14 );
    v18 = (struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS)__PAIR64__(v7.AllFields, v6.AllFields);
  }
  *a4 = v18;
}
