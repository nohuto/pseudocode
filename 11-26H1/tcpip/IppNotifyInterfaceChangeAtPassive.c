/*
 * XREFs of IppNotifyInterfaceChangeAtPassive @ 0x1400B3560
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18 (IppNotifyInterfaceChangeToNlClients.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     IppLogMediaSenseEvent @ 0x140189BA8 (IppLogMediaSenseEvent.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  _QWORD *v2; // rdi
  _DWORD *v3; // r15
  __int64 v4; // rsi
  __int64 v5; // r14
  int v6; // r8d
  int v7; // r8d
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  _OWORD v10[7]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+D0h] [rbp+67h] BYREF

  memset(v10, 0, 0x40uLL);
  v2 = (_QWORD *)P[2];
  v11 = 0LL;
  v3 = (_DWORD *)*v2;
  v4 = *(_QWORD *)(*v2 + 40LL);
  v5 = *(_QWORD *)(v4 + 19528);
  if ( !*(_BYTE *)(v4 + 19717) && *((_DWORD *)P + 7) )
    IppLogMediaSenseEvent(v2);
  if ( (unsigned __int8)RoReferenceEx(v4 + 19536) )
  {
    if ( *(_BYTE *)(v5 + 44) )
    {
      memset(v10, 0, 0x40uLL);
      v7 = *((_DWORD *)P + 6);
      v8 = *((_OWORD *)P + 2);
      *(_QWORD *)&v10[0] = *(_QWORD *)v5;
      v9 = P[6];
      WORD4(v10[0]) = 7;
      *(_QWORD *)&v10[1] = &v11;
      HIDWORD(v10[0]) = v7;
      v11 = v2[2];
      DWORD2(v10[1]) = 8;
      v10[2] = v8;
      *(_QWORD *)&v10[3] = v9;
      DWORD2(v10[3]) = *v3;
      if ( (byte_14023682B & 0x10) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          v7,
          *((_DWORD *)v2 + 2),
          *(_DWORD *)*v2,
          *(_WORD *)(*(_QWORD *)(*v2 + 40LL) + 28LL),
          *((_DWORD *)P + 14),
          1,
          v7);
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v10);
      if ( (byte_14023682B & 0x10) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          *(unsigned __int16 *)(*(_QWORD *)(*v2 + 40LL) + 28LL),
          *((_DWORD *)v2 + 2),
          *(_DWORD *)*v2,
          *(_WORD *)(*(_QWORD *)(*v2 + 40LL) + 28LL),
          *((_DWORD *)P + 14),
          2,
          *((_DWORD *)P + 6));
    }
    else if ( (byte_14023682B & 0x10) != 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
        *v2,
        *((_DWORD *)v2 + 2),
        *(_DWORD *)*v2,
        *(_WORD *)(*(_QWORD *)(*v2 + 40LL) + 28LL),
        *((_DWORD *)P + 14),
        4,
        *((_DWORD *)P + 6));
    }
    IppDereferenceNsiClientContext(v4);
  }
  else if ( (byte_14023682B & 0x10) != 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
      v6,
      *((_DWORD *)v2 + 2),
      *(_DWORD *)*v2,
      *(_WORD *)(*(_QWORD *)(*v2 + 40LL) + 28LL),
      *((_DWORD *)P + 14),
      5,
      *((_DWORD *)P + 6));
  }
  if ( !*((_DWORD *)P + 6) )
    IppNotifyInterfaceChangeToNlClients(v2, 0LL);
  IppDereferenceInterface(v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
