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
  unsigned __int16 LocalPortField; // r12
  unsigned __int16 RemotePortField; // r13
  unsigned __int16 FlagsField; // r14
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  unsigned __int16 v17; // r10
  __int64 v18; // r9
  unsigned __int16 v19; // r11
  __int16 v20; // r10
  __int64 v21; // r11
  _QWORD *v22; // rax
  unsigned __int16 ApplicationIdField; // ax
  __int16 v24; // r10
  __int64 v25; // rax
  __int64 v26; // r9
  int v27; // eax
  int v28; // eax
  int v29; // r8d
  int v30; // r9d
  __int64 v31; // rcx
  unsigned __int16 v32; // ax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int16 v37; // cx
  __int64 v38; // r9
  unsigned __int16 v39; // cx
  __int64 v40; // r9
  unsigned __int16 v41; // r10
  unsigned __int16 v42; // r11
  int v43; // r8d
  __int64 v44; // rdx
  __int64 v45; // [rsp+20h] [rbp-E0h]
  __int64 v46; // [rsp+20h] [rbp-E0h]
  __int64 v47; // [rsp+20h] [rbp-E0h]
  __int64 v48; // [rsp+20h] [rbp-E0h]
  __int64 v49; // [rsp+20h] [rbp-E0h]
  int v50; // [rsp+30h] [rbp-D0h] BYREF
  int v51; // [rsp+34h] [rbp-CCh] BYREF
  int v52; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+40h] [rbp-C0h]
  _OWORD v54[56]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v53 = a4;
  memset(v54, 0, 0x378uLL);
  v50 = 0;
  v51 = 0;
  v52 = 0;
  if ( *((_WORD *)a3 + 300) )
  {
    *(_QWORD *)&v54[47] = *((_QWORD *)a3 + 76);
  }
  v8 = *(_OWORD *)(a3 + 162);
  *((_QWORD *)&v54[47] + 1) = *((_QWORD *)a3 + 77);
  BYTE1(v54[49]) = *((_BYTE *)a3 + 592);
  LOWORD(v54[50]) = *((_WORD *)a3 + 320);
  *((_QWORD *)&v54[49] + 1) = a3 + 156;
  v9 = (unsigned int)a3[20];
  v54[46] = v8;
  *(_QWORD *)&v54[52] = v9;
  *(_OWORD *)((char *)&v54[52] + 8) = *(_OWORD *)(a3 + 166);
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v6);
  GetProtocolField(v6);
  LocalPortField = GetLocalPortField(v6);
  RemotePortField = GetRemotePortField(v6);
  FlagsField = GetFlagsField(v6);
  GetLocalInterfaceField(v6);
  if ( (_WORD)v14 == 0xFFFF )
  {
    LODWORD(v54[17]) = LayerToProtocol(v6);
  }
  else
  {
    ConvertFieldToValue(v14, a2, &v54[17], v14, v45);
  }
  ConvertFieldToValue(LocalPortField, a2, &v50, v15, v45);
  ConvertFieldToValue(RemotePortField, a2, &v51, v16, v46);
  ConvertFieldToAddr(v6, v17, a2, v50, (__int64)v54 + 8);
  ConvertFieldToAddr(v6, RemoteAddressField, a2, v51, (__int64)&v54[8] + 8);
  if ( FlagsField != 0xFFFF )
  {
    ConvertFieldToValue(FlagsField, a2, &v52, v18, v47);
  }
  if ( IsFieldValid(v19, a2) )
  {
    if ( (_WORD)v21 == v20 )
    {
      *((_QWORD *)&v54[23] + 1) = 0LL;
    }
    else
    {
      v22 = *(_QWORD **)(*(_QWORD *)(a2 + 8) + 16 * v21 + 8);
      if ( v22 )
      {
        *((_QWORD *)&v54[23] + 1) = *v22;
      }
    }
  }
  if ( (unsigned __int8)LayerHasAppId(v6) )
  {
    ApplicationIdField = GetApplicationIdField((unsigned __int16)v6);
    *(_OWORD *)((char *)&v54[18] + 8) = 0LL;
    if ( ApplicationIdField != v24 )
    {
      RtlInitUnicodeString(
        (PUNICODE_STRING)((char *)&v54[18] + 8),
        *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * ApplicationIdField + 8) + 8LL));
    }
  }
  if ( (unsigned __int8)LayerHasUserId(v6) )
  {
    v25 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v54[19] + 1) = 0LL;
    *((_QWORD *)&v54[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v25 + 24) + 8LL) + 8LL);
  }
  if ( LayerHasReauthReason(v6) )
  {
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    {
      v37 = 29;
    }
    else
    {
      v37 = 28;
    }
    ConvertFieldToValue(v37, a2, &v54[24], v26, v47);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    {
      v39 = 27;
    }
    else
    {
      v39 = 26;
    }
    ConvertFieldToValue(v39, a2, (_DWORD *)&v54[24] + 1, v38, v48);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    {
      v41 = v42;
    }
    ConvertFieldToValue(v41, a2, (_DWORD *)&v54[24] + 2, v40, v49);
    v43 = a3[35];
    if ( v43 == 1 )
    {
      HIDWORD(v54[24]) = 14592;
    }
    else if ( !v43 )
    {
      HIDWORD(v54[24]) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v54[24] = 0LL;
    DWORD2(v54[24]) = 0;
    ConvertLayerIdToDirection((unsigned __int16)v6, (_DWORD *)&v54[24] + 3);
  }
  if ( (_WORD)v6 == 48 || (_WORD)v6 == 50 )
  {
    v44 = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)(v44 + 560) == 12 )
    {
      v54[48] = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)&v54[48], *(PCWSTR *)(*(_QWORD *)(v44 + 568) + 8LL));
    }
  }
  DWORD1(v54[21]) = a3[70];
  *((_QWORD *)&v54[16] + 1) = (unsigned __int16)v6;
  *((_QWORD *)&v54[17] + 1) = v53 & 0xFFFFFFFFFFFFLL;
  *(_QWORD *)&v54[23] = a5;
  v27 = v54[25];
  if ( (v52 & 1) != 0 )
  {
    v27 = 1;
  }
  WORD4(v54[21]) = 16;
  LODWORD(v54[25]) = v27;
  v28 = *a3;
  LODWORD(v54[0]) = 1;
  if ( (v28 & 0x20) != 0 )
  {
    *(_QWORD *)&v54[22] = *((_QWORD *)a3 + 8);
  }
  DWORD2(v54[22]) = 0;
  if ( !WfpTraceFilterEngineEnabled(5u) )
  {
    v29 = v30;
  }
  DWORD2(v54[22]) = v29;
  LOBYTE(v54[44]) = 0;
  if ( (_WORD)v6 == 48 || (_WORD)v6 == 50 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_28:
    *((_QWORD *)&v54[44] + 1) = v31;
    goto LABEL_29;
  }
  if ( (_WORD)v6 == 46 || (_WORD)v6 == 44 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_28;
  }
