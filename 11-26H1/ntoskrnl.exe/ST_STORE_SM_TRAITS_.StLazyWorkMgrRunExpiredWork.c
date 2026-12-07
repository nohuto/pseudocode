/*
 * XREFs of ?StLazyWorkMgrRunExpiredWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StLazyWorkMgrResetIdle@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@@Z
 * Callees:
 *     ?StLazyWorkMgrSetSchedule@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 */

unsigned __int64 __fastcall ST_STORE<SM_TRAITS>::StLazyWorkMgrRunExpiredWork(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // edi
  unsigned __int64 v3; // r9
  _QWORD *v6; // r8
  char v7; // cl
  unsigned __int64 v8; // rdx
  unsigned int v10; // ecx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-38h]

  v2 = 0;
  v3 = a1 + 120;
  if ( a1 < a1 + 120 )
  {
    v6 = (_QWORD *)a1;
    v7 = 0;
    do
    {
      v8 = v6[1];
      if ( v8 != -1LL && (*v6 <= *(_QWORD *)(a1 + 136) || v8 <= a2) )
      {
        *v6 = -1LL;
        v2 |= 1 << v7;
        v6[1] = -1LL;
      }
      v6 += 3;
      ++v7;
    }
    while ( (unsigned __int64)v6 < v3 );
  }
  v11 = 0LL;
  LODWORD(v11) = 6;
  *(_DWORD *)(a1 + 176) |= 1u;
  v12 = 0LL;
  DWORD2(v11) = 1;
  while ( v2 )
  {
    _BitScanForward(&v10, v2);
    LODWORD(v12) = v10;
    v2 &= ~(1 << v10);
    ST_STORE<SM_TRAITS>::StWorkItemProcess(a1 - 2216, (char *)&v11 + 1);
  }
  *(_DWORD *)(a1 + 176) &= ~1u;
  return ST_STORE<SM_TRAITS>::StLazyWorkMgrSetSchedule((_QWORD *)a1, 0LL);
}
