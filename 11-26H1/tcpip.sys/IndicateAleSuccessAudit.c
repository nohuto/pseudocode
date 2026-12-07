/*
 * XREFs of IndicateAleSuccessAudit
 * Callers:
 *     WfpAleClassify
 * Callees:
 *     __security_check_cookie
 *     ConvertFieldToAddr
 *     ConvertFieldToValue
 *     ConvertLayerIdToDirection
 *     GetApplicationIdField
 *     GetFlagsField
 *     GetLocalAddressField
 *     GetLocalInterfaceField
 *     GetLocalPortField
 *     GetProtocolField
 *     GetRemoteAddressField
 *     GetRemotePortField
 *     IsFieldValid
 *     LayerHasAppId
 *     LayerHasFqbn
 *     LayerHasReauthReason
 *     LayerHasUserId
 *     LayerToProtocol
 *     memset
 *     WfpTraceFilterEngineEnabled
 */

__int64 __fastcall IndicateAleSuccessAudit(__int16 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  __int128 v8; // xmm0
  __int64 v9; // rax
  unsigned __int16 RemoteAddressField; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int16 LocalPortField; // r12
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int16 RemotePortField; // r13
  unsigned __int16 FlagsField; // r14
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  unsigned __int16 v22; // r10
  __int64 v23; // r9
  unsigned __int16 v24; // r11
  __int16 v25; // r10
  __int64 v26; // r11
  _QWORD *v27; // rax
  unsigned __int16 ApplicationIdField; // ax
  __int16 v29; // r10
  __int64 v30; // rax
  __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  int v35; // r8d
  int v36; // r9d
  __int64 v37; // rcx
  unsigned __int16 v38; // ax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned __int16 v43; // cx
  __int64 v44; // r9
  unsigned __int16 v45; // cx
  __int64 v46; // r9
  unsigned __int16 v47; // r10
  unsigned __int16 v48; // r11
  int v49; // r8d
  __int64 v50; // [rsp+20h] [rbp-E0h]
  __int64 v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+20h] [rbp-E0h]
  __int64 v54; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+30h] [rbp-D0h] BYREF
  int v56; // [rsp+34h] [rbp-CCh] BYREF
  int v57; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v58; // [rsp+40h] [rbp-C0h]
  _OWORD v59[56]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v58 = a4;
  memset(v59, 0, 0x378uLL);
  v55 = 0;
  v56 = 0;
  v57 = 0;
  if ( *((_WORD *)a3 + 300) )
  {
    *(_QWORD *)&v59[47] = *((_QWORD *)a3 + 76);
  }
  v8 = *(_OWORD *)(a3 + 162);
  *((_QWORD *)&v59[47] + 1) = *((_QWORD *)a3 + 77);
  BYTE1(v59[49]) = *((_BYTE *)a3 + 592);
  LOWORD(v59[50]) = *((_WORD *)a3 + 320);
  *((_QWORD *)&v59[49] + 1) = a3 + 156;
  v9 = (unsigned int)a3[20];
  v59[46] = v8;
  *(_QWORD *)&v59[52] = v9;
  *(_OWORD *)((char *)&v59[52] + 8) = *(_OWORD *)(a3 + 166);
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v6);
  GetProtocolField(v6);
  LocalPortField = GetLocalPortField(v6, v11, v12);
  RemotePortField = GetRemotePortField(v6, v14, v15, v16);
  FlagsField = GetFlagsField(v6);
  GetLocalInterfaceField(v6);
  if ( (_WORD)v19 == 0xFFFF )
  {
    LODWORD(v59[17]) = LayerToProtocol(v6);
  }
  else
  {
    ConvertFieldToValue(v19, a2, &v59[17], v19, v50);
  }
  ConvertFieldToValue(LocalPortField, a2, &v55, v20, v50);
  ConvertFieldToValue(RemotePortField, a2, &v56, v21, v51);
  ConvertFieldToAddr(v6, v22, a2, v55, (__int64)v59 + 8);
  ConvertFieldToAddr(v6, RemoteAddressField, a2, v56, (__int64)&v59[8] + 8);
  if ( FlagsField != 0xFFFF )
  {
    ConvertFieldToValue(FlagsField, a2, &v57, v23, v52);
  }
  if ( IsFieldValid(v24, a2) )
  {
    if ( (_WORD)v26 == v25 )
    {
      *((_QWORD *)&v59[23] + 1) = 0LL;
    }
    else
    {
      v27 = *(_QWORD **)(*(_QWORD *)(a2 + 8) + 16 * v26 + 8);
      if ( v27 )
      {
        *((_QWORD *)&v59[23] + 1) = *v27;
      }
    }
  }
  if ( (unsigned __int8)LayerHasAppId(v6) )
  {
    ApplicationIdField = GetApplicationIdField((unsigned __int16)v6);
    *(_OWORD *)((char *)&v59[18] + 8) = 0LL;
    if ( ApplicationIdField != v29 )
    {
      RtlInitUnicodeString(
        (PUNICODE_STRING)((char *)&v59[18] + 8),
        *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * ApplicationIdField + 8) + 8LL));
    }
  }
  if ( (unsigned __int8)LayerHasUserId(v6) )
  {
    v30 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v59[19] + 1) = 0LL;
    *((_QWORD *)&v59[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v30 + 24) + 8LL) + 8LL);
  }
  if ( LayerHasReauthReason(v6) )
  {
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    {
      v43 = 29;
    }
    else
    {
      v43 = 28;
    }
    ConvertFieldToValue(v43, a2, &v59[24], v31, v52);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    {
      v45 = 27;
    }
    else
    {
      v45 = 26;
    }
    ConvertFieldToValue(v45, a2, (_DWORD *)&v59[24] + 1, v44, v53);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    {
      v47 = v48;
    }
    ConvertFieldToValue(v47, a2, (_DWORD *)&v59[24] + 2, v46, v54);
    v49 = a3[35];
    if ( v49 == 1 )
    {
      HIDWORD(v59[24]) = 14592;
    }
    else if ( !v49 )
    {
      HIDWORD(v59[24]) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v59[24] = 0LL;
    DWORD2(v59[24]) = 0;
    ConvertLayerIdToDirection((unsigned __int16)v6, (_DWORD *)&v59[24] + 3);
  }
  if ( (_WORD)v6 == 48 || (_WORD)v6 == 50 )
  {
    v32 = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)(v32 + 560) == 12 )
    {
      v59[48] = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)&v59[48], *(PCWSTR *)(*(_QWORD *)(v32 + 568) + 8LL));
    }
  }
  DWORD1(v59[21]) = a3[70];
  *((_QWORD *)&v59[16] + 1) = (unsigned __int16)v6;
  *((_QWORD *)&v59[17] + 1) = v58 & 0xFFFFFFFFFFFFLL;
  *(_QWORD *)&v59[23] = a5;
  v33 = v59[25];
  if ( (v57 & 1) != 0 )
  {
    v33 = 1;
  }
  WORD4(v59[21]) = 16;
  LODWORD(v59[25]) = v33;
  v34 = *a3;
  LODWORD(v59[0]) = 1;
  if ( (v34 & 0x20) != 0 )
  {
    *(_QWORD *)&v59[22] = *((_QWORD *)a3 + 8);
  }
  DWORD2(v59[22]) = 0;
  if ( !WfpTraceFilterEngineEnabled(5u, v32, 0LL) )
  {
    v35 = v36;
  }
  DWORD2(v59[22]) = v35;
  LOBYTE(v59[44]) = 0;
  if ( (_WORD)v6 == 48 || (_WORD)v6 == 50 )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_28:
    *((_QWORD *)&v59[44] + 1) = v37;
    goto LABEL_29;
  }
  if ( (_WORD)v6 == 46 || (_WORD)v6 == 44 )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_28;
  }
