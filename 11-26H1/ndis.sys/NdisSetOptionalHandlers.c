/*
 * XREFs of NdisSetOptionalHandlers
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisFSetRestartAttributes@@YAHPEAXPEAU_NDIS_FILTER_PARTIAL_CHARACTERISTICS@@@Z
 *     ?ndisIsNblContextVeriferEnabled@@YA_NPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisPDSetBufferManagerHandlers@@YAHPEAXPEBU_NDIS_DRIVER_OPTIONAL_HANDLERS@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetDevicePowerNotificationHandlers@@YAHPEAXPEAU_NDIS_DRIVER_OPTIONAL_HANDLERS@@@Z
 *     ?ndisSetMiniportReenumerateHandlers@@YAHPEAXPEAU_NDIS_DRIVER_OPTIONAL_HANDLERS@@@Z
 *     ?ndisSetNDKHandlers@@YAHPEAXPEAU_NDIS_DRIVER_OPTIONAL_HANDLERS@@@Z
 *     ?ndisSetSSHandlers@@YAHPEAXPEAU_NDIS_DRIVER_OPTIONAL_HANDLERS@@@Z
 *     ?ndisSetSystemPowerNotificationHandlers@@YAHPEAXPEAU_NDIS_DRIVER_OPTIONAL_HANDLERS@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisSetOptionalHandlers(NDIS_HANDLE NdisHandle, PNDIS_DRIVER_OPTIONAL_HANDLERS OptionalHandlers)
{
  NDIS_STATUS v4; // esi
  unsigned int Type; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  bool v14; // zf
  __int64 v15; // rax
  struct _NDIS_FILTER_BLOCK *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  NDIS_STATUS restarted; // eax
  UCHAR Revision; // al
  bool v21; // cf

  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x75u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      NdisHandle);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  Type = OptionalHandlers->Header.Type;
  if ( Type <= 0xA6 )
  {
    if ( Type != 166 )
    {
      v6 = Type - 140;
      if ( v6 )
      {
        v7 = v6 - 2;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( !v9 )
            {
              if ( *(_BYTE *)NdisHandle == 3 )
              {
                *((_QWORD *)NdisHandle + 24) = *(_QWORD *)&OptionalHandlers[2].Header.Type;
                *((_QWORD *)NdisHandle + 25) = *(_QWORD *)&OptionalHandlers[4].Header.Type;
                *((_QWORD *)NdisHandle + 26) = *(_QWORD *)&OptionalHandlers[6].Header.Type;
                *((_QWORD *)NdisHandle + 27) = *(_QWORD *)&OptionalHandlers[8].Header.Type;
                goto LABEL_87;
              }
              goto LABEL_38;
            }
            v10 = v9 - 1;
            if ( !v10 )
            {
              if ( *(_BYTE *)NdisHandle == 2 )
              {
                *((_QWORD *)NdisHandle + 63) = *(_QWORD *)&OptionalHandlers[2].Header.Type;
                *((_QWORD *)NdisHandle + 64) = *(_QWORD *)&OptionalHandlers[4].Header.Type;
                *((_QWORD *)NdisHandle + 65) = *(_QWORD *)&OptionalHandlers[6].Header.Type;
                *((_QWORD *)NdisHandle + 66) = *(_QWORD *)&OptionalHandlers[8].Header.Type;
                *((_QWORD *)NdisHandle + 67) = *(_QWORD *)&OptionalHandlers[10].Header.Type;
                *((_QWORD *)NdisHandle + 69) = *(_QWORD *)&OptionalHandlers[12].Header.Type;
                goto LABEL_87;
              }
              goto LABEL_38;
            }
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( v12 )
              {
                v13 = v12 - 1;
                if ( v13 )
                {
                  if ( v13 == 17 )
                  {
                    if ( OptionalHandlers->Header.Revision && OptionalHandlers->Header.Size >= 0x88u )
                    {
                      if ( *(_BYTE *)NdisHandle == 2 || *(_BYTE *)NdisHandle == 3 )
                      {
                        *(_OWORD *)((char *)NdisHandle + 632) = *(_OWORD *)&OptionalHandlers->Header.Type;
                        *(_OWORD *)((char *)NdisHandle + 648) = *(_OWORD *)&OptionalHandlers[4].Header.Type;
                        *(_OWORD *)((char *)NdisHandle + 664) = *(_OWORD *)&OptionalHandlers[8].Header.Type;
                        *(_OWORD *)((char *)NdisHandle + 680) = *(_OWORD *)&OptionalHandlers[12].Header.Type;
                        *(_OWORD *)((char *)NdisHandle + 696) = *(_OWORD *)&OptionalHandlers[16].Header.Type;
                        *(_OWORD *)((char *)NdisHandle + 712) = *(_OWORD *)&OptionalHandlers[20].Header.Type;
                        *(_OWORD *)((char *)NdisHandle + 728) = *(_OWORD *)&OptionalHandlers[24].Header.Type;
                        *(_OWORD *)((char *)NdisHandle + 744) = *(_OWORD *)&OptionalHandlers[28].Header.Type;
                        *(_OWORD *)((char *)NdisHandle + 760) = *(_OWORD *)&OptionalHandlers[32].Header.Type;
                        goto LABEL_87;
                      }
                      goto LABEL_38;
                    }
                    goto LABEL_54;
                  }
LABEL_38:
                  v4 = -1073741637;
                  goto LABEL_87;
                }
                if ( *(_BYTE *)NdisHandle != 2 )
                {
                  goto LABEL_38;
                }
              }
              else if ( *(_BYTE *)NdisHandle != 3 && *(_BYTE *)NdisHandle != 18 )
              {
                goto LABEL_38;
              }
              v14 = *(_DWORD *)&OptionalHandlers[2] == 1;
LABEL_37:
              if ( v14 )
              {
                goto LABEL_87;
              }
              goto LABEL_38;
            }
            if ( *(_BYTE *)NdisHandle != 2 )
            {
              goto LABEL_38;
            }
            *((_QWORD *)NdisHandle + 97) = *(_QWORD *)&OptionalHandlers[2].Header.Type;
            *((_QWORD *)NdisHandle + 98) = *(_QWORD *)&OptionalHandlers[4].Header.Type;
            *((_QWORD *)NdisHandle + 99) = *(_QWORD *)&OptionalHandlers[6].Header.Type;
            v15 = *(_QWORD *)&OptionalHandlers[8].Header.Type;
            goto LABEL_86;
          }
          if ( *(_BYTE *)NdisHandle != 2 && *(_BYTE *)NdisHandle != 4 )
          {
            v14 = *(_BYTE *)NdisHandle == 5;
            goto LABEL_37;
          }
        }
        else if ( *(_BYTE *)NdisHandle != 3 && *(_BYTE *)NdisHandle != 4 && *(_BYTE *)NdisHandle != 5 )
        {
          v14 = *(_BYTE *)NdisHandle == 18;
          goto LABEL_37;
        }
        goto LABEL_87;
      }
      if ( *(_BYTE *)NdisHandle != 5 )
      {
        goto LABEL_38;
      }
      if ( ndisIsNblContextVeriferEnabled((struct _NDIS_OBJECT_HEADER *)NdisHandle) )
      {
        v17 = *(_QWORD *)&OptionalHandlers[4].Header.Type;
        if ( *(_QWORD *)&OptionalHandlers[2].Header.Type )
        {
          if ( !v17 )
          {
            *(_QWORD *)&OptionalHandlers[4].Header.Type = SendNetBufferListsCompleteDummyHandler;
          }
        }
        else if ( v17 )
        {
          *(_QWORD *)&OptionalHandlers[2].Header.Type = SendNetBufferListsDummyHandler;
        }
        v18 = *(_QWORD *)&OptionalHandlers[10].Header.Type;
        if ( *(_QWORD *)&OptionalHandlers[8].Header.Type )
        {
          if ( !v18 )
          {
            *(_QWORD *)&OptionalHandlers[10].Header.Type = ReturnNetBufferListsDummyHandler;
          }
        }
        else if ( v18 )
        {
          *(_QWORD *)&OptionalHandlers[8].Header.Type = IndicateReceiveNetBufferListsDummyHandler;
        }
      }
      restarted = ndisFSetRestartAttributes(v16, (struct _NDIS_FILTER_PARTIAL_CHARACTERISTICS *)OptionalHandlers);
LABEL_52:
      v4 = restarted;
      goto LABEL_87;
    }
    if ( OptionalHandlers->Header.Revision && OptionalHandlers->Header.Size >= 0xA0u )
    {
      if ( *(_BYTE *)NdisHandle != 3 )
      {
        goto LABEL_38;
      }
      *(_OWORD *)((char *)NdisHandle + 472) = *(_OWORD *)&OptionalHandlers->Header.Type;
      *(_OWORD *)((char *)NdisHandle + 488) = *(_OWORD *)&OptionalHandlers[4].Header.Type;
      *(_OWORD *)((char *)NdisHandle + 504) = *(_OWORD *)&OptionalHandlers[8].Header.Type;
      *(_OWORD *)((char *)NdisHandle + 520) = *(_OWORD *)&OptionalHandlers[12].Header.Type;
      *(_OWORD *)((char *)NdisHandle + 536) = *(_OWORD *)&OptionalHandlers[16].Header.Type;
      *(_OWORD *)((char *)NdisHandle + 552) = *(_OWORD *)&OptionalHandlers[20].Header.Type;
      *(_OWORD *)((char *)NdisHandle + 568) = *(_OWORD *)&OptionalHandlers[24].Header.Type;
      *(_OWORD *)((char *)NdisHandle + 584) = *(_OWORD *)&OptionalHandlers[28].Header.Type;
      *(_OWORD *)((char *)NdisHandle + 600) = *(_OWORD *)&OptionalHandlers[32].Header.Type;
      *(_OWORD *)((char *)NdisHandle + 616) = *(_OWORD *)&OptionalHandlers[36].Header.Type;
      goto LABEL_87;
    }
LABEL_54:
    v4 = -1073741811;
    goto LABEL_87;
  }
  if ( Type != 176 )
  {
    if ( Type == 178 )
    {
      restarted = ndisSetNDKHandlers(NdisHandle, OptionalHandlers);
      goto LABEL_52;
    }
    if ( Type == 180 )
    {
      restarted = ndisSetSSHandlers(NdisHandle, OptionalHandlers);
      goto LABEL_52;
    }
    if ( Type != 184 )
    {
      switch ( Type )
      {
        case 0xBBu:
          restarted = ndisSetSystemPowerNotificationHandlers(NdisHandle, OptionalHandlers);
          break;
        case 0xBCu:
          restarted = ndisSetMiniportReenumerateHandlers(NdisHandle, OptionalHandlers);
          break;
        case 0xC4u:
          restarted = ndisPDSetBufferManagerHandlers(NdisHandle, OptionalHandlers);
          break;
        case 0xC6u:
          restarted = ndisSetDevicePowerNotificationHandlers(NdisHandle, OptionalHandlers);
          break;
        default:
          goto LABEL_38;
      }
      goto LABEL_52;
    }
    Revision = OptionalHandlers->Header.Revision;
    if ( Revision == 2 )
    {
      v21 = OptionalHandlers->Header.Size < 0xF0u;
    }
    else
    {
      if ( Revision != 1 )
      {
        goto LABEL_75;
      }
      v21 = OptionalHandlers->Header.Size < 0x70u;
    }
    if ( v21 )
    {
      goto LABEL_54;
    }
LABEL_75:
    if ( *(_BYTE *)NdisHandle != 2 )
    {
      goto LABEL_38;
    }
    *((_QWORD *)NdisHandle + 113) = *(_QWORD *)&OptionalHandlers[2].Header.Type;
    *((_QWORD *)NdisHandle + 114) = *(_QWORD *)&OptionalHandlers[4].Header.Type;
    *((_QWORD *)NdisHandle + 116) = *(_QWORD *)&OptionalHandlers[6].Header.Type;
    *((_QWORD *)NdisHandle + 115) = *(_QWORD *)&OptionalHandlers[8].Header.Type;
    *((_QWORD *)NdisHandle + 117) = *(_QWORD *)&OptionalHandlers[10].Header.Type;
    *((_QWORD *)NdisHandle + 118) = *(_QWORD *)&OptionalHandlers[12].Header.Type;
    *((_QWORD *)NdisHandle + 119) = *(_QWORD *)&OptionalHandlers[14].Header.Type;
    *((_QWORD *)NdisHandle + 120) = *(_QWORD *)&OptionalHandlers[16].Header.Type;
    *((_QWORD *)NdisHandle + 121) = *(_QWORD *)&OptionalHandlers[18].Header.Type;
    *((_QWORD *)NdisHandle + 122) = *(_QWORD *)&OptionalHandlers[20].Header.Type;
    *((_QWORD *)NdisHandle + 123) = *(_QWORD *)&OptionalHandlers[22].Header.Type;
    *((_QWORD *)NdisHandle + 124) = *(_QWORD *)&OptionalHandlers[24].Header.Type;
    *((_QWORD *)NdisHandle + 125) = *(_QWORD *)&OptionalHandlers[26].Header.Type;
    *((_QWORD *)NdisHandle + 126) = *(_QWORD *)&OptionalHandlers[28].Header.Type;
    *((_QWORD *)NdisHandle + 127) = *(_QWORD *)&OptionalHandlers[30].Header.Type;
    if ( OptionalHandlers->Header.Revision >= 2u )
    {
      *((_QWORD *)NdisHandle + 128) = *(_QWORD *)&OptionalHandlers[32].Header.Type;
      *((_QWORD *)NdisHandle + 129) = *(_QWORD *)&OptionalHandlers[34].Header.Type;
      *((_QWORD *)NdisHandle + 130) = *(_QWORD *)&OptionalHandlers[36].Header.Type;
      *((_QWORD *)NdisHandle + 131) = *(_QWORD *)&OptionalHandlers[38].Header.Type;
      *((_QWORD *)NdisHandle + 132) = *(_QWORD *)&OptionalHandlers[40].Header.Type;
      *((_QWORD *)NdisHandle + 133) = *(_QWORD *)&OptionalHandlers[42].Header.Type;
      *((_QWORD *)NdisHandle + 134) = *(_QWORD *)&OptionalHandlers[44].Header.Type;
      *((_QWORD *)NdisHandle + 135) = *(_QWORD *)&OptionalHandlers[46].Header.Type;
      *((_QWORD *)NdisHandle + 136) = *(_QWORD *)&OptionalHandlers[48].Header.Type;
      *((_QWORD *)NdisHandle + 137) = *(_QWORD *)&OptionalHandlers[50].Header.Type;
      *((_QWORD *)NdisHandle + 138) = *(_QWORD *)&OptionalHandlers[52].Header.Type;
      *((_QWORD *)NdisHandle + 139) = *(_QWORD *)&OptionalHandlers[54].Header.Type;
      *((_QWORD *)NdisHandle + 140) = *(_QWORD *)&OptionalHandlers[56].Header.Type;
      *((_QWORD *)NdisHandle + 141) = *(_QWORD *)&OptionalHandlers[58].Header.Type;
    }
    goto LABEL_87;
  }
  switch ( *(_BYTE *)NdisHandle )
  {
    case 3:
      *((_QWORD *)NdisHandle + 98) = *(_QWORD *)&OptionalHandlers[4].Header.Type;
      *((_QWORD *)NdisHandle + 99) = *(_QWORD *)&OptionalHandlers[6].Header.Type;
      v15 = *(_QWORD *)&OptionalHandlers[2].Header.Type;
LABEL_86:
      *((_QWORD *)NdisHandle + 100) = v15;
      break;
    case 0x11:
      *((_QWORD *)NdisHandle + 450) = *(_QWORD *)&OptionalHandlers[4].Header.Type;
      *((_QWORD *)NdisHandle + 451) = *(_QWORD *)&OptionalHandlers[6].Header.Type;
      *((_QWORD *)NdisHandle + 452) = *(_QWORD *)&OptionalHandlers[2].Header.Type;
      break;
    case 0x12:
      *((_QWORD *)NdisHandle + 97) = *(_QWORD *)&OptionalHandlers[4].Header.Type;
      *((_QWORD *)NdisHandle + 98) = *(_QWORD *)&OptionalHandlers[6].Header.Type;
      *((_QWORD *)NdisHandle + 99) = *(_QWORD *)&OptionalHandlers[2].Header.Type;
      break;
    default:
      goto LABEL_38;
  }
LABEL_87:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x76u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      NdisHandle,
      v4);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  return v4;
}
