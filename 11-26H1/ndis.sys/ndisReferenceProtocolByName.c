/*
 * XREFs of ?ndisReferenceProtocolByName@@YAJPEBU_UNICODE_STRING@@PEAPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 * Callers:
 *     ndisHandleProtocolReconfigNotification
 *     ndisHandleProtocolUnloadNotification
 * Callees:
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     memcmp
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_Z
 */

__int64 __fastcall ndisReferenceProtocolByName(
        PCUNICODE_STRING SourceString,
        struct _NDIS_PROTOCOL_BLOCK **a2,
        char a3,
        unsigned __int8 a4)
{
  unsigned int v8; // edi
  KIRQL v9; // al
  struct _NDIS_PROTOCOL_BLOCK *v10; // rbp
  KIRQL v11; // r12
  struct _NDIS_PROTOCOL_BLOCK *NextProtocol; // rbx
  size_t Length; // rsi
  unsigned __int16 v14; // ax
  size_t v15; // r8
  wchar_t *Buffer; // rcx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF

  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  v8 = -1073741772;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x27u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      &SourceString->Length);
  }
  DestinationString.Length = SourceString->Length;
  DestinationString.MaximumLength = DestinationString.Length + 2;
  DestinationString.Buffer = (wchar_t *)ExAllocatePool2(
                                          POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                          (unsigned __int16)(DestinationString.Length + 2),
                                          'tsDN');
  if ( !DestinationString.Buffer )
  {
    *a2 = 0LL;
    v8 = -1073741670;
    goto LABEL_23;
  }
  RtlUpcaseUnicodeString(&DestinationString, SourceString, 0);
  v9 = KeAcquireSpinLockRaiseToDpc(&ndisProtocolListLock);
  v10 = *a2;
  v11 = v9;
  NextProtocol = ndisProtocolList;
  if ( *a2 )
  {
    NextProtocol = v10->NextProtocol;
  }
  Length = DestinationString.Length;
  while ( NextProtocol )
  {
    if ( a3 )
    {
      if ( NextProtocol == v10 )
      {
        goto LABEL_18;
      }
      v14 = NextProtocol->Name.Length;
      if ( (_WORD)Length == v14 )
      {
        goto LABEL_18;
      }
      if ( (unsigned __int16)Length < v14 )
      {
        v14 = Length;
      }
      v15 = v14;
    }
    else
    {
      if ( (_WORD)Length != NextProtocol->Name.Length )
      {
        goto LABEL_18;
      }
      v15 = Length;
    }
    if ( !memcmp(DestinationString.Buffer, NextProtocol->Name.Buffer, v15) )
    {
      if ( ndisReferenceProtocol(NextProtocol, a4) )
      {
        v8 = 0;
      }
      else
      {
        NextProtocol = 0LL;
      }
      break;
    }
LABEL_18:
    NextProtocol = NextProtocol->NextProtocol;
  }
  KeReleaseSpinLock(&ndisProtocolListLock, v11);
  Buffer = DestinationString.Buffer;
  *a2 = NextProtocol;
  ExFreePoolWithTag(Buffer, 0);
LABEL_23:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x28u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      *a2,
      v8);
  }
  return v8;
}
