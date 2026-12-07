/*
 * XREFs of RtlUnicodeStringCopy
 * Callers:
 *     AslpPathWildcardAllocMatchNode
 *     CmpGetSymbolicLinkTarget
 *     CmpLinkHiveToMaster
 *     CmpLogTransactionAbortedWithChildName
 *     CmpVEExecuteVirtualStoreParseLogic
 *     ExpAcquirePrmInterface
 *     ExpPoolCreate
 *     KiAllocatePrcbThread
 *     MiConstructNonRetpolineImageLoadRecord
 *     PopCloneUnicodeString
 *     PopUnicodeStringDeepCopy
 *     SleepstudyHelper_GetPdoFriendlyName
 *     SleepstudyHelperSetBlockerFriendlyName
 *     SshpCopyDataEntry
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     RtlUnicodeStringValidateWorker_1
 */

NTSTATUS __stdcall RtlUnicodeStringCopy(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  ULONG v2; // r8d
  NTSTATUS result; // eax
  __int64 v5; // rcx
  unsigned __int16 *v6; // r10
  _WORD *v7; // r9
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // ax
  _WORD *v11; // rdx
  NTSTATUS v12; // r11d
  unsigned __int64 v13; // rax
  __int16 v14; // r10

  result = RtlUnicodeStringValidateWorker_1(DestinationString, (const size_t)SourceString, v2);
  if ( result >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    if ( v5 )
    {
      v7 = *(_WORD **)(v5 + 8);
      v8 = (unsigned __int64)*(unsigned __int16 *)(v5 + 2) >> 1;
    }
    v9 = *v6;
    if ( (v9 & 1) != 0
      || (v10 = v6[1], (v10 & 1) != 0)
      || (unsigned __int16)v9 > v10
      || v10 == 0xFFFF
      || (v11 = (_WORD *)*((_QWORD *)v6 + 1)) == 0LL && ((_WORD)v9 || v10) )
    {
      v14 = 0;
      v12 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v12 = 0;
      v13 = v9 >> 1;
      v14 = 0;
      if ( v8 )
      {
        while ( v13 )
        {
          --v13;
          *v7++ = *v11++;
          ++v14;
          if ( !--v8 )
          {
            goto LABEL_12;
          }
        }
      }
      else
      {
LABEL_12:
        if ( v13 )
        {
          v12 = STATUS_BUFFER_OVERFLOW;
        }
      }
    }
    result = v12;
    DestinationString->Length = 2 * v14;
  }
  return result;
}
