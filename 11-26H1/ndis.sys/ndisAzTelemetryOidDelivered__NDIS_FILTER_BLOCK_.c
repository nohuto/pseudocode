/*
 * XREFs of ??$ndisAzTelemetryOidDelivered@U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall ndisAzTelemetryOidDelivered<_NDIS_FILTER_BLOCK>(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  char v4; // al
  unsigned int v5; // ecx
  __int64 v6; // r10
  __int16 v7; // r11
  unsigned __int8 v8; // r8
  unsigned __int16 *v9; // rax
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rax
  int v14; // eax
  unsigned __int64 i; // rax
  int v16; // ecx
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v22[3]; // [rsp+44h] [rbp-BCh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  void *v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+7Ch] [rbp-84h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  _DWORD *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  int *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  int *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  int *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  int *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  unsigned int *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  _DWORD *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  __int64 v44; // [rsp+100h] [rbp+0h]
  _DWORD v45[2]; // [rsp+108h] [rbp+8h] BYREF

  v2 = dword_1401226C0;
  if ( (unsigned int)dword_1401226C0 <= 4 )
  {
    return;
  }
  v7 = qword_1401226D0;
  if ( (qword_1401226D0 & 0x400) == 0 )
  {
    return;
  }
  v6 = qword_1401226D8;
  if ( (qword_1401226D8 & 0x400) != qword_1401226D8 )
  {
    return;
  }
  v5 = *(_DWORD *)(a2 + 88);
  v14 = v5 & 0x30000000;
  if ( (v5 & 0x30000000) == 0x10000000 )
  {
    return;
  }
  if ( v14 )
  {
    if ( v14 != 0x20000000 )
    {
      return;
    }
  }
  else
  {
    if ( (ndisAzOidTelemetryFilter & 1) != 0 && Ndis::BindEngine::s_NumBindOperationsInProgress )
    {
LABEL_3:
      v4 = 1;
      v5 = *(_DWORD *)(a2 + 88) & 0xCFFFFFFF | 0x20000000;
    }
    else
    {
      if ( (ndisAzOidTelemetryFilter & 2) != 0 )
      {
        for ( i = 0LL; i < 0x40; i += 4LL )
        {
          v16 = *(_DWORD *)((char *)&ndisAzOidTelemetryList + i);
          if ( !v16 )
          {
            break;
          }
          if ( v16 == *(_DWORD *)(a2 + 32) )
          {
            goto LABEL_3;
          }
        }
      }
      v4 = 0;
      v5 = *(_DWORD *)(a2 + 88) & 0xCFFFFFFF | 0x10000000;
    }
    *(_DWORD *)(a2 + 88) = v5;
    if ( !v4 )
    {
      return;
    }
    v6 = qword_1401226D8;
    v7 = qword_1401226D0;
    v2 = dword_1401226C0;
  }
  if ( v2 > 4 && (v7 & 0x400) != 0 && (v6 & 0x400) == v6 )
  {
    v8 = *(_BYTE *)(a2 + 1);
    v9 = *(unsigned __int16 **)(a1 + 48);
    v19 = v5;
    if ( v8 >= 2u || *(_WORD *)(a2 + 2) >= 0xF8u )
    {
      v17 = *(_DWORD *)(a2 + 244);
      if ( v8 >= 2u )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v17 = 0;
    }
    if ( *(_WORD *)(a2 + 2) < 0xF8u )
    {
      v18 = 0;
      goto LABEL_30;
    }
LABEL_11:
    v18 = *(_DWORD *)(a2 + 240);
    if ( v8 >= 2u )
    {
LABEL_12:
      v10 = *(_DWORD *)(a2 + 236);
LABEL_13:
      v20 = v10;
      v21 = *(_DWORD *)(a2 + 32);
      v22[0] = *(_DWORD *)(a2 + 4);
      v42 = v45;
      v43 = 2LL;
      v11 = *((_QWORD *)v9 + 1);
      v12 = *v9;
      v40 = &v19;
      v38 = &v17;
      v36 = &v18;
      v34 = &v20;
      v32 = &v21;
      v30 = v22;
      v13 = *(_QWORD *)(a1 + 32);
      v44 = v11;
      v28 = v13 + 4008;
      UserData.Ptr = (unsigned __int64)off_1401226C8;
      *(_DWORD *)&EventDescriptor.Level = 4;
      v45[0] = v12;
      v45[1] = 0;
      v41 = 4LL;
      v39 = 4LL;
      v37 = 4LL;
      v35 = 4LL;
      v33 = 4LL;
      v31 = 4LL;
      v29 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 1024LL;
      UserData.Size = *(unsigned __int16 *)off_1401226C8;
      v25 = &unk_14010A2CA;
      UserData.Reserved = 2;
      v26 = 98;
      v27 = 1;
      v22[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(a2 + 168), 0LL, 0xBu, &UserData);
      return;
    }
LABEL_30:
    v10 = 0;
    if ( *(_WORD *)(a2 + 2) < 0xF8u )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
}
