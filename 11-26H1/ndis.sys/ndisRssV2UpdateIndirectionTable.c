/*
 * XREFs of ?ndisRssV2UpdateIndirectionTable@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisIovFindVPortByVPortIdInternal@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDd
 */

void __fastcall ndisRssV2UpdateIndirectionTable(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  _DWORD *InformationBuffer; // rax
  __int64 v3; // r8
  struct _NDIS_MINIPORT_BLOCK *v4; // r13
  _NDIS_RECEIVE_SCALE_PARAMETERS *Next; // rdi
  struct _NDIS_MINIPORT_BLOCK *v6; // r15
  unsigned int v7; // esi
  unsigned int *v8; // rbx
  _UNKNOWN **v9; // r10
  GUID *v10; // r11
  __int64 v11; // rdx
  unsigned int v12; // ebp
  unsigned int v13; // r12d
  __int64 v14; // r14
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortIdInternal; // rax
  char v16; // al
  unsigned __int16 v17; // r9
  int MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+30h] [rbp-78h]
  __int64 v21; // [rsp+38h] [rbp-70h]
  __int64 v22; // [rsp+40h] [rbp-68h]
  __int128 v23; // [rsp+50h] [rbp-58h]
  struct _NDIS_MINIPORT_BLOCK *v24; // [rsp+B0h] [rbp+8h]
  _PROCESSOR_NUMBER v25; // [rsp+B8h] [rbp+10h]
  unsigned int v26; // [rsp+C0h] [rbp+18h]
  unsigned int v27; // [rsp+C8h] [rbp+20h]

  v24 = a1;
  InformationBuffer = a2->DATA.QUERY_INFORMATION.InformationBuffer;
  v3 = 0xFFFFFFFFLL;
  v4 = 0LL;
  v26 = -1;
  Next = 0LL;
  v6 = 0LL;
  v7 = 0;
  v27 = InformationBuffer[4];
  if ( v27 )
  {
    v8 = (_DWORD *)((char *)InformationBuffer + (unsigned int)InformationBuffer[3] + 4);
    v9 = &WPP_RECORDER_INITIALIZED;
    v10 = (GUID *)&WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids;
    do
    {
      v11 = *v8;
      v12 = v8[1];
      v13 = v8[4];
      v14 = *((unsigned __int16 *)v8 + 4);
      v25 = *(_PROCESSOR_NUMBER *)((char *)v8 + 10);
      v25.Reserved = 0;
      if ( (_DWORD)v11 != (_DWORD)v3 )
      {
        if ( (_DWORD)v11 )
        {
          v26 = *v8;
          VPortByVPortIdInternal = ndisIovFindVPortByVPortIdInternal(a1, v11);
          v4 = VPortByVPortIdInternal;
          if ( VPortByVPortIdInternal )
          {
            Next = (_NDIS_RECEIVE_SCALE_PARAMETERS *)VPortByVPortIdInternal->SingleWorkItems[2].Next;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v9 )
            {
              LODWORD(v22) = v12;
              LODWORD(v21) = v14;
              LODWORD(v20) = v7;
              LODWORD(v19) = v11;
              WPP_RECORDER_SF_DDDD(WPP_GLOBAL_Control->AutoLogContext, 2u, 0xBu, 0x10u, v10, v19, v20, v21, v22);
              v9 = &WPP_RECORDER_INITIALIZED;
              v10 = (GUID *)&WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids;
            }
            Next = 0LL;
          }
        }
        else
        {
          if ( !v6 )
          {
            v6 = ndisIovFindVPortByVPortIdInternal(a1, 0);
            if ( !v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v9 )
            {
              LODWORD(v22) = v12;
              LODWORD(v21) = v14;
              LODWORD(v20) = v7;
              LODWORD(v19) = v11;
              WPP_RECORDER_SF_DDDD(WPP_GLOBAL_Control->AutoLogContext, 2u, v11 + 11, v11 + 15, v10, v19, v20, v21, v22);
              a1 = v24;
              v9 = &WPP_RECORDER_INITIALIZED;
              v10 = (GUID *)&WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids;
            }
          }
          Next = a1->CombinedNdisRSSParameters;
        }
      }
      if ( v13 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v9 )
        {
          v17 = 19;
          goto LABEL_35;
        }
      }
      else
      {
        v16 = v12 & 1;
        if ( Next || v16 )
        {
          if ( (v12 & 2) != 0 )
          {
            Next->DefaultProcessorNumber = v25;
          }
          else if ( v16 )
          {
            v23 = 0LL;
            WORD4(v23) = v25.Group;
            *(_QWORD *)&v23 = 1LL << v25.Number;
            if ( *v8 )
            {
              if ( v4 )
              {
                *(_OWORD *)&v4->EthRxCompleteHandler = v23;
              }
            }
            else if ( v6 )
            {
              *(_OWORD *)&v6->EthRxCompleteHandler = v23;
            }
          }
          else if ( (unsigned int)v14 >= Next->IndirectionTableSize >> 2 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v9 )
            {
              LODWORD(v22) = Next->IndirectionTableSize >> 2;
              LODWORD(v21) = v14;
              LODWORD(v20) = v7;
              LODWORD(v19) = *v8;
              WPP_RECORDER_SF_DDDD(WPP_GLOBAL_Control->AutoLogContext, 2u, 0xBu, 0x12u, v10, v19, v20, v21, v22);
            }
            v8[4] = -1073741811;
          }
          else
          {
            *(_PROCESSOR_NUMBER *)((char *)&Next->Header + 4 * v14 + Next->IndirectionTableOffset) = v25;
          }
          goto LABEL_36;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v9 )
        {
          v17 = 17;
LABEL_35:
          WPP_RECORDER_SF_DDDDd(WPP_GLOBAL_Control->AutoLogContext, v11, v3, v17, MessageGuid, *v8);
        }
      }
LABEL_36:
      a1 = v24;
      v9 = &WPP_RECORDER_INITIALIZED;
      v3 = v26;
      v10 = (GUID *)&WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids;
      ++v7;
      v8 += 6;
    }
    while ( v7 < v27 );
  }
}