LABEL_29:
  if ( !LayerHasFqbn(v6) )
  {
    return KfdDiagnoseEvent((__int64)v59);
  }
  if ( v6 <= 63 )
  {
    if ( v6 != 63 )
    {
      if ( (__int16)v6 <= 46 )
      {
        if ( (_WORD)v6 == 46 )
        {
          goto LABEL_67;
        }
        if ( (_WORD)v6 == 36 || v6 == 38 )
        {
          v38 = 14;
          goto LABEL_36;
        }
        if ( v6 != 40 && v6 != 42 )
        {
LABEL_67:
          v38 = 33;
          goto LABEL_36;
        }
        goto LABEL_82;
      }
      if ( v6 == 48 || v6 == 50 )
      {
        v38 = 34;
        goto LABEL_36;
      }
      if ( v6 == 52 || v6 == 54 )
      {
        v38 = 18;
        goto LABEL_36;
      }
    }
    v38 = 9;
    goto LABEL_36;
  }
  if ( (__int16)v6 > 69 )
  {
    if ( (unsigned int)(v6 - 83) > 1 )
    {
LABEL_82:
      v38 = 12;
      goto LABEL_36;
    }
    v38 = 3;
  }
  else
  {
    if ( (_WORD)v6 == 69 )
    {
      goto LABEL_81;
    }
    if ( v6 != 64 && v6 != 65 )
    {
      if ( (unsigned int)(v6 - 66) <= 1 )
      {
        goto LABEL_82;
      }
LABEL_81:
      v38 = 8;
      goto LABEL_36;
    }
    v38 = 11;
  }
LABEL_36:
  v39 = *(_QWORD *)(a2 + 8);
  v40 = 2LL * v38;
  v41 = *(_QWORD *)(v39 + 16LL * v38 + 8);
  if ( *(_DWORD *)v41 )
  {
    *((_QWORD *)&v59[45] + 1) = *(_QWORD *)(v41 + 8) + 8LL;
    *(_QWORD *)&v59[45] = **(unsigned __int8 **)(*(_QWORD *)(v39 + 8 * v40 + 8) + 8LL);
  }
  return KfdDiagnoseEvent((__int64)v59);
}
