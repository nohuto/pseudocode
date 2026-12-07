/*
 * XREFs of InitPkgIdleStateStats
 * Callers:
 *     InitMeasRegisters
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     QueryPEPForRegisterList
 *     QueryPPMForRegisterList
 *     ReadMSRValue
 */

__int64 __fastcall InitPkgIdleStateStats(__int64 a1, char a2)
{
  _DWORD *v2; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v6; // rsi
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // rax
  unsigned __int64 MSRValue; // rax
  int v16; // r11d
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp-49h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+F0h] [rbp+77h] BYREF
  _DWORD *v25; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = 0LL;
  v24 = 0;
  QpcTimeStamp = 0LL;
  v25 = 0LL;
  if ( (qword_140019C58 & 0x100000000LL) == 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, (ULONG)1919119952);
    v6 = Pool2;
    if ( !Pool2 )
    {
      v7 = -1073741670;
      goto LABEL_23;
    }
    *((_DWORD *)Pool2 + 6) = 1;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *))(WdfFunctions_01015 + 2520))(
           WdfDriverGlobals,
           0LL,
           Pool2 + 2);
    if ( v7 < 0 )
    {
      goto LABEL_11;
    }
    v9 = a2 ? QueryPEPForRegisterList(a1, v8, &v25) : QueryPPMForRegisterList(&v25);
    v2 = v25;
    v7 = v9;
    if ( v9 < 0 )
    {
      goto LABEL_11;
    }
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * v25[2] + 32), (ULONG)1919119952);
    v6[6] = v10;
    v11 = v10;
    if ( !v10 )
    {
      v7 = -1073741670;
LABEL_11:
      ExFreePoolWithTag(v6, (ULONG)1919119952);
      goto LABEL_23;
    }
    *v10 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    v12 = 0LL;
    for ( *((_DWORD *)v11 + 6) = v2[2]; (unsigned int)v12 < v2[2]; v11[v17 + 8] = MSRValue )
    {
      v13 = 5 * v12;
      v14 = 8LL * (unsigned int)v12;
      *(_OWORD *)&v11[v13 + 4] = *(_OWORD *)&v2[v14 + 4];
      *(_OWORD *)&v11[v13 + 6] = *(_OWORD *)&v2[v14 + 8];
      MSRValue = ReadMSRValue(0LL, v11[5 * v12 + 5], v11[5 * v12 + 6], HIDWORD(v11[5 * v12 + 6]));
      v12 = (unsigned int)(v16 + 1);
    }
    v18 = *(_QWORD *)v2;
    if ( !*(_QWORD *)v2 )
    {
      memset(QueryTable, 0, sizeof(QueryTable));
      QueryTable[0].Flags = 292;
      QueryTable[0].Name = L"~MHz";
      QueryTable[0].DefaultType = 0x4000000;
      QueryTable[0].EntryContext = &v24;
      if ( RtlQueryRegistryValuesEx(
             (ULONG)0,
             L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0",
             QueryTable,
             0LL,
             0LL) >= 0 )
      {
        v19 = v24;
      }
      else
      {
        v19 = 0LL;
        v24 = 0;
      }
      v18 = 1000000 * v19;
    }
    v11[2] = v18;
    v6[4] = RefreshPkgIdleStateMSRValues;
    v6[5] = QueryPkgIdleStateMSRValues;
    v20 = (_QWORD *)qword_140019C68;
    if ( *(__int64 **)qword_140019C68 != &qword_140019C60 )
    {
      __fastfail(3u);
    }
    *v6 = &qword_140019C60;
    v6[1] = v20;
    *v20 = v6;
    HIDWORD(qword_140019C58) |= 1u;
    qword_140019C68 = (__int64)v6;
  }
  v7 = 0;
LABEL_23:
  if ( v2 )
  {
    ExFreePoolWithTag(v2, (ULONG)1919119952);
  }
  return (unsigned int)v7;
}
