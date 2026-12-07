/*
 * XREFs of ?ndisCreateFilterAdapterRegistry@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?ndisSetAllFilterDefaultParameters@@YAHPEBU_UNICODE_STRING@@00E@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisCreateFilterAdapterRegistry(
        const struct _UNICODE_STRING *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        unsigned __int8 a3)
{
  unsigned int v6; // ebx
  _NDIS_MINIPORT_BLOCK *BaseMiniport; // rcx
  NTSTATUS v8; // edi
  UNICODE_STRING Destination; // [rsp+40h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-59h] BYREF
  UNICODE_STRING GuidString; // [rsp+60h] [rbp-49h] BYREF
  _BYTE QueryTable[64]; // [rsp+70h] [rbp-39h] BYREF
  __int128 v14; // [rsp+B0h] [rbp+7h]
  __int128 v15; // [rsp+C0h] [rbp+17h]
  __int128 v16; // [rsp+D0h] [rbp+27h]
  int v17; // [rsp+128h] [rbp+7Fh] BYREF

  if ( RtlIsStateSeparationEnabled() )
  {
    return 0LL;
  }
  v6 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v17 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x5Au,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      a2);
  }
  BaseMiniport = a2->BaseMiniport;
  if ( BaseMiniport )
  {
    if ( RtlStringFromGUID(&BaseMiniport->InterfaceGuid, &GuidString)
      || (v8 = RtlUpcaseUnicodeString(&DestinationString, &GuidString, 1u), RtlFreeUnicodeString(&GuidString), v8) )
    {
      v6 = -1073741823;
    }
    else
    {
      Destination.MaximumLength = DestinationString.Length
                                + ndisParameterStr.Length
                                + ndisFilterAdapterStr.Length
                                + a1->Length
                                + 2;
      Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.MaximumLength, '  DN');
      if ( Destination.Buffer )
      {
        RtlCopyUnicodeString(&Destination, a1);
        RtlAppendUnicodeStringToString(&Destination, &ndisParameterStr);
        if ( RtlCheckRegistryKey(1u, Destination.Buffer) )
        {
          goto LABEL_9;
        }
        *(_QWORD *)&QueryTable[16] = L"SkipNdisAdaptersKeyGeneration";
        *(_OWORD *)QueryTable = 0LL;
        *(_QWORD *)&QueryTable[24] = &v17;
        memset(&QueryTable[32], 0, 32);
        *(_DWORD *)&QueryTable[8] = 292;
        v14 = 0uLL;
        *(_DWORD *)&QueryTable[32] = 0x4000000;
        v15 = 0LL;
        v16 = 0LL;
        if ( RtlQueryRegistryValuesEx(1u, Destination.Buffer, (PRTL_QUERY_REGISTRY_TABLE)QueryTable, 0LL, 0LL)
          || v17 != 1 )
        {
LABEL_9:
          RtlAppendUnicodeStringToString(&Destination, &ndisFilterAdapterStr);
          if ( RtlCheckRegistryKey(1u, Destination.Buffer) && RtlCreateRegistryKey(1u, Destination.Buffer) )
          {
            v6 = -1073741823;
          }
          else
          {
            RtlAppendUnicodeStringToString(&Destination, &DestinationString);
            if ( RtlCheckRegistryKey(1u, Destination.Buffer) )
            {
              if ( RtlCreateRegistryKey(1u, Destination.Buffer) )
              {
                v6 = -1073741823;
              }
              else
              {
                v6 = ndisSetAllFilterDefaultParameters(a1, &Destination, &ndisFilterAdapterParamsStr, a3);
              }
            }
          }
        }
      }
      else
      {
        v6 = -1073741670;
      }
      RtlFreeUnicodeString(&DestinationString);
    }
  }
  else
  {
    v6 = -1073741811;
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x5Bu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      a2,
      v6,
      *(_QWORD *)&Destination.Length);
  }
  return v6;
}
