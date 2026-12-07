/*
 * XREFs of FlBindAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FlpCreateClientInterface
 *     FlpCreateInterface
 *     FlpDereferenceClientInterface
 *     FlpDereferenceInterface
 *     FlpLogInterfaceBindFailure
 *     FlpOpenAdapterComplete
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     wcsncmp_0
 */

__int64 __fastcall FlBindAdapter(ULONG_PTR a1, void *a2, __int64 a3)
{
  __int64 v3; // r15
  _EX_RUNDOWN_REF *Interface; // rax
  _EX_RUNDOWN_REF *v8; // rbx
  int Count; // ecx
  int Parameter; // edi
  __int64 v11; // r8
  int Ptr_high; // ecx
  int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // edx
  _OWORD *v16; // rax
  _OWORD *v17; // rax
  _EX_RUNDOWN_REF *v18; // rcx
  __int64 *ClientInterface; // rax
  void (__fastcall *v20)(_EX_RUNDOWN_REF *, __int64); // rax
  PNDIS_HANDLE NdisBindingHandle; // [rsp+20h] [rbp-49h]
  __int64 v23; // [rsp+28h] [rbp-41h]
  __int64 v24; // [rsp+38h] [rbp-31h]
  __int64 v25; // [rsp+40h] [rbp-29h]
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+50h] [rbp-19h] BYREF

  v3 = 0LL;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a3 + 176),
      *(_WORD *)(a1 + 92),
      0,
      0);
  }
  Interface = FlpCreateInterface(a1);
  v8 = Interface;
  if ( !Interface )
  {
    Count = *(_DWORD *)(a3 + 176);
    Parameter = -1073741670;
    v11 = 0LL;
    goto LABEL_32;
  }
  HIDWORD(Interface[24].Ptr) |= 3u;
  Ptr_high = HIDWORD(Interface[148].Ptr);
  LODWORD(Interface[40].Count) = *(_DWORD *)(a3 + 100);
  Interface[151].Count = *(ULONG_PTR *)(a3 + 24);
  Interface[152].Count = *(ULONG_PTR *)(a3 + 168);
  Interface[136].Count = *(ULONG_PTR *)(a3 + 168);
  LODWORD(Interface[137].Count) = *(_DWORD *)(a3 + 176);
  LODWORD(Interface[141].Count) = 5;
  LODWORD(Interface[142].Count) = *(_DWORD *)(a3 + 36);
  Interface[143].Count = *(ULONG_PTR *)(a3 + 48);
  Interface[144].Count = *(ULONG_PTR *)(a3 + 64);
  LODWORD(Interface[138].Count) = *(_DWORD *)(a3 + 220);
  BYTE2(Interface[145].Ptr) = *(_BYTE *)(a3 + 104);
  LODWORD(Interface[146].Count) = *(_DWORD *)(a3 + 180);
  v13 = *(unsigned __int16 *)(a3 + 192);
  HIDWORD(Interface[146].Ptr) = v13;
  HIDWORD(Interface[147].Ptr) = *(_DWORD *)(a3 + 140);
  LODWORD(Interface[148].Count) = *(_DWORD *)(a3 + 76);
  v14 = (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0) | Ptr_high & 0xFFFFFFFB;
  HIDWORD(Interface[148].Ptr) = v14;
  v15 = v14 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
  HIDWORD(Interface[148].Ptr) = v15;
  if ( *(_DWORD *)(a3 + 184) )
  {
    v15 &= 0xFFFFFF8F;
    BYTE4(Interface[145].Ptr) = 0;
    HIDWORD(Interface[148].Ptr) = v15;
  }
  if ( (_WORD)v13 == 243 && *(_WORD *)(a1 + 92) == 23 )
  {
    HIDWORD(Interface[148].Ptr) = v15 | 0x2000;
  }
  Interface[154].Count = *(ULONG_PTR *)(a3 + 16);
  v16 = *(_OWORD **)(a3 + 264);
  *(_OWORD *)&v8[100].Count = *v16;
  *(_OWORD *)&v8[102].Count = v16[1];
  *(_OWORD *)&v8[104].Count = v16[2];
  *(_OWORD *)((char *)&v8[105].Ptr + 4) = *(_OWORD *)((char *)v16 + 44);
  HIDWORD(v8[182].Ptr) = HIDWORD(v8[101].Ptr);
  memmove(&v8[183], (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
  v17 = *(_OWORD **)(a3 + 224);
  v18 = v8 + 155;
  if ( v17 )
  {
    *(_OWORD *)&v18->Count = *v17;
    *(_OWORD *)&v8[157].Count = v17[1];
    *(_OWORD *)&v8[159].Count = v17[2];
    *(_OWORD *)&v8[161].Count = v17[3];
    *(_OWORD *)&v8[163].Count = v17[4];
    *(_OWORD *)&v8[165].Count = v17[5];
    *(_OWORD *)&v8[167].Count = v17[6];
    *(_OWORD *)&v8[169].Count = v17[7];
    *(_OWORD *)&v8[171].Count = v17[8];
    *(_OWORD *)&v8[173].Count = v17[9];
    *(_OWORD *)&v8[175].Count = v17[10];
    *(_OWORD *)&v8[177].Count = v17[11];
    *(_OWORD *)&v8[179].Count = v17[12];
    *(_OWORD *)((char *)&v8[180].Ptr + 4) = *(_OWORD *)((char *)v17 + 204);
  }
  else
  {
    memset(v18, 0, 0xDCuLL);
  }
  LODWORD(v25) = 1620;
  LODWORD(v24) = 16;
  LODWORD(v23) = 0;
  LODWORD(NdisBindingHandle) = 4;
  Parameter = NsiGetParameter(
                1LL,
                (__int64)&NPI_MS_NDIS_MODULEID,
                7LL,
                (__int64)&v8[138],
                (__int64)NdisBindingHandle,
                v23,
                (__int64)&v8[119],
                v24,
                v25);
  if ( Parameter < 0 )
  {
    v11 = 9LL;
LABEL_31:
    Count = v8[137].Count;
LABEL_32:
    FlpLogInterfaceBindFailure(Count, *(_WORD *)(a1 + 92), v11, Parameter);
    if ( !v3 )
    {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  ClientInterface = FlpCreateClientInterface((__int64)v8);
  v3 = (__int64)ClientInterface;
  if ( !ClientInterface )
  {
    Parameter = -1073741670;
    v11 = 1LL;
    goto LABEL_31;
  }
  ClientInterface[11] = v8[136].Count;
  *((_DWORD *)ClientInterface + 24) = v8[137].Count;
  *((_DWORD *)ClientInterface + 26) = v8[138].Count;
  *(_OWORD *)((char *)ClientInterface + 108) = FlIfDefaultTag;
  *((_BYTE *)ClientInterface + 80) = 1;
  v8[36].Count = (ULONG_PTR)ClientInterface;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
  OpenParameters.SelectedMediumIndex = (PUINT)&v8[39];
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      v8[137].Count,
      *(_WORD *)(a1 + 92),
      8,
      0);
  }
  Parameter = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v8, &OpenParameters, a2, (PNDIS_HANDLE)&v8[150]);
  if ( Parameter == 259 )
  {
    KeWaitForSingleObject(&v8[21], UserRequest, 0, 0, 0LL);
    Parameter = v8[24].Count;
  }
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      v8[137].Count,
      *(_WORD *)(a1 + 92),
      9,
      Parameter);
  }
  if ( Parameter < 0 )
  {
    if ( Parameter != -1073676263
      || wcsncmp_0(
           OpenParameters.AdapterName->Buffer,
           L"\\DEVICE\\{93123211-9629-4E04-82F0-EA2E4F221468}",
           OpenParameters.AdapterName->Length) )
    {
      v11 = 2LL;
      goto LABEL_31;
    }
  }
  else
  {
    v20 = *(void (__fastcall **)(_EX_RUNDOWN_REF *, __int64))(a1 + 624);
    if ( v20 )
    {
      v20(v8, a3);
    }
    Parameter = FlpOpenAdapterComplete((__int64)v8);
    if ( Parameter >= 0 )
    {
      v8[1].Count = (ULONG_PTR)&gNetBTGlobalTriageBlock;
      v8->Count = (ULONG_PTR)&gWfpGlobalTriageBlock;
      goto LABEL_36;
    }
  }
LABEL_33:
  FlpDereferenceClientInterface(v3);
LABEL_34:
  if ( v8 )
  {
    FlpDereferenceInterface((__int64)v8);
  }
LABEL_36:
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a3 + 176),
      *(_WORD *)(a1 + 92),
      1,
      Parameter);
  }
  return (unsigned int)Parameter;
}
