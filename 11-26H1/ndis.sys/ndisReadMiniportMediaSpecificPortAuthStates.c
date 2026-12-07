/*
 * XREFs of ?ndisReadMiniportMediaSpecificPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisReadMiniportSpecificPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CONFIGURATION_HANDLE@@@Z
 *     __security_check_cookie
 *     NdisCloseConfiguration
 *     NdisOpenProtocolConfiguration
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisReadMiniportMediaSpecificPortAuthStates(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned __int32 MiniportSpecificPortAuthStates; // esi
  UNICODE_STRING Destination; // [rsp+48h] [rbp-79h] BYREF
  NTSTATUS v5; // [rsp+58h] [rbp-69h] BYREF
  UNICODE_STRING String; // [rsp+60h] [rbp-61h] BYREF
  UNICODE_STRING v7; // [rsp+70h] [rbp-51h] BYREF
  NDIS_HANDLE ConfigurationHandle; // [rsp+80h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-39h] BYREF
  UNICODE_STRING Source; // [rsp+98h] [rbp-29h] BYREF
  char v11; // [rsp+A8h] [rbp-19h] BYREF
  char v12; // [rsp+D0h] [rbp+Fh] BYREF

  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  *(_DWORD *)(&v7.MaximumLength + 1) = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  ConfigurationHandle = 0LL;
  DestinationString = 0LL;
  Source = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Eu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  *(_DWORD *)&String.Length = 2621440;
  String.Buffer = (wchar_t *)&v11;
  *(_DWORD *)&v7.Length = 2621440;
  v7.Buffer = (wchar_t *)&v12;
  if ( RtlIntegerToUnicodeString(a1->IfBlock->ifType, 0xAu, &String)
    || RtlIntegerToUnicodeString(a1->PhysicalMediumType, 0xAu, &v7)
    || (RtlInitUnicodeString(&DestinationString, L"Ndis\\IfTypes\\"),
        RtlInitUnicodeString(&Source, L"\\"),
        Destination.Length = 0,
        Destination.MaximumLength = String.Length + v7.Length + DestinationString.Length + Source.Length + 4,
        (Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.MaximumLength, '  DN')) == 0LL) )
  {
    MiniportSpecificPortAuthStates = -1073741670;
  }
  else
  {
    RtlCopyUnicodeString(&Destination, &DestinationString);
    RtlAppendUnicodeStringToString(&Destination, &String);
    RtlAppendUnicodeStringToString(&Destination, &Source);
    RtlAppendUnicodeStringToString(&Destination, &v7);
    v5 = RtlCheckRegistryKey(1u, Destination.Buffer);
    MiniportSpecificPortAuthStates = v5;
    if ( !v5 )
    {
      NdisOpenProtocolConfiguration(&v5, &ConfigurationHandle, &Destination);
      MiniportSpecificPortAuthStates = v5;
      if ( !v5 )
      {
        MiniportSpecificPortAuthStates = ndisReadMiniportSpecificPortAuthStates(a1, ConfigurationHandle);
        NdisCloseConfiguration(ConfigurationHandle);
        if ( !MiniportSpecificPortAuthStates )
        {
          a1->FilterPnPFlags |= 0x10u;
        }
      }
    }
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Fu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1,
      MiniportSpecificPortAuthStates);
  }
  return MiniportSpecificPortAuthStates;
}
