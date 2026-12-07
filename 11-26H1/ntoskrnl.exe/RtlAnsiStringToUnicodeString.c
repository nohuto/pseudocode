/*
 * XREFs of RtlAnsiStringToUnicodeString
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     AslStringAnsiToUnicode
 *     CmpAddProcessorConfigurationEntry
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpCreateHwProfileFriendlyName
 *     CmpFindControlSet
 *     CmpInitializeDriverStores
 *     CmpInitializeLoadOptions
 *     CmpInitializeRegistryNode
 *     CmpSetSystemBiosInformation
 *     CmpSetVersionData
 *     CmpSetVideoBiosInformation
 *     DifRtlAnsiStringToUnicodeStringWrapper
 *     EmpInfParseGetGuidFromName
 *     EmpParseEntryTypes
 *     EtwWmitraceWorker
 *     ExpSystemErrorHandler2
 *     ExpWnfWriteStateData
 *     HvlDebuggerSupportInitialize
 *     InitBootProcessor
 *     IopApplySystemPartitionProt
 *     IopCopyBootLogRegistryToFile
 *     IopCreateArcNames
 *     IopCreateArcNamesCd
 *     IopCreateUnicodeFromAnsiBuffer
 *     IopGetBootDiskInformation
 *     IopInitializeBootLogging
 *     IopMarkBootPartition
 *     IopMountBlockIoLayerCallback
 *     KsepStringAnsiToUnicode
 *     MiLogFailedDriverLoad
 *     MiResolveImageReferences
 *     MiSnapThunk
 *     NtQuerySystemEnvironmentValue
 *     ObCheckRefTraceProcess
 *     PiGetDefaultMessageString
 *     PipCriticalDeviceWaitCallback
 *     PipSmBiosGetString
 *     PiUEventHandleVetoEvent
 *     PnpLogVetoInformation
 *     PopAnsiStringToUnicodeString
 *     PopEmModuleAddressMatchCallback
 *     PopEmUpdateDeviceConstraintCallback
 *     RamdiskCreateSymbolicLink
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlInt64ToUnicodeString
 *     RtlIntegerToUnicodeString
 *     SepInitializationPhase1
 *     WmipCheckSMBiosSysInfoString
 *     WmipDriverEntry
 *     WmipGetSMBiosString
 *     WmipQueryWmiRegInfo
 * Callees:
 *     AllocateOrValidateUnicodeStringBuffer
 *     ExFreePool
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS __stdcall RtlAnsiStringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v6; // ebx
  ULONG Length; // edi
  char *Buffer; // rsi
  _QWORD *CurrentServerSiloGlobals; // rax
  wchar_t **p_Buffer; // r12
  NTSTATUS result; // eax
  ULONG UTF8StringByteCount; // edi
  char *v13; // r14
  ULONG MaximumLength; // esi
  WCHAR *v15; // rbx
  char *v16; // rax
  _CPTABLEINFO *v17; // rcx
  unsigned __int16 *p_DBCSCodePage; // rdx
  unsigned __int16 **p_MultiByteTable; // r9
  unsigned __int16 **p_DBCSOffsets; // rax
  ULONG v21; // esi
  ULONG v22; // r8d
  unsigned __int16 *v23; // r10
  ULONG v24; // r9d
  int v25; // r10d
  unsigned __int16 *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  char *v29; // r14
  signed __int32 v30[8]; // [rsp+0h] [rbp-98h] BYREF
  ULONG v31; // [rsp+30h] [rbp-68h]
  ULONG v32; // [rsp+34h] [rbp-64h]
  ULONG v33; // [rsp+38h] [rbp-60h]
  NTSTATUS v34; // [rsp+40h] [rbp-58h]
  WCHAR *v35; // [rsp+48h] [rbp-50h]
  char *v36; // [rsp+50h] [rbp-48h]
  ULONG UnicodeStringActualByteCount; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN v38; // [rsp+B0h] [rbp+18h]
  int v39; // [rsp+B8h] [rbp+20h]

  v38 = AllocateDestinationString;
  v6 = 0;
  UnicodeStringActualByteCount = 0;
  Length = SourceString->Length;
  Buffer = SourceString->Buffer;
  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( (_WORD)Length )
    {
      RtlUTF8ToUnicodeN(0LL, 0, &UnicodeStringActualByteCount, Buffer, Length);
      v6 = UnicodeStringActualByteCount;
    }
  }
  else
  {
    _InterlockedOr(v30, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) )
    {
      while ( Length )
      {
        if ( *(_WORD *)(CurrentServerSiloGlobals[147] + 2LL * (unsigned __int8)*Buffer) )
        {
          if ( Length == 1 )
          {
            v6 += 2;
            break;
          }
          Length -= 2;
          Buffer += 2;
        }
        else
        {
          --Length;
          ++Buffer;
        }
        v6 += 2;
      }
    }
    else
    {
      v6 = 2 * Length;
    }
  }
  UnicodeStringActualByteCount = v6 + 2;
  if ( v6 + 2 > 0xFFFE )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_Buffer = &DestinationString->Buffer;
  result = AllocateOrValidateUnicodeStringBuffer(
             AllocateDestinationString,
             v6 + 2,
             &DestinationString->Buffer,
             &DestinationString->MaximumLength);
  v34 = result;
  if ( result >= 0 )
  {
    UTF8StringByteCount = SourceString->Length;
    v13 = SourceString->Buffer;
    MaximumLength = DestinationString->MaximumLength;
    v15 = *p_Buffer;
    if ( RtlpIsUtf8Process(0LL) )
    {
      v17 = &Utf8TableInfo;
      p_DBCSCodePage = &Utf8TableInfo.DBCSCodePage;
      p_MultiByteTable = &Utf8TableInfo.MultiByteTable;
      p_DBCSOffsets = &Utf8TableInfo.DBCSOffsets;
    }
    else
    {
      _InterlockedOr(v30, 0);
      v16 = (char *)PsGetCurrentServerSiloGlobals();
      v17 = (_CPTABLEINFO *)(v16 + 1032);
      p_DBCSCodePage = (unsigned __int16 *)(v16 + 1044);
      p_MultiByteTable = (unsigned __int16 **)(v16 + 1064);
      p_DBCSOffsets = (unsigned __int16 **)(v16 + 1088);
    }
    v33 = UTF8StringByteCount;
    v36 = v13;
    v35 = v15;
    v31 = 0;
    v32 = 0;
    if ( !v17 || v17->CodePage == 0xFDE9 )
    {
      v39 = 0;
      if ( !UTF8StringByteCount )
      {
        v22 = 0;
        UnicodeStringActualByteCount = 0;
        goto LABEL_31;
      }
      RtlUTF8ToUnicodeN(v15, MaximumLength, &UnicodeStringActualByteCount, v13, UTF8StringByteCount);
    }
    else
    {
      v21 = MaximumLength >> 1;
      v32 = v21;
      if ( !*p_DBCSCodePage )
      {
        if ( v21 < UTF8StringByteCount )
        {
          UTF8StringByteCount = v21;
        }
        v22 = 2 * UTF8StringByteCount;
        UnicodeStringActualByteCount = 2 * UTF8StringByteCount;
        v23 = *p_MultiByteTable;
        v24 = 0;
        v31 = 0;
        while ( v24 < UTF8StringByteCount )
        {
          v15[v24] = v23[(unsigned __int8)v13[v24]];
          v31 = ++v24;
        }
        goto LABEL_31;
      }
      v25 = (int)v15;
      v26 = *p_DBCSOffsets;
      while ( v21 && UTF8StringByteCount )
      {
        v32 = --v21;
        v33 = --UTF8StringByteCount;
        v27 = (unsigned __int8)*v13;
        v28 = v26[v27];
        v35 = v15 + 1;
        if ( (_WORD)v28 )
        {
          if ( !UTF8StringByteCount )
          {
            *v15 = 0;
            LODWORD(v15) = (_DWORD)v15 + 2;
            break;
          }
          v29 = v13 + 1;
          v36 = v29;
          *v15 = v26[v28 + (unsigned __int8)*v29];
          v13 = v29 + 1;
          v33 = --UTF8StringByteCount;
        }
        else
        {
          *v15 = (*p_MultiByteTable)[v27];
          ++v13;
        }
        v36 = v13;
        ++v15;
      }
      UnicodeStringActualByteCount = (_DWORD)v15 - v25;
    }
    v22 = UnicodeStringActualByteCount;
LABEL_31:
    v34 = 0;
    DestinationString->Length = v22;
    (*p_Buffer)[(unsigned __int64)v22 >> 1] = 0;
    return 0;
  }
  return result;
}
