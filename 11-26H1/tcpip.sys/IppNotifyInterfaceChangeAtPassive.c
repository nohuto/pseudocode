/*
 * XREFs of IppNotifyInterfaceChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceInterface
 *     IppDereferenceNsiClientContext
 *     IppLogMediaSenseEvent
 *     IppNotifyInterfaceChangeToNlClients
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     memset
 *     RoReferenceEx
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rdi
  _DWORD *v3; // r15
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r8
  __int64 v7; // r8
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  int v10; // edx
  _OWORD v11[7]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12; // [rsp+D0h] [rbp+67h] BYREF

  memset(v11, 0, 0x40uLL);
  v2 = P[2];
  v12 = 0LL;
  v3 = *(_DWORD **)v2;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v5 = *(_QWORD *)(v4 + 19528);
  if ( !*(_BYTE *)(v4 + 19717) )
  {
    v10 = *((_DWORD *)P + 7);
    if ( v10 )
    {
      IppLogMediaSenseEvent(v2, v10);
    }
  }
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19536)) )
  {
    if ( *(_BYTE *)(v5 + 44) )
    {
      memset(v11, 0, 0x40uLL);
      v7 = *((unsigned int *)P + 6);
      v8 = *((_OWORD *)P + 2);
      *(_QWORD *)&v11[0] = *(_QWORD *)v5;
      v9 = P[6];
      WORD4(v11[0]) = 7;
      *(_QWORD *)&v11[1] = &v12;
      HIDWORD(v11[0]) = v7;
      v12 = *(_QWORD *)(v2 + 16);
      DWORD2(v11[1]) = 8;
      v11[2] = v8;
      *(_QWORD *)&v11[3] = v9;
      DWORD2(v11[3]) = *v3;
      if ( (unk_14023682B & 0x10) != 0 )
      {
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          v7,
          *(_DWORD *)(v2 + 8),
          **(_DWORD **)v2,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *((_DWORD *)P + 14),
          1,
          v7);
      }
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v11);
      if ( (unk_14023682B & 0x10) != 0 )
      {
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *(_DWORD *)(v2 + 8),
          **(_DWORD **)v2,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *((_DWORD *)P + 14),
          2,
          *((_DWORD *)P + 6));
      }
    }
    else if ( (unk_14023682B & 0x10) != 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_INTERFACE_CHANGE_NOTIFICATION_V1,
        *(_QWORD *)v2,
        *(_DWORD *)(v2 + 8),
        **(_DWORD **)v2,
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        *((_DWORD *)P + 14),
        4,
        *((_DWORD *)P + 6));
    }
    IppDereferenceNsiClientContext(v4);
  }
  else if ( (unk_14023682B & 0x10) != 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CHANGE_NOTIFICATION_V1,
      v6,
      *(_DWORD *)(v2 + 8),
      **(_DWORD **)v2,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
      *((_DWORD *)P + 14),
      5,
      *((_DWORD *)P + 6));
  }
  if ( !*((_DWORD *)P + 6) )
  {
    IppNotifyInterfaceChangeToNlClients((__int64 *)v2, 0);
  }
  IppDereferenceInterface((PVOID)v2);
  ExFreePoolWithTag(P, 'gnpI');
}
