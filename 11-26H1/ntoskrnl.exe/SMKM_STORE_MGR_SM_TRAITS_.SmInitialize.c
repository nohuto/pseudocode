/*
 * XREFs of ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     SmPartitionInitialize
 * Callees:
 *     InitializeSListHead
 *     KiInitializeTimer2
 *     memset_0
 *     SmKmInitialize
 */

char __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmInitialize(__int64 a1, __int64 a2)
{
  __int64 v4; // xmm1_8
  __int64 i; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  char result; // al

  memset_0((void *)a1, 0, 0x870uLL);
  v4 = *(_QWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 2120) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 2136) = v4;
  SmKmInitialize((_QWORD *)a1);
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_OWORD *)(a1 + 288) = 0LL;
  memset_0((void *)(a1 + 1704), 0, 0x78uLL);
  *(_BYTE *)(a1 + 1714) = 6;
  *(_BYTE *)(a1 + 1712) = 1;
  *(_QWORD *)(a1 + 1728) = a1 + 1720;
  *(_QWORD *)(a1 + 1720) = a1 + 1720;
  *(_QWORD *)(a1 + 1736) = a1;
  memset_0((void *)(a1 + 1824), 0, 0x78uLL);
  *(_BYTE *)(a1 + 1832) = 1;
  *(_BYTE *)(a1 + 1834) = 6;
  *(_QWORD *)(a1 + 1848) = a1 + 1840;
  *(_QWORD *)(a1 + 1840) = a1 + 1840;
  *(_QWORD *)(a1 + 1856) = a1;
  memset_0((void *)(a1 + 304), 0, 0x308uLL);
  for ( i = 0LL; i != 32; ++i )
  {
    v6 = 3 * i;
    *(_QWORD *)(a1 + 8 * v6 + 312) = a1 + 304 + 8 * v6;
    **(_QWORD **)(a1 + 8 * v6 + 312) = 0LL;
  }
  *(_QWORD *)(a1 + 1072) = 0LL;
  InitializeSListHead((PSLIST_HEADER)(a1 + 1088));
  memset_0((void *)(a1 + 1112), 0, 0x24CuLL);
  *(_QWORD *)(a1 + 1104) = a1;
  *(_DWORD *)(a1 + 1700) = 7;
  v7 = (unsigned __int16)KiMaximumGroups;
  *(_WORD *)(a1 + 1432) = 1;
  *(_WORD *)(a1 + 1434) = v7;
  *(_DWORD *)(a1 + 1436) = 0;
  memset_0((void *)(a1 + 1440), 0, 8 * v7);
  *(_WORD *)(a1 + 1152) = 1;
  *(_WORD *)(a1 + 1154) = v7;
  *(_DWORD *)(a1 + 1156) = 0;
  memset_0((void *)(a1 + 1160), 0, 8 * v7);
  *(_DWORD *)(a1 + 1144) = *(_DWORD *)(a1 + 2124);
  *(_WORD *)(a1 + 1946) = 0;
  result = KiInitializeTimer2(
             a1 + 1944,
             (__int64)SMKM_STORE_MGR<SM_TRAITS>::SmHighMemPriorityWatchdogTimerCallback,
             a1,
             8);
  *(_QWORD *)(a1 + 2104) = 0LL;
  *(_QWORD *)(a1 + 2096) = SMKM_STORE_MGR<SM_TRAITS>::SmHighMemPriorityWatchdogWorker;
  *(_QWORD *)(a1 + 2080) = 0LL;
  return result;
}
