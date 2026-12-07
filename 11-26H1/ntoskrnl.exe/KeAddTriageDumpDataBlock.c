/*
 * XREFs of KeAddTriageDumpDataBlock
 * Callers:
 *     IoAddTriageDumpDataBlock
 *     IopInitializeTriageDumpData
 *     PopBSDiagBugcheckCallback
 *     PopWatchdogDumpControlRoutine
 *     PspCriticalProcessDeathBugcheckCallback
 * Callees:
 *     Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsageNoInline
 *     KiAddTriageDumpDataBlock
 *     KiIsAddressRangeValid
 *     KiValidateTriageDumpDataArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall KeAddTriageDumpDataBlock(
        PKTRIAGE_DUMP_DATA_ARRAY KtriageDumpDataArray,
        ULONG MaxDataSize,
        PVOID Address,
        SIZE_T Size)
{
  char *v5; // rdi
  ULONG NumBlocksUsed; // r10d
  char *v8; // rdx
  __int64 i; // r8
  char *v10; // r9
  unsigned __int64 v11; // rcx
  SIZE_T v13; // rdx

  v5 = *(char **)&MaxDataSize;
  if ( !KtriageDumpDataArray
    || !KiValidateTriageDumpDataArray((__int64)KtriageDumpDataArray, *(__int64 *)&MaxDataSize, 0)
    || !KiIsAddressRangeValid((__int64)v5, (__int64)Address) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Address )
  {
    return 0;
  }
  if ( !(unsigned int)Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsageNoInline() )
  {
    NumBlocksUsed = KtriageDumpDataArray->NumBlocksUsed;
    v8 = (char *)Address + (_QWORD)v5;
    for ( i = 0LL; (unsigned int)i < NumBlocksUsed; i = (unsigned int)(i + 1) )
    {
      v10 = (char *)KtriageDumpDataArray->Blocks[(unsigned int)i].Address;
      v11 = (unsigned __int64)&v10[KtriageDumpDataArray->Blocks[(unsigned int)i].Size];
      if ( (unsigned __int64)v5 < v11 && v8 > v10 )
      {
        if ( v5 < v10 )
        {
          if ( (unsigned __int64)v8 <= v11 )
          {
            v8 = (char *)KtriageDumpDataArray->Blocks[(unsigned int)i].Address;
          }
        }
        else
        {
          if ( (unsigned __int64)v8 <= v11 )
          {
            return 0;
          }
          v5 = &v10[KtriageDumpDataArray->Blocks[(unsigned int)i].Size];
        }
      }
    }
    if ( NumBlocksUsed == KtriageDumpDataArray->NumBlocksTotal )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    v13 = v8 - v5;
    if ( v13 > KtriageDumpDataArray->MaxDataSize - KtriageDumpDataArray->DataSize )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    KtriageDumpDataArray->Blocks[i].Address = v5;
    KtriageDumpDataArray->Blocks[(unsigned int)i].Size = v13;
    ++KtriageDumpDataArray->NumBlocksUsed;
    KtriageDumpDataArray->DataSize += v13;
    return 0;
  }
  return KiAddTriageDumpDataBlock(KtriageDumpDataArray, (unsigned __int64)v5, (unsigned __int64)Address, 0);
}
