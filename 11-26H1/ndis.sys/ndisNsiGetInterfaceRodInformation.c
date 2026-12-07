/*
 * XREFs of ndisNsiGetInterfaceRodInformation
 * Callers:
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callees:
 *     ?ndisGetMiniportIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU1@@Z
 *     ?ndisIfQueryProvider@@YAHPEAU_NDIS_IF_BLOCK@@IKPEAX@Z
 *     ?ndisNsiCopyWithLockScope@@YAXW4LockScope@@PEAU_NDIS_IF_BLOCK@@PEAE2K@Z
 *     ?ndisNsiPostGetInterfaceRodInformation@@YAXPEAU_NDIS_IF_BLOCK@@IKPEAX@Z
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

__int64 __fastcall ndisNsiGetInterfaceRodInformation(
        struct _NDIS_IF_BLOCK *a1,
        struct _NDIS_IF_BLOCK *MiniportIfBlock,
        __int64 a3)
{
  unsigned int v3; // ebp
  struct _NDIS_IF_BLOCK *v4; // rax
  __int64 v5; // r13
  struct _NDIS_IF_BLOCK *v6; // rdi
  struct _NDIS_IF_BLOCK *v7; // r11
  unsigned __int8 *v8; // r8
  int v9; // eax
  int v10; // ebx
  int v11; // r15d
  char v12; // r12
  unsigned int v13; // r14d
  unsigned __int8 *p_MediaDuplexState; // r9
  int v15; // r10d
  unsigned int v16; // esi
  int v17; // edi
  struct _NDIS_IF_BLOCK *v18; // rsi
  int v19; // ebx
  int v20; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  unsigned __int8 *v25; // [rsp+50h] [rbp-58h]
  struct _NDIS_IF_BLOCK *v26; // [rsp+58h] [rbp-50h]
  struct _NDIS_IF_BLOCK *v28; // [rsp+B8h] [rbp+10h]
  int v30; // [rsp+C8h] [rbp+20h]

  v28 = MiniportIfBlock;
  v3 = 0;
  v4 = MiniportIfBlock;
  v5 = a3;
  if ( !MiniportIfBlock )
  {
    v4 = a1;
  }
  v6 = MiniportIfBlock;
  v26 = v4;
  v7 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x14u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      a1,
      MiniportIfBlock,
      a3);
    v7 = a1;
  }
  v8 = *(unsigned __int8 **)(v5 + 40);
  v9 = *(_DWORD *)(v5 + 48);
  v10 = *(_DWORD *)(v5 + 52);
  v30 = v9;
  v25 = v8;
  if ( !v8 )
  {
    v18 = a1;
    v19 = 0;
    goto LABEL_31;
  }
  v11 = *(_DWORD *)(v5 + 48);
  v12 = 0;
  if ( v9 <= 0 )
  {
    v18 = a1;
    goto LABEL_28;
  }
  while ( !v12 )
  {
    v13 = 0;
    p_MediaDuplexState = 0LL;
    v15 = 0;
    MiniportIfBlock = 0LL;
    if ( v10 )
    {
      switch ( v10 )
      {
        case 208:
          p_MediaDuplexState = (unsigned __int8 *)&v7->_NDIS_NSI_INTERFACE_ENUM_ROD;
          v17 = 212;
LABEL_19:
          v15 = 1;
LABEL_20:
          v16 = 4;
          break;
        case 64:
          if ( (unsigned int)v11 >= 0x90 && v7->bNdisIsProvider )
          {
            v16 = 144;
            v17 = 208;
            v13 = 131334;
          }
          else
          {
            v16 = 8;
            v17 = 72;
            v13 = 131611;
          }
          break;
        case 12:
          v16 = 4;
          if ( v6 )
          {
            MiniportIfBlock = ndisGetMiniportIfBlock(v6);
            v15 = 2;
            p_MediaDuplexState = (unsigned __int8 *)&MiniportIfBlock->MediaDuplexState;
          }
          else
          {
            v13 = 66188;
          }
          v17 = 16;
          break;
        default:
          switch ( v10 )
          {
            case 0:
              goto LABEL_62;
            case 4:
              v16 = 4;
              MiniportIfBlock = ndisGetMiniportIfBlock(v26);
              v17 = 8;
              v15 = 2;
              p_MediaDuplexState = (unsigned __int8 *)&MiniportIfBlock->ifOperStatusFlags;
              goto LABEL_21;
            case 8:
              v16 = 4;
              if ( v6 )
              {
                MiniportIfBlock = ndisGetMiniportIfBlock(v6);
                v15 = 2;
                p_MediaDuplexState = (unsigned __int8 *)&MiniportIfBlock->MediaConnectState;
              }
              else
              {
                v13 = 66186;
              }
              v17 = 12;
              goto LABEL_21;
            case 16:
              v17 = 20;
              v13 = 65798;
              goto LABEL_20;
            case 20:
              v16 = 1;
              if ( v7->bNdisIsProvider )
              {
                MiniportIfBlock = ndisGetMiniportIfBlock(v7);
                v15 = 2;
                p_MediaDuplexState = &MiniportIfBlock->ifPromiscuousMode;
              }
              else
              {
                v13 = 66176;
              }
              v17 = 21;
              goto LABEL_21;
            case 21:
              v16 = 1;
              p_MediaDuplexState = &v7->ifDeviceWakeUpEnable;
              v17 = 24;
              v15 = 2;
              MiniportIfBlock = v7;
              goto LABEL_21;
            case 24:
              v16 = 8;
              if ( v6 )
              {
                MiniportIfBlock = ndisGetMiniportIfBlock(v6);
                v15 = 2;
                p_MediaDuplexState = (unsigned __int8 *)&MiniportIfBlock->XmitLinkSpeed;
              }
              else
              {
                v13 = 66180;
              }
              v17 = 32;
              goto LABEL_21;
            case 32:
              v16 = 8;
              if ( v6 )
              {
                MiniportIfBlock = ndisGetMiniportIfBlock(v6);
                v15 = 2;
                p_MediaDuplexState = (unsigned __int8 *)&MiniportIfBlock->RcvLinkSpeed;
              }
              else
              {
                v13 = 66181;
              }
              v17 = 40;
              goto LABEL_21;
            case 40:
              v16 = 8;
              v17 = 48;
              v13 = 66177;
              goto LABEL_21;
            case 48:
              v16 = 8;
              v17 = 56;
              v13 = 66178;
              goto LABEL_21;
            case 56:
              v16 = 8;
              v17 = 64;
              v13 = 66182;
              goto LABEL_21;
            case 72:
              v16 = 8;
              v17 = 80;
              v13 = 131332;
              goto LABEL_21;
            case 80:
              v16 = 8;
              v17 = 88;
              v13 = 131609;
              goto LABEL_21;
            case 88:
              v16 = 8;
              v17 = 96;
              v13 = 131592;
              goto LABEL_21;
            case 96:
              v16 = 8;
              v17 = 104;
              v13 = 131594;
              goto LABEL_21;
            case 104:
              v16 = 8;
              v17 = 112;
              v13 = 131596;
              goto LABEL_21;
            case 112:
              v16 = 8;
              v17 = 120;
              v13 = 131610;
              goto LABEL_21;
            case 120:
              v16 = 8;
              v17 = 128;
              v13 = 131586;
              goto LABEL_21;
            case 128:
              v16 = 8;
              v17 = 136;
              v13 = 131588;
              goto LABEL_21;
            case 136:
              v16 = 8;
              v17 = 144;
              v13 = 131590;
              goto LABEL_21;
            case 144:
              v16 = 8;
              v17 = 152;
              v13 = 131331;
              goto LABEL_21;
            case 152:
              v16 = 8;
              v17 = 160;
              v13 = 131612;
              goto LABEL_21;
            case 160:
              v16 = 8;
              v17 = 168;
              v13 = 131591;
              goto LABEL_21;
            case 168:
              v16 = 8;
              v17 = 176;
              v13 = 131593;
              goto LABEL_21;
            case 176:
              v16 = 8;
              v17 = 184;
              v13 = 131595;
              goto LABEL_21;
            case 184:
              v16 = 8;
              v17 = 192;
              v13 = 131585;
              goto LABEL_21;
            case 192:
              v16 = 8;
              v17 = 200;
              v13 = 131587;
              goto LABEL_21;
            case 200:
              v16 = 8;
              v17 = 208;
              v13 = 131589;
              goto LABEL_21;
            case 212:
              p_MediaDuplexState = (unsigned __int8 *)&v26->SupportedStatistics;
              v17 = 216;
              v12 = 1;
              goto LABEL_19;
            default:
              goto LABEL_24;
          }
      }
    }
    else if ( (unsigned int)v9 < 0xD8 || v6 )
    {
LABEL_62:
      v16 = 4;
      v13 = 66179;
      v17 = 4;
    }
    else
    {
      v16 = 216;
      v13 = 66183;
      v17 = 216;
      v12 = 1;
    }
LABEL_21:
    if ( v11 < (int)v16 )
    {
      goto LABEL_24;
    }
    if ( !v13 )
    {
      if ( p_MediaDuplexState )
      {
        ndisNsiCopyWithLockScope(v15, MiniportIfBlock, v8, p_MediaDuplexState, v16);
        v23 = v17 - v10;
        v10 = v17;
        v8 = &v25[v23];
        v25 = v8;
        v11 -= v23;
      }
      else
      {
LABEL_24:
        v12 = 1;
      }
      v18 = a1;
      goto LABEL_26;
    }
    if ( (unsigned int)ndisIfQueryProvider(v26, v13, v16, (char *)v8) || v26->bNdisIsProvider )
    {
      v18 = a1;
    }
    else
    {
      v24 = v16;
      v18 = a1;
      ndisNsiPostGetInterfaceRodInformation(a1, v13, v24, v25);
    }
    v22 = v17 - v10;
    v10 = v17;
    v8 = &v25[v22];
    v25 = v8;
    v11 -= v22;
LABEL_26:
    v6 = v28;
    v9 = v30;
    if ( v11 <= 0 )
    {
      goto LABEL_27;
    }
    v7 = a1;
  }
  v18 = a1;
LABEL_27:
  v5 = a3;
LABEL_28:
  v19 = v10 - *(_DWORD *)(v5 + 52);
  v20 = -1073741811;
  if ( v19 )
  {
    v20 = 0;
  }
  v3 = v20;
LABEL_31:
  *(_DWORD *)(v5 + 48) = v19;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)MiniportIfBlock,
      0x16u,
      0x15u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v18,
      v6,
      v5,
      v3);
  }
  return v3;
}
