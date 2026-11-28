/*
 * XREFs of FlBindAdapter @ 0x14014CAE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCreateClientInterface @ 0x140103B54 (FlpCreateClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x140106E9C (FlpLogInterfaceBindFailure.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpCreateInterface @ 0x14014D7CC (FlpCreateInterface.c)
 *     wcsncmp_0 @ 0x1401C59B8 (wcsncmp_0.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  volatile signed __int32 *v3; // r15
  __int64 Interface; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  int Parameter; // edi
  __int64 v11; // r8
  int v12; // ecx
  int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // edx
  _OWORD *v16; // rax
  _OWORD *v17; // rax
  _OWORD *v18; // rcx
  _QWORD *ClientInterface; // rax
  void (__fastcall *v20)(_QWORD *, __int64); // rax
  struct _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+50h] [rbp-19h] BYREF

  v3 = 0LL;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a3 + 176),
      *(_WORD *)(a1 + 92),
      0,
      0);
  Interface = FlpCreateInterface(a1);
  v8 = (_QWORD *)Interface;
  if ( !Interface )
  {
    v9 = *(_DWORD *)(a3 + 176);
    Parameter = -1073741670;
    v11 = 0LL;
    goto LABEL_32;
  }
  *(_DWORD *)(Interface + 196) |= 3u;
  v12 = *(_DWORD *)(Interface + 1188);
  *(_DWORD *)(Interface + 320) = *(_DWORD *)(a3 + 100);
  *(_QWORD *)(Interface + 1208) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(Interface + 1216) = *(_QWORD *)(a3 + 168);
  *(_QWORD *)(Interface + 1088) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(Interface + 1096) = *(_DWORD *)(a3 + 176);
  *(_DWORD *)(Interface + 1128) = 5;
  *(_DWORD *)(Interface + 1136) = *(_DWORD *)(a3 + 36);
  *(_QWORD *)(Interface + 1144) = *(_QWORD *)(a3 + 48);
  *(_QWORD *)(Interface + 1152) = *(_QWORD *)(a3 + 64);
  *(_DWORD *)(Interface + 1104) = *(_DWORD *)(a3 + 220);
  *(_BYTE *)(Interface + 1162) = *(_BYTE *)(a3 + 104);
  *(_DWORD *)(Interface + 1168) = *(_DWORD *)(a3 + 180);
  v13 = *(unsigned __int16 *)(a3 + 192);
  *(_DWORD *)(Interface + 1172) = v13;
  *(_DWORD *)(Interface + 1180) = *(_DWORD *)(a3 + 140);
  *(_DWORD *)(Interface + 1184) = *(_DWORD *)(a3 + 76);
  v14 = (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0) | v12 & 0xFFFFFFFB;
  *(_DWORD *)(Interface + 1188) = v14;
  v15 = v14 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
  *(_DWORD *)(Interface + 1188) = v15;
  if ( *(_DWORD *)(a3 + 184) )
  {
    v15 &= 0xFFFFFF8F;
    *(_BYTE *)(Interface + 1164) = 0;
    *(_DWORD *)(Interface + 1188) = v15;
  }
  if ( (_WORD)v13 == 243 && *(_WORD *)(a1 + 92) == 23 )
    *(_DWORD *)(Interface + 1188) = v15 | 0x2000;
  *(_QWORD *)(Interface + 1232) = *(_QWORD *)(a3 + 16);
  v16 = *(_OWORD **)(a3 + 264);
  *((_OWORD *)v8 + 50) = *v16;
  *((_OWORD *)v8 + 51) = v16[1];
  *((_OWORD *)v8 + 52) = v16[2];
  *(_OWORD *)((char *)v8 + 844) = *(_OWORD *)((char *)v16 + 44);
  *((_DWORD *)v8 + 365) = *((_DWORD *)v8 + 203);
  memmove(v8 + 183, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
  v17 = *(_OWORD **)(a3 + 224);
  v18 = v8 + 155;
  if ( v17 )
  {
    *v18 = *v17;
    *(_OWORD *)(v8 + 157) = v17[1];
    *(_OWORD *)(v8 + 159) = v17[2];
    *(_OWORD *)(v8 + 161) = v17[3];
    *(_OWORD *)(v8 + 163) = v17[4];
    *(_OWORD *)(v8 + 165) = v17[5];
    *(_OWORD *)(v8 + 167) = v17[6];
    *(_OWORD *)(v8 + 169) = v17[7];
    *(_OWORD *)(v8 + 171) = v17[8];
    *(_OWORD *)(v8 + 173) = v17[9];
    *(_OWORD *)(v8 + 175) = v17[10];
    *(_OWORD *)(v8 + 177) = v17[11];
    *(_OWORD *)(v8 + 179) = v17[12];
    *(_OWORD *)((char *)v8 + 1444) = *(_OWORD *)((char *)v17 + 204);
  }
  else
  {
    memset(v18, 0, 0xDCuLL);
  }
  Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, v8 + 138, 4, 0, v8 + 119, 16, 1620);
  if ( Parameter < 0 )
  {
    v11 = 9LL;
LABEL_31:
    v9 = *((_DWORD *)v8 + 274);
LABEL_32:
    FlpLogInterfaceBindFailure(v9, *(_WORD *)(a1 + 92), v11, Parameter);
    if ( !v3 )
      goto LABEL_34;
    goto LABEL_33;
  }
  ClientInterface = FlpCreateClientInterface((__int64)v8);
  v3 = (volatile signed __int32 *)ClientInterface;
  if ( !ClientInterface )
  {
    Parameter = -1073741670;
    v11 = 1LL;
    goto LABEL_31;
  }
  ClientInterface[11] = v8[136];
  *((_DWORD *)ClientInterface + 24) = *((_DWORD *)v8 + 274);
  *((_DWORD *)ClientInterface + 26) = *((_DWORD *)v8 + 276);
  *(_OWORD *)((char *)ClientInterface + 108) = FlIfDefaultTag;
  *((_BYTE *)ClientInterface + 80) = 1;
  v8[36] = ClientInterface;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
  OpenParameters.SelectedMediumIndex = (PUINT)(v8 + 39);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v8 + 274),
      *(_WORD *)(a1 + 92),
      8,
      0);
  Parameter = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v8, &OpenParameters, a2, (PNDIS_HANDLE)v8 + 150);
  if ( Parameter == 259 )
  {
    KeWaitForSingleObject(v8 + 21, UserRequest, 0, 0, 0LL);
    Parameter = *((_DWORD *)v8 + 48);
  }
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v8 + 274),
      *(_WORD *)(a1 + 92),
      9,
      Parameter);
  if ( Parameter < 0 )
  {
    if ( Parameter != -1073676263
      || wcsncmp_0(
           (const wchar_t *)OpenParameters.AdapterName->Buffer,
           L"\\DEVICE\\{93123211-9629-4E04-82F0-EA2E4F221468}",
           OpenParameters.AdapterName->Length) )
    {
      v11 = 2LL;
      goto LABEL_31;
    }
  }
  else
  {
    v20 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 624);
    if ( v20 )
      v20(v8, a3);
    Parameter = FlpOpenAdapterComplete((__int64)v8);
    if ( Parameter >= 0 )
    {
      v8[1] = &gNetBTGlobalTriageBlock;
      *v8 = &gWfpGlobalTriageBlock;
      goto LABEL_36;
    }
  }
LABEL_33:
  FlpDereferenceClientInterface(v3);
LABEL_34:
  if ( v8 )
    FlpDereferenceInterface((volatile signed __int32 *)v8);
LABEL_36:
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a3 + 176),
      *(_WORD *)(a1 + 92),
      1,
      Parameter);
  return (unsigned int)Parameter;
}
