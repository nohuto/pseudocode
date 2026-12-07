/*
 * XREFs of ?ndisSetOpenAddWakeUpPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreAddWakeUpPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisCreateWakeUpPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PACKET_PATTERN@@K@Z
 *     memcmp
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisSetOpenAddWakeUpPattern(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_OID_REQUEST *InformationBufferLength,
        unsigned __int8 *a3)
{
  unsigned __int8 *v3; // r15
  struct _NDIS_OID_REQUEST *v4; // rdi
  unsigned int v6; // ebx
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rax
  int v8; // ebp
  struct _NDIS_PM_PACKET_PATTERN *InformationBuffer; // r14
  __int64 MaskSize; // rax
  unsigned __int64 PatternOffset; // r8
  unsigned int PatternSize; // ecx
  _SINGLE_LIST_ENTRY *i; // rsi
  __int64 v14; // r15
  __int64 Next_high; // r12
  size_t v16; // r8
  struct _NDIS_PACKET_PATTERN_ENTRY *WakeUpPatternEntry; // rcx
  __int64 v19; // [rsp+30h] [rbp-38h]

  v3 = a3;
  v4 = InformationBufferLength;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x15u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      InformationBufferLength);
  }
  v6 = 0;
  *v3 = 1;
  v4->DATA.QUERY_INFORMATION.BytesNeeded = 0;
  ProtocolHandle = a1->ProtocolHandle;
  if ( ProtocolHandle->MajorNdisVersion > 6u
    || ProtocolHandle->MajorNdisVersion == 6 && ProtocolHandle->MinorNdisVersion >= 0x14u )
  {
    v6 = -1073741637;
  }
  else
  {
    InformationBufferLength = (struct _NDIS_OID_REQUEST *)v4->DATA.QUERY_INFORMATION.InformationBufferLength;
    v8 = 24;
    if ( (unsigned int)InformationBufferLength >= 0x18 )
    {
      InformationBuffer = (struct _NDIS_PM_PACKET_PATTERN *)v4->DATA.QUERY_INFORMATION.InformationBuffer;
      MaskSize = InformationBuffer->MaskSize;
      if ( !(_DWORD)MaskSize
        || (PatternOffset = InformationBuffer->PatternOffset, PatternOffset < MaskSize + 24)
        || (PatternSize = InformationBuffer->PatternSize,
            PatternSize + (unsigned int)PatternOffset < (unsigned int)PatternOffset) )
      {
        v6 = -1073676267;
        goto LABEL_28;
      }
      if ( (unsigned int)InformationBufferLength >= PatternSize + (unsigned int)PatternOffset )
      {
        InformationBuffer->Priority = 0;
        for ( i = a1->PatternList.Next; i; i = i->Next )
        {
          if ( PatternSize == LODWORD(i[8].Next) && InformationBuffer->MaskSize == LODWORD(i[7].Next) )
          {
            v14 = InformationBuffer->PatternOffset;
            Next_high = HIDWORD(i[7].Next);
            InformationBuffer->PatternOffset = 0;
            v16 = LODWORD(i[7].Next) + 24LL;
            HIDWORD(i[7].Next) = 0;
            if ( !memcmp(InformationBuffer, &i[6], v16)
              && !memcmp((char *)InformationBuffer + v14, (char *)&i[6] + Next_high, LODWORD(i[8].Next)) )
            {
              InformationBuffer->PatternOffset = v14;
              v6 = -1073676267;
              v3 = a3;
              HIDWORD(i[7].Next) = Next_high;
              goto LABEL_28;
            }
            InformationBuffer->PatternOffset = v14;
            HIDWORD(i[7].Next) = Next_high;
            PatternSize = InformationBuffer->PatternSize;
          }
        }
        v3 = a3;
        WakeUpPatternEntry = ndisCreateWakeUpPatternEntry(InformationBuffer, v4->PortNumber);
        if ( WakeUpPatternEntry )
        {
          WakeUpPatternEntry->Source = *(void **)&v4->NdisReserved[32];
          *(_QWORD *)&v4->NdisReserved[88] = WakeUpPatternEntry;
          *a3 = 0;
        }
        else
        {
          v6 = -1073741670;
        }
        goto LABEL_28;
      }
      v8 = PatternSize + PatternOffset;
    }
    v6 = -1073676268;
    v4->DATA.QUERY_INFORMATION.BytesNeeded = v8;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v6;
    }
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x16u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids);
  }
LABEL_28:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = *v3;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)InformationBufferLength,
      0xBu,
      0x17u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      v19,
      v6);
  }
  return v6;
}
