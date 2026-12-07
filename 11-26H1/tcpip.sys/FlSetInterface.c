/*
 * XREFs of FlSetInterface
 * Callers:
 *     <none>
 * Callees:
 *     FlpDisableWakeup
 *     FlpEnableWakeup
 *     FlpHandlePowerSourceChangeForWol
 *     FlpSerializedNdisRequest
 *     FlpSetAddressListWithNdis
 *     FlpSetDirectOid
 *     FlpSetDirectTcpPattern
 *     FlpSetDirectWolPattern
 *     FlpSetIpAddress
 *     FlpSetLocalPortWakePattern
 *     FlpSetOid
 *     FlpSetTaskOffloadParameters
 *     FlpSetVirtualInterfaceEncapsulation
 *     FlpSetWolPattern
 *     McTemplateK0qqqq_EtwWriteTransfer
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
  __int64 v14; // rdx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  __int64 v25; // rdx
  int v26; // edx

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
        goto LABEL_46;
      }
      if ( !v5 )
      {
        v8 = FlpSerializedNdisRequest(
               (PEX_RUNDOWN_REF_CACHE_AWARE *)v7,
               (__int64)FlpSerializedNdisSetPacketFilterWorker,
               a3,
               **(unsigned int **)(a1 + 40),
               *(_QWORD *)(a1 + 8),
               *(_QWORD *)a1);
        goto LABEL_46;
      }
      v9 = (unsigned int)(v5 - 1);
      if ( !(_DWORD)v9 || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9) )
      {
        v8 = FlpSetWolPattern(a1, v9, a3);
        goto LABEL_46;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        return FlpSetIpAddress(a1);
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        return FlpSetIpAddress(a1);
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v8 = FlpSetTaskOffloadParameters(a1);
        goto LABEL_46;
      }
      v13 = v12 - 2;
      if ( !v13 )
      {
        v8 = FlpSetOid(a1);
        goto LABEL_46;
      }
      v14 = (unsigned int)(v13 - 1);
      if ( !(_DWORD)v14 )
      {
        v8 = FlpSetDirectOid(a1, v14, a3);
        goto LABEL_46;
      }
      if ( (_DWORD)v14 == 1 )
      {
        v8 = FlpEnableWakeup(*(_QWORD *)(v3 + 72));
        goto LABEL_46;
      }
LABEL_33:
      v4 = -1073741811;
      goto LABEL_47;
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
          goto LABEL_46;
        }
        v19 = v18 - 3;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                v23 = v22 - 1;
                if ( !v23 )
                {
                  *(_BYTE *)(v7 + 95) = **(_BYTE **)(a1 + 40);
                  goto LABEL_47;
                }
                if ( v23 == 1 )
                {
                  FlpHandlePowerSourceChangeForWol(*(_QWORD *)(v3 + 72), **(unsigned int **)(a1 + 40));
                  goto LABEL_47;
                }
                goto LABEL_33;
              }
              v24 = -50265845;
            }
            else
            {
              v24 = -50265846;
            }
            v8 = FlpSetLocalPortWakePattern(*(_QWORD *)(v3 + 72), v24, a1);
            goto LABEL_46;
          }
          v25 = 4244701451LL;
        }
        else
        {
          v25 = 4244701450LL;
        }
        v8 = FlpSetDirectTcpPattern(*(_QWORD *)(v3 + 72), v25, a1);
        goto LABEL_46;
      }
      v26 = -50265845;
    }
    else
    {
      v26 = -50265846;
    }
    v8 = FlpSetDirectWolPattern(*(_QWORD *)(v3 + 72), v26);
    goto LABEL_46;
  }
  if ( v5 == 5 )
  {
    v8 = FlpSetVirtualInterfaceEncapsulation(a1);
LABEL_46:
    v4 = v8;
    goto LABEL_47;
  }
  v4 = -1073741637;
LABEL_47:
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_INTERFACE_MGMT,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v7 + 1096),
      *(_WORD *)(*(_QWORD *)(v7 + 32) + 92LL),
      *(_DWORD *)(a1 + 28),
      v4);
  }
  return v4;
}
