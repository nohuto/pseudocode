/*
 * XREFs of FlSetInterface @ 0x14014D080
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpSetWolPattern @ 0x140104150 (FlpSetWolPattern.c)
 *     FlpSerializedNdisRequest @ 0x140104B04 (FlpSerializedNdisRequest.c)
 *     FlpSetAddressListWithNdis @ 0x140106520 (FlpSetAddressListWithNdis.c)
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1401077B4 (FlpSetDirectWolPattern.c)
 *     FlpDisableWakeup @ 0x1401080EC (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1401083F0 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetOid @ 0x1401358E4 (FlpSetOid.c)
 *     FlpSetTaskOffloadParameters @ 0x14014DC90 (FlpSetTaskOffloadParameters.c)
 *     FlpSetIpAddress @ 0x14014E6E4 (FlpSetIpAddress.c)
 *     FlpEnableWakeup @ 0x1401AB348 (FlpEnableWakeup.c)
 *     FlpSetDirectOid @ 0x1401ABC54 (FlpSetDirectOid.c)
 *     FlpSetLocalPortWakePattern @ 0x1401ABCA4 (FlpSetLocalPortWakePattern.c)
 *     FlpSetVirtualInterfaceEncapsulation @ 0x1401AECEC (FlpSetVirtualInterfaceEncapsulation.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // rdx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 28);
  v7 = *(_QWORD *)(v3 + 72);
  if ( *(_BYTE *)(v3 + 80) )
  {
    if ( v5 <= 10 )
    {
      if ( v5 == 10 )
      {
        v8 = FlpDisableWakeup(*(_QWORD *)(v3 + 72));
        goto LABEL_45;
      }
      if ( !v5 )
      {
        v8 = FlpSerializedNdisRequest(
               (PVOID)v7,
               (__int64)FlpSerializedNdisSetPacketFilterWorker,
               a3,
               **(unsigned int **)(a1 + 40),
               *(_QWORD *)(a1 + 8),
               *(_QWORD *)a1);
        goto LABEL_45;
      }
      v9 = (unsigned int)(v5 - 1);
      if ( !(_DWORD)v9 || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9) )
      {
        v8 = FlpSetWolPattern(a1, v9);
        goto LABEL_45;
      }
      v10 = v9 - 1;
      if ( !v10 )
        return FlpSetIpAddress();
      v11 = v10 - 1;
      if ( !v11 )
        return FlpSetIpAddress();
      v12 = v11 - 1;
      if ( !v12 )
      {
        v8 = FlpSetTaskOffloadParameters();
        goto LABEL_45;
      }
      v13 = v12 - 2;
      if ( !v13 )
      {
        v8 = FlpSetOid(a1);
        goto LABEL_45;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v8 = FlpSetDirectOid();
        goto LABEL_45;
      }
      if ( v14 == 1 )
      {
        v8 = FlpEnableWakeup(*(_QWORD *)(v3 + 72));
        goto LABEL_45;
      }
LABEL_33:
      v4 = -1073741811;
      goto LABEL_46;
    }
    v16 = v5 - 11;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v8 = FlpSetAddressListWithNdis(*(_QWORD *)(v3 + 72));
          goto LABEL_45;
        }
        v19 = v18 - 3;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( !v21 || (v22 = v21 - 1) == 0 )
            {
              v8 = FlpSetLocalPortWakePattern(*(_QWORD *)(v3 + 72));
              goto LABEL_45;
            }
            v23 = v22 - 1;
            if ( !v23 )
            {
              *(_BYTE *)(v7 + 95) = **(_BYTE **)(a1 + 40);
              goto LABEL_46;
            }
            if ( v23 == 1 )
            {
              FlpHandlePowerSourceChangeForWol(*(_QWORD *)(v3 + 72));
              goto LABEL_46;
            }
            goto LABEL_33;
          }
          v24 = -50265845;
        }
        else
        {
          v24 = -50265846;
        }
        v8 = FlpSetDirectTcpPattern(*(_QWORD *)(v3 + 72), v24, a1);
        goto LABEL_45;
      }
      v25 = -50265845;
    }
    else
    {
      v25 = -50265846;
    }
    v8 = FlpSetDirectWolPattern(*(_QWORD *)(v3 + 72), v25);
    goto LABEL_45;
  }
  if ( v5 == 5 )
  {
    v8 = FlpSetVirtualInterfaceEncapsulation();
LABEL_45:
    v4 = v8;
    goto LABEL_46;
  }
  v4 = -1073741637;
LABEL_46:
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_INTERFACE_MGMT,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v7 + 1096),
      *(_WORD *)(*(_QWORD *)(v7 + 32) + 92LL),
      *(_DWORD *)(a1 + 28),
      v4);
  return v4;
}
