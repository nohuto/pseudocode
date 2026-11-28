/*
 * XREFs of USBPORT_RundownHostController @ 0x18001F200
 * Callers:
 *     USBPORT_RundownAllHostControllers @ 0x1800257C8 (USBPORT_RundownAllHostControllers.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x18001D2FC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x18001EE20 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_EtwWriteHcData5 @ 0x18001F604 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x18001F710 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1800244CC (USBPORT_EtwWriteHcDeviceData4.c)
 *     RtlStringCbPrintfA @ 0x18003ED50 (RtlStringCbPrintfA.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

_OWORD *__fastcall USBPORT_RundownHostController(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v3; // edx
  unsigned int (__fastcall *v4)(_QWORD, GUID *, __int64, int *); // rax
  unsigned __int16 v5; // r15
  char *v6; // r12
  __int64 v7; // rbx
  _OWORD *result; // rax
  __int64 v9; // rax
  ULONG_PTR v10; // rax
  int v11; // r8d
  void (__fastcall *v12)(_QWORD, GUID *, _QWORD, _QWORD); // rax
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  void *v17; // rdx
  unsigned __int16 v18; // ax
  __int16 v19; // r15
  __int64 v20; // rax
  unsigned int v21; // edi
  __int64 v22; // rsi
  char *Pool2; // rax
  char *v24; // rax
  __int16 v25; // ax
  int v26; // [rsp+20h] [rbp-49h]
  int v27; // [rsp+20h] [rbp-49h]
  _OWORD v28[5]; // [rsp+70h] [rbp+7h] BYREF
  int v29; // [rsp+D0h] [rbp+67h] BYREF
  int v30; // [rsp+D8h] [rbp+6Fh] BYREF
  void *v31; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 64);
  v28[0] = 0LL;
  v30 = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v4 = *(unsigned int (__fastcall **)(_QWORD, GUID *, __int64, int *))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( !v4 || v4(*(_QWORD *)(v1 + 1088), &GUID_IDLE_STATUS, 4LL, &v30) )
  {
    v29 = -1;
  }
  else
  {
    LOBYTE(v29) = (v30 & 8) != 0;
    BYTE1(v29) = v30 & 1;
    BYTE2(v29) = (v30 & 4) != 0;
    HIBYTE(v29) = (v30 & 2) != 0;
  }
  v31 = *(void **)(v1 + 5976);
  if ( v31 && (v19 = *(_WORD *)(v1 + 5968)) != 0 )
  {
    v5 = v19 + 2;
  }
  else
  {
    v31 = &unk_1800477F8;
    v5 = 2;
  }
  v6 = 0LL;
  if ( *(_BYTE *)(v1 + 2096) )
  {
    v20 = *(_QWORD *)(v1 + 1512);
    v3 = *(unsigned __int16 *)(v20 + 10);
    if ( (_WORD)v3 )
    {
      v21 = v3 + 2 + *(unsigned __int16 *)(v20 + 20);
      v22 = v21;
      Pool2 = (char *)ExAllocatePool2(64LL, v21, 1885500277LL);
      if ( Pool2 )
      {
        v6 = Pool2;
        if ( RtlStringCbPrintfA(
               Pool2,
               v21,
               "%s\\%s",
               (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 8LL)),
               (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 22LL))) < 0 )
          goto LABEL_35;
        v24 = v6;
        do
        {
          if ( !*v24 )
            break;
          ++v24;
          --v22;
        }
        while ( v22 );
        if ( !v22 )
        {
LABEL_35:
          ExFreePoolWithTag(v6, 0x70627375u);
          v6 = 0LL;
        }
      }
    }
  }
  USBPORT_EtwWriteHcData5(a1, v3, v1 + 7136, (unsigned int)&v29, v26, (__int64)v31, v5, v1 + 7136);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x70627375u);
  v12 = *(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v12 )
    v12(*(_QWORD *)(v1 + 1088), &GUID_HC_DEVICE_DATA, 0LL, 0LL);
  USBPORT_ReferenceAllDeviceHandles(a1, (unsigned int)v28, v11, 1148089682, v27, (__int64)v28);
  while ( 1 )
  {
    v14 = *(_QWORD *)&v28[0];
    if ( *(_OWORD **)&v28[0] == v28 )
      break;
    if ( *(_OWORD **)(*(_QWORD *)&v28[0] + 8LL) != v28
      || (v15 = **(_QWORD **)&v28[0], *(_QWORD *)(**(_QWORD **)&v28[0] + 8LL) != *(_QWORD *)&v28[0]) )
    {
LABEL_38:
      __fastfail(3u);
    }
    *(_QWORD *)&v28[0] = **(_QWORD **)&v28[0];
    *(_QWORD *)(v15 + 8) = v28;
    v16 = *(_QWORD *)(v14 - 48);
    v17 = *(void **)(v16 + 472);
    if ( v17 && (v25 = *(_WORD *)(v16 + 464)) != 0 )
    {
      v18 = v25 + 2;
    }
    else
    {
      v17 = &unk_1800477F8;
      v18 = 2;
    }
    USBPORT_EtwWriteHcDeviceData4(
      a1,
      v16,
      &USBPORT_ETW_EVENT_DEVICE_INFORMATION,
      0LL,
      v16 + 132,
      18,
      v16 + 248,
      32,
      v16 + 16,
      4,
      v17,
      v18);
    USBPORT_DereferenceDeviceHandle(a1, (char *)v16, (__int64)v28, 0x446E7552u, 1);
  }
  USBPORT_ReferenceAllEndpoints(a1, v13, v28);
  while ( 1 )
  {
    v7 = *(_QWORD *)&v28[0];
    result = v28;
    if ( *(_OWORD **)&v28[0] == v28 )
      return result;
    if ( *(_OWORD **)(*(_QWORD *)&v28[0] + 8LL) != v28 )
      goto LABEL_38;
    v9 = **(_QWORD **)&v28[0];
    if ( *(_QWORD *)(**(_QWORD **)&v28[0] + 8LL) != *(_QWORD *)&v28[0] )
      goto LABEL_38;
    *(_QWORD *)&v28[0] = **(_QWORD **)&v28[0];
    *(_QWORD *)(v9 + 8) = v28;
    v10 = USBPORT_EndpointFromHandle(v7 - 56);
    USBPORT_EtwWriteHcDeviceEndpoint(a1, *(_QWORD *)(v10 + 620), v10, &USBPORT_ETW_EVENT_ENDPOINT_INFORMATION);
    USBPORT_DereferenceEndpoint(a1, (_LIST_ENTRY **)(v7 - 56));
  }
}
