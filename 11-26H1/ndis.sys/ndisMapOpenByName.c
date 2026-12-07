/*
 * XREFs of ndisMapOpenByName
 * Callers:
 *     ndisHandleProtocolReconfigNotification
 * Callees:
 *     ?ndisEqualUnicodeStringDispatchLevel@@YA_NPEBU_UNICODE_STRING@@0@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisMapOpenByName(PCUNICODE_STRING SourceString, __int64 a2)
{
  __int64 v2; // rdi
  KIRQL v6; // al
  __int64 v7; // rbx
  KIRQL v8; // r14
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0LL;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      6u,
      0xAu,
      (LPGUID)&WPP_a6906b87f958369cb2c210602346859b_Traceguids,
      &SourceString->Length,
      a2);
  }
  DestinationString.Length = SourceString->Length;
  DestinationString.MaximumLength = DestinationString.Length + 2;
  DestinationString.Buffer = (wchar_t *)ExAllocatePool2(
                                          POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                          (unsigned __int16)(DestinationString.Length + 2),
                                          'tsDN');
  if ( DestinationString.Buffer )
  {
    RtlUpcaseUnicodeString(&DestinationString, SourceString, 0);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 32));
    v7 = *(_QWORD *)(a2 + 24);
    v8 = v6;
    while ( v7 )
    {
      if ( ndisEqualUnicodeStringDispatchLevel(&DestinationString, *(const struct _UNICODE_STRING **)(v7 + 416)) )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 232));
        if ( (*(_DWORD *)(v7 + 224) & 0x10) == 0
          && (unsigned __int8)ndisReferenceMiniport(*(struct _NDIS_MINIPORT_BLOCK **)(v7 + 16), 0x34u) )
        {
          v2 = v7;
          ndisMReferenceOpen(v7, 4u);
          *(_DWORD *)(v7 + 224) |= 0x10u;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 232));
        break;
      }
      v7 = *(_QWORD *)(v7 + 400);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 32), v8);
    ExFreePoolWithTag(DestinationString.Buffer, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0xCu,
        (LPGUID)&WPP_a6906b87f958369cb2c210602346859b_Traceguids,
        v2);
    }
    return v2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xBu,
        (LPGUID)&WPP_a6906b87f958369cb2c210602346859b_Traceguids);
    }
    return 0LL;
  }
}