LABEL_29:
  if ( !LayerHasFqbn(v6) )
  {
    return KfdDiagnoseEvent((__int64)v54);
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
          v32 = 14;
          goto LABEL_36;
        }
        if ( v6 != 40 && v6 != 42 )
        {
LABEL_67:
          v32 = 33;
          goto LABEL_36;
        }
        goto LABEL_82;
      }
      if ( v6 == 48 || v6 == 50 )
      {
        v32 = 34;
        goto LABEL_36;
      }
      if ( v6 == 52 || v6 == 54 )
      {
        v32 = 18;
        goto LABEL_36;
      }
    }
    v32 = 9;
    goto LABEL_36;
  }
  if ( (__int16)v6 > 69 )
  {
    if ( (unsigned int)(v6 - 83) > 1 )
    {
LABEL_82:
      v32 = 12;
      goto LABEL_36;
    }
    v32 = 3;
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
      v32 = 8;
      goto LABEL_36;
    }
    v32 = 11;
  }
LABEL_36:
  v33 = *(_QWORD *)(a2 + 8);
  v34 = 2LL * v32;
  v35 = *(_QWORD *)(v33 + 16LL * v32 + 8);
  if ( *(_DWORD *)v35 )
  {
    *((_QWORD *)&v54[45] + 1) = *(_QWORD *)(v35 + 8) + 8LL;
    *(_QWORD *)&v54[45] = **(unsigned __int8 **)(*(_QWORD *)(v33 + 8 * v34 + 8) + 8LL);
  }
  return KfdDiagnoseEvent((__int64)v54);
}
