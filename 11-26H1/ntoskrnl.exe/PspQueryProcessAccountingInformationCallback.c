/*
 * XREFs of PspQueryProcessAccountingInformationCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PoEnergyEstimationEnabled
 *     PsAddProcessEnergyValues
 *     PspAddAccountingValues
 *     PsQueryProcessEnergyValues
 *     PsQueryStatisticsProcess
 */

__int64 __fastcall PspQueryProcessAccountingInformationCallback(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  unsigned int v7[112]; // [rsp+20h] [rbp-1D8h] BYREF

  memset_0(v7, 0, 0x1B8uLL);
  if ( (*(_DWORD *)(a1 + 496) & 2) == 0 )
  {
    PsQueryStatisticsProcess(a1, (_QWORD *)a2);
    PspAddAccountingValues((_QWORD *)(a2 + 104), (_QWORD *)a2);
    *(_DWORD *)(a2 + 248) += *(_DWORD *)(a1 + 1028);
    v4 = *(_QWORD **)(a1 + 1592);
    if ( v4 )
    {
      *(_QWORD *)(a2 + 208) += *v4;
      *(_QWORD *)(a2 + 216) += v4[1];
      *(_QWORD *)(a2 + 224) += v4[2];
      *(_QWORD *)(a2 + 232) += v4[3];
      *(_QWORD *)(a2 + 240) += v4[4];
    }
    v5 = *(_QWORD **)(a1 + 2032);
    if ( v5 )
    {
      *(_QWORD *)(a2 + 696) = *v5;
      *(_QWORD *)(a2 + 704) = *(_QWORD *)(*(_QWORD *)(a1 + 2032) + 8LL);
    }
    if ( (unsigned __int8)PoEnergyEstimationEnabled() )
    {
      PsQueryProcessEnergyValues((_QWORD *)a1, v7);
      PsAddProcessEnergyValues((_QWORD *)(a2 + 256), (__int64)v7);
    }
  }
  return 0LL;
}
