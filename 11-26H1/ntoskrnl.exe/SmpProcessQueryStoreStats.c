/*
 * XREFs of ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 * Callers:
 *     EtwpLogMemInfoWs
 *     SmProcessQueryStoreStats
 *     SmQueryStoreCommitUsage
 * Callees:
 *     ?SmStGetStoreStats@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     SmKmStoreGet
 *     SmpKeyedStoreEntryGet
 */

__int64 __fastcall SmpProcessQueryStoreStats(struct _EPROCESS *a1, struct _ST_STATS *a2)
{
  _QWORD *PartitionObject; // rax
  __int64 v4; // rdi
  __int64 *v5; // rax
  unsigned int StoreStats; // ebx
  int v8; // ebx
  BOOLEAN v9; // al
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF
  struct _EPROCESS *v14; // [rsp+50h] [rbp+18h] BYREF

  PartitionObject = a1->PartitionObject;
  v14 = 0LL;
  v4 = PartitionObject[3];
  if ( a1 == *(struct _EPROCESS **)(v4 + 2280) )
  {
    v8 = *(_DWORD *)(v4 + 2384);
    if ( v8 == -1 )
    {
      return (unsigned int)-1073741275;
    }
    v9 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v4 + 2224));
    v10 = v9;
    if ( !v9 )
    {
      StoreStats = -1073740640;
      goto LABEL_10;
    }
  }
  else
  {
    v14 = a1;
    v5 = SmpKeyedStoreEntryGet(v4 + 2344, (__int64 *)&v14, 0, 0);
    if ( !v5 )
    {
      return (unsigned int)-1073741275;
    }
    LOWORD(v8) = *((_WORD *)v5 + 8);
    v10 = 0;
  }
  v13 = 1536;
  v11 = SmKmStoreGet(v4, v8);
  StoreStats = SMKM_STORE<SM_TRAITS>::SmStGetStoreStats(v11, v12, (__int64)a2, &v13);
LABEL_10:
  if ( v10 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v4 + 2224));
  }
  return StoreStats;
}
