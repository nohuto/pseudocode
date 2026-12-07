/*
 * XREFs of ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?ndisMValidatePMWakePacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?NdisTraceLoggingMiniportWakeBufferTooLarge@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     McTemplateK0xq_EtwWriteTransfer
 *     WPP_RECORDER_SF_DqZ
 *     WPP_RECORDER_SF_LqZ
 *     WPP_RECORDER_SF_q
 */

bool __fastcall ndisMValidatePMWakeReason(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_STATUS_INDICATION *a2,
        __int64 a3)
{
  __int64 StatusBufferSize; // rdx
  unsigned __int16 *StatusBuffer; // rbx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // ecx
  bool v13; // zf
  int v14; // r9d
  unsigned __int16 v15; // r9

  StatusBufferSize = a2->StatusBufferSize;
  if ( (unsigned int)StatusBufferSize < 0x14 )
  {
    NdisTraceLoggingMiniportWakeBufferTooLarge(a1, StatusBufferSize);
    a1->LastWakeReason = 0xFFFF;
    return 0;
  }
  StatusBuffer = (unsigned __int16 *)a2->StatusBuffer;
  a1->LastWakeReason = *((_DWORD *)StatusBuffer + 2);
  if ( (byte_140123043 & 4) != 0 )
  {
    McTemplateK0xq_EtwWriteTransfer(
      (__int64)a1,
      (const EVENT_DESCRIPTOR *)"A(",
      &a1->InterfaceGuid,
      a1->NetLuid.Value,
      *((_DWORD *)StatusBuffer + 2));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      StatusBufferSize,
      a3,
      0x8Du,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      *((_DWORD *)StatusBuffer + 2),
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
  if ( *(_BYTE *)StatusBuffer != 0x80
    || *((_BYTE *)StatusBuffer + 1) != 1
    || (v8 = StatusBuffer[1], v8 < 0x14)
    || (v9 = a2->StatusBufferSize, v8 > v9) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 142;
      goto LABEL_44;
    }
    return 0;
  }
  if ( *((_DWORD *)StatusBuffer + 1) )
  {
    return 0;
  }
  v10 = *((unsigned int *)StatusBuffer + 3);
  if ( (v10 & 7) != 0 )
  {
    return 0;
  }
  if ( (unsigned int)v10 > v9
    || (unsigned __int16 *)((char *)StatusBuffer + v10) < StatusBuffer
    || (v11 = *((_DWORD *)StatusBuffer + 4), v11 + (int)v10 < (unsigned int)v10)
    || v11 + (int)v10 > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 143;
LABEL_44:
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        v15,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
        a1);
      return 0;
    }
    return 0;
  }
  v12 = *((_DWORD *)StatusBuffer + 2);
  if ( v12 == 1 )
  {
    return ndisMValidatePMWakePacket(a1, a2);
  }
  if ( v12 > 4096 )
  {
    if ( v12 > 0x2000 )
    {
      if ( v12 != 8193 && v12 != 8194 && (unsigned int)(v12 - 8196) > 1 )
      {
        return 0;
      }
      goto LABEL_39;
    }
    if ( v12 == 0x2000 || v12 == 4097 || v12 == 4098 || v12 == 4099 )
    {
      goto LABEL_39;
    }
    v14 = v12 - 4100;
    v13 = v12 == 4100;
  }
  else
  {
    if ( v12 == 4096 )
    {
      goto LABEL_39;
    }
    v13 = v12 == 2;
    v14 = v12 - 2;
  }
  if ( !v13 && v14 != 1 )
  {
    return 0;
  }
LABEL_39:
  if ( (_DWORD)v10 || v11 )
  {
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      0xEu,
      0x90u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      v12,
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
  return 1;
}
