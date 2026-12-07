/*
 * XREFs of ?ndisMiniportPreAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreAddPMProtocolOffload@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisComparePMProtocolOffloads@@YAEPEAU_NDIS_PM_PROTOCOL_OFFLOAD@@0@Z
 *     ?ndisCreatePMProtocolOffloadEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PROTOCOL_OFFLOAD@@K@Z
 *     ?ndisGetNewPatternEntryId@@YAKPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIsPMProtocolOffloadSupported@@YAEW4_NDIS_PM_PROTOCOL_OFFLOAD_TYPE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPMPatternIdExist@@YAEPEAU_SINGLE_LIST_ENTRY@@K@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisMiniportPreAddProtocolOffload(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        unsigned __int8 *a3)
{
  unsigned int v3; // edi
  _SINGLE_LIST_ENTRY *v5; // rsi
  struct _NDIS_PM_PROTOCOL_OFFLOAD *InformationBuffer; // rbp
  __int64 ProtocolOffloadId; // rdx
  _SINGLE_LIST_ENTRY *OidSourceHandle; // rax
  struct _SINGLE_LIST_ENTRY *p_PMProtocolOffloadList; // rcx
  _SINGLE_LIST_ENTRY *v12; // r13
  _SINGLE_LIST_ENTRY *Next; // rbx
  struct _NDIS_PACKET_PATTERN_ENTRY *PMProtocolOffloadEntry; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v15; // r10
  _SINGLE_LIST_ENTRY *v16; // rax
  unsigned int v18; // eax
  unsigned int Next_high; // eax
  unsigned int NewPatternEntryId; // eax
  __int64 v21; // r10
  char v22[8]; // [rsp+28h] [rbp-40h]
  char v23[8]; // [rsp+30h] [rbp-38h]

  v3 = 0;
  v5 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x5Cu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      a2);
  }
  InformationBuffer = (struct _NDIS_PM_PROTOCOL_OFFLOAD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
  *a3 = 1;
  if ( !ndisIsPMProtocolOffloadSupported(InformationBuffer->ProtocolOffloadType, a1) )
  {
    v3 = -1073741637;
    goto LABEL_15;
  }
  OidSourceHandle = (_SINGLE_LIST_ENTRY *)ndisGetOidSourceHandle(a2);
  p_PMProtocolOffloadList = &a1->PMProtocolOffloadList;
  v12 = OidSourceHandle;
  Next = a1->PMProtocolOffloadList.Next;
  if ( !Next )
  {
LABEL_9:
    if ( (InformationBuffer->Flags & 1) != 0 )
    {
      ProtocolOffloadId = InformationBuffer->ProtocolOffloadId;
      if ( (unsigned int)ProtocolOffloadId < 0xFFFF || ndisPMPatternIdExist(p_PMProtocolOffloadList, ProtocolOffloadId) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v22 = ProtocolOffloadId;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0x5Du,
            (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
            *(_QWORD *)v22);
        }
        v3 = -1073676267;
        goto LABEL_15;
      }
    }
    PMProtocolOffloadEntry = ndisCreatePMProtocolOffloadEntry(InformationBuffer, a2->PortNumber);
    v15 = PMProtocolOffloadEntry;
    if ( !PMProtocolOffloadEntry )
    {
      v3 = -1073741670;
      goto LABEL_15;
    }
    PMProtocolOffloadEntry->Source = v12;
    a1->OidContext = PMProtocolOffloadEntry;
    if ( (InformationBuffer->Flags & 1) != 0 )
    {
      v18 = InformationBuffer->ProtocolOffloadId;
      InformationBuffer->ProtocolOffloadId = v18;
      v15->WoLPattern.PatternId = v18;
      v15->Id = v18;
      if ( !v5 )
      {
        goto LABEL_34;
      }
    }
    else
    {
      if ( !v5 )
      {
        NewPatternEntryId = ndisGetNewPatternEntryId(&a1->PMProtocolOffloadList);
        InformationBuffer->ProtocolOffloadId = NewPatternEntryId;
        *(_DWORD *)(v21 + 196) = NewPatternEntryId;
        *(_DWORD *)(v21 + 40) = NewPatternEntryId;
LABEL_34:
        *a3 = 0;
        goto LABEL_15;
      }
      Next_high = HIDWORD(v5[24].Next);
      InformationBuffer->ProtocolOffloadId = Next_high;
      v15->WoLPattern.PatternId = Next_high;
      v15->Id = Next_high;
    }
    *a3 = 1;
    v15->DupLink.Next = v5 + 1;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v5 = Next;
    if ( ndisComparePMProtocolOffloads((struct _NDIS_PM_PROTOCOL_OFFLOAD *)&Next[6], InformationBuffer) )
    {
      break;
    }
    Next = Next->Next;
    if ( !Next )
    {
      v5 = 0LL;
LABEL_8:
      p_PMProtocolOffloadList = &a1->PMProtocolOffloadList;
      goto LABEL_9;
    }
  }
  v16 = Next + 1;
  if ( Next == (_SINGLE_LIST_ENTRY *)-8LL )
  {
    goto LABEL_8;
  }
  while ( v16[2].Next != v12 )
  {
    v16 = v16->Next;
    if ( !v16 )
    {
      goto LABEL_8;
    }
  }
  v3 = -1073676267;
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = *a3;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      ProtocolOffloadId,
      0xBu,
      0x5Eu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      *(_QWORD *)v23,
      v3);
  }
  return v3;
}
