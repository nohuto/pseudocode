/*
 * XREFs of IopAddBugcheckTriageIrp
 * Callers:
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriagePowerIrps
 *     IopAddBugcheckTriageThread
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageDeviceNode
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckTriageIrp(__int64 MaxDataSize, char a2)
{
  __int64 v4; // r8
  SIZE_T v5; // r9
  __int64 v6; // rax
  int v7; // ebp
  int v8; // esi
  __int64 v9; // r13
  unsigned int v10; // ebx
  int v11; // r15d
  int v12; // r12d
  int i; // r14d
  __int64 v14; // rsi
  __int64 v15; // rbp

  if ( !IopIsAddressRangeValid(MaxDataSize, 208LL) )
  {
    return (unsigned int)-1073741823;
  }
  v6 = *(unsigned __int16 *)(MaxDataSize + 2);
  if ( (unsigned __int16)v6 > 0x800u
    || (v7 = *(char *)(MaxDataSize + 66), *(char *)(MaxDataSize + 66) > 64)
    || (v8 = v6 + 7,
        v9 = *(unsigned __int16 *)(MaxDataSize + 2),
        !IopIsAddressRangeValid(MaxDataSize, (v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
  {
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0xD0, v4, v5);
    return (unsigned int)-1073741823;
  }
  v10 = 0;
  IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)(v8 & 0xFFFFFFF8), v4, v5);
  if ( a2 == 1 )
  {
    v11 = 0;
    v12 = v7;
    for ( i = 0; i < v12; ++i )
    {
      if ( MaxDataSize + 280 + 72LL * (char)i > (unsigned __int64)(MaxDataSize + v9) )
      {
        return (unsigned int)-1073741823;
      }
      v14 = *(_QWORD *)(MaxDataSize + 72LL * (char)i + 248);
      if ( v14 )
      {
        while ( 1 )
        {
          ++v11;
          if ( !IopIsAddressRangeValid(v14, 336LL) )
          {
            break;
          }
          v15 = *(_QWORD *)(v14 + 312);
          if ( !IopIsAddressRangeValid(v15, 112LL) )
          {
            break;
          }
          v14 = *(_QWORD *)(v15 + 48);
          if ( !v14 )
          {
            v10 = IopAddBugcheckTriageDeviceNode(*(_QWORD *)(v15 + 40));
            goto LABEL_17;
          }
          if ( v11 >= 10 )
          {
            goto LABEL_17;
          }
        }
        v10 = -1073741823;
      }
LABEL_17:
      ;
    }
  }
  return v10;
}
