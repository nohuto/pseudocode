/*
 * XREFs of ?ndisSetAddWakeUpPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreAddWakeUpPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPrePMAddWOLPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisCreateWakeUpPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PACKET_PATTERN@@K@Z
 *     ?ndisGetNewPatternEntryId@@YAKPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?ndisPMPatternIdExist@@YAEPEAU_SINGLE_LIST_ENTRY@@K@Z
 *     memcmp
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisSetAddWakeUpPattern(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *PatternOffset,
        unsigned __int8 *a3)
{
  unsigned int v3; // ebx
  UCHAR *NdisReserved; // r9
  _SINGLE_LIST_ENTRY *v5; // r12
  unsigned __int8 *v6; // rdi
  struct _NDIS_OID_REQUEST *v7; // rbp
  int v9; // r14d
  unsigned int InformationBufferLength; // r8d
  struct _NDIS_PM_PACKET_PATTERN *InformationBuffer; // rsi
  __int64 MaskSize; // rax
  unsigned int v13; // ecx
  __int64 i; // rcx
  _SINGLE_LIST_ENTRY *v15; // r13
  _SINGLE_LIST_ENTRY *j; // rdi
  unsigned int v17; // eax
  unsigned int Reserved; // eax
  size_t v19; // r8
  _SINGLE_LIST_ENTRY *v20; // r14
  _SINGLE_LIST_ENTRY *k; // rax
  unsigned int v22; // edx
  struct _NDIS_PACKET_PATTERN_ENTRY *WakeUpPatternEntry; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v24; // r10
  unsigned int Next; // eax
  _SINGLE_LIST_ENTRY *v26; // rax
  char v28[8]; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h]
  int v30; // [rsp+40h] [rbp-58h]
  unsigned int v31; // [rsp+A0h] [rbp+8h]
  unsigned int Next_high; // [rsp+A8h] [rbp+10h]
  unsigned int v34; // [rsp+B8h] [rbp+20h]

  v3 = 0;
  NdisReserved = PatternOffset->NdisReserved;
  v5 = 0LL;
  v6 = a3;
  v7 = PatternOffset;
  v9 = 24;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x18u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      PatternOffset);
    NdisReserved = v7->NdisReserved;
  }
  a1->OidContext = 0LL;
  InformationBufferLength = v7->DATA.QUERY_INFORMATION.InformationBufferLength;
  *v6 = 1;
  v7->DATA.QUERY_INFORMATION.BytesNeeded = 0;
  if ( InformationBufferLength < 0x18 )
  {
LABEL_10:
    v3 = -1073676268;
    v7->DATA.QUERY_INFORMATION.BytesNeeded = v9;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x1Au,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids);
      goto LABEL_44;
    }
    return v3;
  }
  InformationBuffer = (struct _NDIS_PM_PACKET_PATTERN *)v7->DATA.QUERY_INFORMATION.InformationBuffer;
  MaskSize = InformationBuffer->MaskSize;
  if ( !(_DWORD)MaskSize
    || (PatternOffset = (struct _NDIS_OID_REQUEST *)InformationBuffer->PatternOffset,
        (unsigned __int64)PatternOffset < MaskSize + 24)
    || (v13 = (_DWORD)PatternOffset + InformationBuffer->PatternSize, v13 < (unsigned int)PatternOffset) )
  {
    v3 = -1073676267;
    goto LABEL_44;
  }
  if ( InformationBufferLength < v13 )
  {
    v9 = (_DWORD)PatternOffset + InformationBuffer->PatternSize;
    goto LABEL_10;
  }
  for ( i = (__int64)NdisReserved; _bittest((const signed __int32 *)(i + 16), 0xEu); i = *(_QWORD *)(i + 24) + 72LL )
  {
    ;
  }
  v15 = *(_SINGLE_LIST_ENTRY **)(i + 32);
  for ( j = a1->PatternList.Next; ; j = j->Next )
  {
    if ( !j )
    {
      v20 = 0LL;
      goto LABEL_30;
    }
    if ( InformationBuffer->PatternSize == LODWORD(j[8].Next) && InformationBuffer->MaskSize == LODWORD(j[7].Next) )
    {
      break;
    }
LABEL_21:
    ;
  }
  v17 = InformationBuffer->PatternOffset;
  InformationBuffer->PatternOffset = 0;
  v31 = v17;
  Reserved = InformationBuffer->Reserved;
  InformationBuffer->Reserved = 0;
  v34 = Reserved;
  v19 = LODWORD(j[7].Next) + 24LL;
  Next_high = HIDWORD(j[7].Next);
  v30 = HIDWORD(j[6].Next);
  HIDWORD(j[6].Next) = 0;
  HIDWORD(j[7].Next) = 0;
  if ( memcmp(InformationBuffer, &j[6], v19)
    || memcmp((char *)InformationBuffer + v31, (char *)&j[6] + Next_high, LODWORD(j[8].Next)) )
  {
    InformationBuffer->PatternOffset = v31;
    InformationBuffer->Reserved = v34;
    HIDWORD(j[7].Next) = Next_high;
    HIDWORD(j[6].Next) = v30;
    goto LABEL_21;
  }
  v20 = j;
  InformationBuffer->PatternOffset = v31;
  InformationBuffer->Reserved = v34;
  HIDWORD(j[7].Next) = Next_high;
  HIDWORD(j[6].Next) = v30;
  if ( j[3].Next == v15 )
  {
LABEL_23:
    v3 = -1073676267;
LABEL_24:
    v6 = a3;
    goto LABEL_44;
  }
  v5 = j;
  for ( k = j + 1; k; k = k->Next )
  {
    v5 = k - 1;
    if ( k[2].Next == v15 )
    {
      goto LABEL_23;
    }
  }
LABEL_30:
  v22 = InformationBuffer->Reserved;
  if ( v22 > 0xFFFF && ndisPMPatternIdExist(&a1->PatternList, v22) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v28 = (_DWORD)PatternOffset;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x19u,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
        *(_QWORD *)v28);
    }
    v6 = a3;
    v3 = -1073676267;
  }
  else
  {
    WakeUpPatternEntry = ndisCreateWakeUpPatternEntry(InformationBuffer, v7->PortNumber);
    v24 = WakeUpPatternEntry;
    if ( !WakeUpPatternEntry )
    {
      v3 = -1073741670;
      goto LABEL_24;
    }
    WakeUpPatternEntry->Source = v15;
    a1->OidContext = WakeUpPatternEntry;
    Next = InformationBuffer->Reserved;
    if ( Next <= 0xFFFF )
    {
      if ( v20 )
      {
        Next = (unsigned int)v20[5].Next;
      }
      else
      {
        Next = ndisGetNewPatternEntryId(&a1->PatternList);
      }
    }
    v24->Id = Next;
    *(_DWORD *)&v7->NdisReserved[80] = Next;
    v24->Pattern.Reserved = v24->Id;
    if ( v5 )
    {
      v26 = j + 1;
      v6 = a3;
      v24->DupLink.Next = v26;
      *a3 = 1;
    }
    else
    {
      v6 = a3;
      *a3 = 0;
    }
  }
LABEL_44:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = *v6;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)PatternOffset,
      0xBu,
      0x1Bu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      v29,
      v3);
  }
  return v3;
}
