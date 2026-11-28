/*
 * XREFs of IndicateAleSuccessAudit @ 0x1400422F4
 * Callers:
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 * Callees:
 *     GetFlagsField @ 0x140041D40 (GetFlagsField.c)
 *     GetProtocolField @ 0x140042110 (GetProtocolField.c)
 *     GetLocalAddressField @ 0x140042170 (GetLocalAddressField.c)
 *     ConvertFieldToValue @ 0x1400429C0 (ConvertFieldToValue.c)
 *     ConvertFieldToAddr @ 0x140042A30 (ConvertFieldToAddr.c)
 *     LayerHasUserId @ 0x140042BE0 (LayerHasUserId.c)
 *     GetLocalInterfaceField @ 0x140042C10 (GetLocalInterfaceField.c)
 *     GetRemoteAddressField @ 0x140042C90 (GetRemoteAddressField.c)
 *     GetLocalPortField @ 0x140042D00 (GetLocalPortField.c)
 *     WfpTraceFilterEngineEnabled @ 0x140042D70 (WfpTraceFilterEngineEnabled.c)
 *     LayerHasAppId @ 0x140042DA0 (LayerHasAppId.c)
 *     IsFieldValid @ 0x140042DD0 (IsFieldValid.c)
 *     LayerHasFqbn @ 0x140042E00 (LayerHasFqbn.c)
 *     LayerHasReauthReason @ 0x140042E24 (LayerHasReauthReason.c)
 *     GetRemotePortField @ 0x140042E50 (GetRemotePortField.c)
 *     GetApplicationIdField @ 0x140042EC4 (GetApplicationIdField.c)
 *     ConvertLayerIdToDirection @ 0x140042EF0 (ConvertLayerIdToDirection.c)
 *     LayerToProtocol @ 0x140043238 (LayerToProtocol.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(__int16 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  __int128 v8; // xmm0
  __int64 v9; // rax
  unsigned __int16 RemoteAddressField; // r15
  unsigned __int16 ProtocolField; // ax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int16 LocalPortField; // r12
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 RemotePortField; // r13
  unsigned __int16 FlagsField; // r14
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int16 v23; // r9
  unsigned __int16 v24; // r10
  unsigned __int16 v25; // r11
  __int16 v26; // r10
  __int64 v27; // r11
  _QWORD *v28; // rax
  unsigned __int16 ApplicationIdField; // ax
  __int16 v30; // r10
  __int64 v31; // rax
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
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned __int16 v45; // r10
  unsigned __int16 v46; // r11
  int v47; // r8d
  int v48; // [rsp+30h] [rbp-D0h] BYREF
  int v49; // [rsp+34h] [rbp-CCh] BYREF
  int v50; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v51; // [rsp+40h] [rbp-C0h]
  _OWORD v52[56]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v51 = a4;
  memset(v52, 0, 0x378uLL);
  v48 = 0;
  v49 = 0;
  v50 = 0;
  if ( *((_WORD *)a3 + 300) )
    *(_QWORD *)&v52[47] = *((_QWORD *)a3 + 76);
  v8 = *(_OWORD *)(a3 + 162);
  *((_QWORD *)&v52[47] + 1) = *((_QWORD *)a3 + 77);
  BYTE1(v52[49]) = *((_BYTE *)a3 + 592);
  LOWORD(v52[50]) = *((_WORD *)a3 + 320);
  *((_QWORD *)&v52[49] + 1) = a3 + 156;
  v9 = (unsigned int)a3[20];
  v52[46] = v8;
  *(_QWORD *)&v52[52] = v9;
  *(_OWORD *)((char *)&v52[52] + 8) = *(_OWORD *)(a3 + 166);
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField((unsigned __int16)v6);
  ProtocolField = GetProtocolField(v6);
  LocalPortField = GetLocalPortField((unsigned __int16)v6, v12, v13, ProtocolField);
  RemotePortField = GetRemotePortField((unsigned __int16)v6, v15, v16, v17);
  FlagsField = GetFlagsField(v6);
  GetLocalInterfaceField((unsigned __int16)v6, v20, v21, v22);
  if ( v23 == 0xFFFF )
    LODWORD(v52[17]) = LayerToProtocol((unsigned __int16)v6);
  else
    ConvertFieldToValue(v23, a2, &v52[17]);
  ConvertFieldToValue(LocalPortField, a2, &v48);
  ConvertFieldToValue(RemotePortField, a2, &v49);
  ConvertFieldToAddr((unsigned __int16)v6, v24, a2, v48, (__int64)v52 + 8);
  ConvertFieldToAddr((unsigned __int16)v6, RemoteAddressField, a2, v49, (__int64)&v52[8] + 8);
  if ( FlagsField != 0xFFFF )
    ConvertFieldToValue(FlagsField, a2, &v50);
  if ( (unsigned int)IsFieldValid(v25, a2) )
  {
    if ( (_WORD)v27 == v26 )
    {
      *((_QWORD *)&v52[23] + 1) = 0LL;
    }
    else
    {
      v28 = *(_QWORD **)(*(_QWORD *)(a2 + 8) + 16 * v27 + 8);
      if ( v28 )
        *((_QWORD *)&v52[23] + 1) = *v28;
    }
  }
  if ( (unsigned __int8)LayerHasAppId((unsigned __int16)v6) )
  {
    ApplicationIdField = GetApplicationIdField((unsigned __int16)v6);
    *(_OWORD *)((char *)&v52[18] + 8) = 0LL;
    if ( ApplicationIdField != v30 )
      RtlInitUnicodeString(
        (PUNICODE_STRING)((char *)&v52[18] + 8),
        *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * ApplicationIdField + 8) + 8LL));
  }
  if ( (unsigned __int8)LayerHasUserId((unsigned __int16)v6) )
  {
    v31 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v52[19] + 1) = 0LL;
    *((_QWORD *)&v52[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v31 + 24) + 8LL) + 8LL);
  }
  if ( (unsigned __int8)LayerHasReauthReason((unsigned __int16)v6) )
  {
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v43 = 29LL;
    else
      v43 = 28LL;
    ConvertFieldToValue(v43, a2, &v52[24]);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v44 = 27LL;
    else
      v44 = 26LL;
    ConvertFieldToValue(v44, a2, (char *)&v52[24] + 4);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v45 = v46;
    ConvertFieldToValue(v45, a2, (char *)&v52[24] + 8);
    v47 = a3[35];
    if ( v47 == 1 )
    {
      HIDWORD(v52[24]) = 14592;
    }
    else if ( !v47 )
    {
      HIDWORD(v52[24]) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v52[24] = 0LL;
    DWORD2(v52[24]) = 0;
    ConvertLayerIdToDirection((unsigned __int16)v6, (char *)&v52[24] + 12);
  }
  if ( (_WORD)v6 == 48 || (_WORD)v6 == 50 )
  {
    v32 = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)(v32 + 560) == 12 )
    {
      v52[48] = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)&v52[48], *(PCWSTR *)(*(_QWORD *)(v32 + 568) + 8LL));
    }
  }
  DWORD1(v52[21]) = a3[70];
  *((_QWORD *)&v52[16] + 1) = (unsigned __int16)v6;
  *((_QWORD *)&v52[17] + 1) = v51 & 0xFFFFFFFFFFFFLL;
  *(_QWORD *)&v52[23] = a5;
  v33 = v52[25];
  if ( (v50 & 1) != 0 )
    v33 = 1;
  WORD4(v52[21]) = 16;
  LODWORD(v52[25]) = v33;
  v34 = *a3;
  LODWORD(v52[0]) = 1;
  if ( (v34 & 0x20) != 0 )
    *(_QWORD *)&v52[22] = *((_QWORD *)a3 + 8);
  DWORD2(v52[22]) = 0;
  if ( !(unsigned int)WfpTraceFilterEngineEnabled(5LL, v32, 0LL) )
    v35 = v36;
  DWORD2(v52[22]) = v35;
  LOBYTE(v52[44]) = 0;
  if ( (_WORD)v6 == 48 || (_WORD)v6 == 50 )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_28:
    *((_QWORD *)&v52[44] + 1) = v37;
    goto LABEL_29;
  }
  if ( (_WORD)v6 == 46 || (_WORD)v6 == 44 )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_28;
  }
LABEL_29:
  if ( !(unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
    return KfdDiagnoseEvent(v52);
  if ( v6 <= 63 )
  {
    if ( v6 != 63 )
    {
      if ( (__int16)v6 <= 46 )
      {
        if ( (_WORD)v6 == 46 )
          goto LABEL_67;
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
      goto LABEL_81;
    if ( v6 != 64 && v6 != 65 )
    {
      if ( (unsigned int)(v6 - 66) <= 1 )
        goto LABEL_82;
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
    *((_QWORD *)&v52[45] + 1) = *(_QWORD *)(v41 + 8) + 8LL;
    *(_QWORD *)&v52[45] = **(unsigned __int8 **)(*(_QWORD *)(v39 + 8 * v40 + 8) + 8LL);
  }
  return KfdDiagnoseEvent(v52);
}
