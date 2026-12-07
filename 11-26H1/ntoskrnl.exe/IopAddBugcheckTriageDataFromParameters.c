/*
 * XREFs of IopAddBugcheckTriageDataFromParameters
 * Callers:
 *     IopUpdateMinidumpContext
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageThread
 *     IopIsAddressRangeValid
 *     memset_0
 *     PnpInitializeTriageBlock
 *     PnpSaveGlobalsToMinidump
 *     PopInternalAddToDumpFile
 */

char __fastcall IopAddBugcheckTriageDataFromParameters(int a1, __int64 a2, __int64 a3, SIZE_T a4, __int64 a5)
{
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // r8
  SIZE_T v14; // r9
  char result; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  SIZE_T v19; // r9
  unsigned __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r8
  char v23; // dl
  ULONG *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  SIZE_T v28; // r9
  __int64 v29; // r8
  SIZE_T v30; // r9
  __int64 v31; // r8
  SIZE_T v32; // r9
  __int64 v33; // rbx
  __int64 v34; // r8
  SIZE_T v35; // r9
  __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  SIZE_T v38; // r9
  ULONG MaxDataSize[34]; // [rsp+20h] [rbp-88h] BYREF

  IoAddTriageDumpDataBlock(a2 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000, a3, a4);
  IoAddTriageDumpDataBlock(a3 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000, v9, v10);
  IoAddTriageDumpDataBlock(a4 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000, v11, v12);
  result = IoAddTriageDumpDataBlock(a5 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000, v13, v14);
  if ( a1 == 205 || a1 == 214 )
  {
    result = IoAddTriageDumpDataBlock((a2 - 4096) & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000, v18, v19);
  }
  switch ( a1 )
  {
    case 412:
      if ( a3 )
      {
        v20 = a2 - 16;
        if ( v20 <= 0x40 && (v20 & 0xF) == 0 )
        {
          v21 = a3;
          return IopAddBugcheckTriageThread(v21);
        }
      }
      return result;
    case 159:
      switch ( a2 )
      {
        case 4LL:
          result = PnpSaveGlobalsToMinidump(v17, v16, v18, v19);
          if ( a4 )
          {
            return IopAddBugcheckPnpTriageData(a4, a5);
          }
          break;
        case 3LL:
          return IopAddBugcheckPowerTriageData(a3, a4, a5);
        case 5LL:
          return IopAddBugcheckDirectedTransitionTriageData(a3, a5);
      }
      return result;
    case 469:
      PnpSaveGlobalsToMinidump(v17, v16, v18, v19);
      v22 = a4;
      v23 = 1;
      v24 = (ULONG *)a3;
      return IopAddBugcheckPnpWatchdogTriageData((__int64)v24, v23, v22);
    case 160:
      if ( a2 == 1560 )
      {
        v21 = a4;
        return IopAddBugcheckTriageThread(v21);
      }
      if ( a2 == 1561 )
      {
        result = IopAddBugcheckTriageDeviceNode(*(_QWORD *)(a3 + 48));
        if ( a5 )
        {
          return IopAddBugcheckTriageDeviceNode(a5);
        }
        return result;
      }
      if ( a2 != 15 )
      {
        result = a2 + 16;
        if ( (unsigned __int64)(a2 - 240) > 1 )
        {
          return result;
        }
      }
      memset_0(MaxDataSize, 0, 0x50uLL);
      PnpSaveGlobalsToMinidump(v26, v25, v27, v28);
      PnpInitializeTriageBlock(MaxDataSize);
      v22 = a5;
      v24 = MaxDataSize;
      v23 = 0;
      return IopAddBugcheckPnpWatchdogTriageData((__int64)v24, v23, v22);
    case 257:
      if ( a3 )
      {
        return result;
      }
      result = IopIsAddressRangeValid(a4, 52992LL);
      if ( !result )
      {
        return result;
      }
      IoAddTriageDumpDataBlock(a4, (PVOID)0xCF00, v29, v30);
      IoAddTriageDumpDataBlock(*(_QWORD *)(a4 + 36992), (PVOID)0x4D0, v31, v32);
      v33 = *(_QWORD *)(a4 + 8);
      if ( IopIsAddressRangeValid(v33, 1944LL) )
      {
        IopAddBugcheckTriageThread(v33);
      }
      v36 = 0x2000LL;
      v37 = (*(_QWORD *)(*(_QWORD *)(a4 + 36992) + 152LL) - 4096LL) & 0xFFFFFFFFFFFFF000uLL;
      return IoAddTriageDumpDataBlock(v37, (PVOID)v36, v34, v35);
    case 416:
      IopAddBugcheckTriageThread(a4);
      return PopInternalAddToDumpFile(0LL, 0, 0LL, v38);
    case 292:
      result = IopIsAddressRangeValid(a3, 128LL);
      if ( result )
      {
        v34 = *(unsigned int *)(a3 + 20);
        v36 = 72 * (unsigned int)*(unsigned __int16 *)(a3 + 10) + 128;
        v37 = a3;
        if ( (unsigned int)v34 >= (unsigned int)v36 )
        {
          v36 = (unsigned int)v34;
        }
        return IoAddTriageDumpDataBlock(v37, (PVOID)v36, v34, v35);
      }
      break;
  }
  return result;
}
