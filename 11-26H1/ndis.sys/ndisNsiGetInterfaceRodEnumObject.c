/*
 * XREFs of ndisNsiGetInterfaceRodEnumObject
 * Callers:
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callees:
 *     ?ndisGetMiniportIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU1@@Z
 *     ?ndisIfGetFilterIfAlias@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_IF_COUNTED_STRING_LH@@@Z
 *     ?ndisNsiCopyMemoryWithIfBlockLock@@YAXPEAU_NDIS_IF_BLOCK@@PEAE1K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 *     ndisNsiCopyMemoryWithGlobalIfLock
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisNsiGetInterfaceRodEnumObject(
        struct _NDIS_IF_BLOCK *a1,
        struct _NDIS_IF_BLOCK *a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  struct _NDIS_IF_BLOCK *v5; // rsi
  unsigned int v6; // ebx
  struct _NDIS_IF_BLOCK *v7; // r11
  struct _NDIS_IF_BLOCK *v8; // r9
  unsigned __int8 *v9; // r10
  unsigned int v10; // r15d
  int v11; // r12d
  char v12; // r8
  unsigned int v13; // r14d
  unsigned __int8 *p_ifPhysAddress; // rdx
  int v15; // edi
  struct _NDIS_IF_BLOCK *MiniportIfBlock; // r13
  unsigned int v17; // ebp
  int v18; // esi
  void *ProviderIfContext; // rcx
  unsigned int (__fastcall *v20)(void *, _QWORD, unsigned int *, unsigned __int8 *); // rax
  unsigned int v21; // eax
  unsigned int v22; // r15d
  int v23; // eax
  int v25; // edi
  char v26; // [rsp+40h] [rbp-2B8h]
  unsigned __int8 *v28; // [rsp+48h] [rbp-2B0h]
  unsigned int v29; // [rsp+50h] [rbp-2A8h] BYREF
  struct _NDIS_IF_BLOCK *v30; // [rsp+58h] [rbp-2A0h]
  struct _NDIS_IF_BLOCK *v31; // [rsp+60h] [rbp-298h]
  struct _NDIS_IF_BLOCK *v32; // [rsp+68h] [rbp-290h]
  __int64 v33; // [rsp+70h] [rbp-288h]
  _OWORD v34[2]; // [rsp+78h] [rbp-280h] BYREF
  __int16 v35; // [rsp+98h] [rbp-260h]
  struct _IF_COUNTED_STRING_LH v36; // [rsp+A0h] [rbp-258h] BYREF

  v4 = a3;
  v33 = a3;
  v5 = a1;
  v32 = a2;
  v30 = a1;
  v6 = 0;
  memset(&v36, 0, sizeof(v36));
  v7 = v32;
  v8 = v32;
  if ( !v32 )
  {
    v8 = v5;
  }
  v31 = v8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xAu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v5,
      v4);
    v8 = v31;
    v7 = v32;
  }
  v9 = *(unsigned __int8 **)(v4 + 40);
  v10 = *(_DWORD *)(v4 + 52);
  v11 = *(_DWORD *)(v4 + 48);
  v35 = 0;
  v28 = v9;
  memset(v34, 0, sizeof(v34));
  if ( !v9 )
  {
    v22 = 0;
    goto LABEL_31;
  }
  v12 = 0;
  v26 = 0;
  if ( v11 <= 0 )
  {
    goto LABEL_28;
  }
  while ( !v12 )
  {
    v13 = 0;
    p_ifPhysAddress = 0LL;
    v15 = 0;
    MiniportIfBlock = 0LL;
    if ( v10 == 548 )
    {
      v17 = 34;
      if ( v5->ifType == 71 && a4 )
      {
        p_ifPhysAddress = (unsigned __int8 *)v34;
      }
      else if ( v5->bNdisIsProvider )
      {
        p_ifPhysAddress = (unsigned __int8 *)&v8->ifPhysAddress;
        v15 = 1;
      }
      else
      {
        v13 = 16843010;
      }
      v18 = 582;
    }
    else
    {
      if ( v10 > 0x218 )
      {
        switch ( v10 )
        {
          case 0x21Cu:
            v17 = 4;
            MiniportIfBlock = ndisGetMiniportIfBlock(v8);
            v18 = 544;
            v15 = 2;
            p_ifPhysAddress = (unsigned __int8 *)&MiniportIfBlock->ifOperStatusFlags;
            goto LABEL_18;
          case 0x220u:
            v17 = 4;
            v18 = 548;
            v13 = 65798;
            goto LABEL_18;
          case 0x246u:
            v17 = 34;
            if ( v5->ifType == 71 && a4 )
            {
              p_ifPhysAddress = (unsigned __int8 *)v34;
              v18 = 616;
            }
            else
            {
              if ( v5->bNdisIsProvider )
              {
                p_ifPhysAddress = (unsigned __int8 *)&v8->PermanentPhysAddress;
                v15 = 1;
              }
              else
              {
                v13 = 16843009;
              }
              v18 = 616;
            }
            goto LABEL_18;
          case 0x268u:
            v17 = 4;
            v18 = 624;
            v13 = 66184;
            goto LABEL_18;
          case 0x270u:
            v17 = 8;
            if ( v7 )
            {
              MiniportIfBlock = ndisGetMiniportIfBlock(v7);
              v15 = 2;
              p_ifPhysAddress = (unsigned __int8 *)&MiniportIfBlock->XmitLinkSpeed;
            }
            else
            {
              v13 = 66180;
            }
            v18 = 632;
            goto LABEL_18;
          case 0x278u:
            v17 = 8;
            if ( v7 )
            {
              MiniportIfBlock = ndisGetMiniportIfBlock(v7);
              v15 = 2;
              p_ifPhysAddress = (unsigned __int8 *)&MiniportIfBlock->RcvLinkSpeed;
            }
            else
            {
              v13 = 66181;
            }
            v18 = 640;
            goto LABEL_18;
          case 0x280u:
            v17 = 1;
            if ( v5->bNdisIsProvider )
            {
              MiniportIfBlock = ndisGetMiniportIfBlock(v5);
              v15 = 2;
              p_ifPhysAddress = &MiniportIfBlock->ifPromiscuousMode;
            }
            else
            {
              v13 = 66176;
            }
            v18 = 641;
            goto LABEL_18;
          case 0x281u:
            MiniportIfBlock = v30;
            p_ifPhysAddress = &v5->ifDeviceWakeUpEnable;
            v18 = 642;
            v17 = 1;
            v15 = 2;
            goto LABEL_18;
          case 0x282u:
            MiniportIfBlock = v30;
            p_ifPhysAddress = &v5->ifHideInterfaceInUi;
            v18 = 644;
            v17 = 1;
            v15 = 2;
            goto LABEL_18;
          case 0x284u:
            v17 = 4;
            if ( v7 )
            {
              MiniportIfBlock = ndisGetMiniportIfBlock(v7);
              v15 = 2;
              p_ifPhysAddress = (unsigned __int8 *)&MiniportIfBlock->MediaConnectState;
            }
            else
            {
              v13 = 66186;
            }
            v18 = 648;
            goto LABEL_18;
          case 0x288u:
            v17 = 4;
            if ( v7 )
            {
              MiniportIfBlock = ndisGetMiniportIfBlock(v7);
              v15 = 2;
              p_ifPhysAddress = (unsigned __int8 *)&MiniportIfBlock->MediaDuplexState;
            }
            else
            {
              v13 = 66188;
            }
            v18 = v10 + 4;
            v26 = 1;
            goto LABEL_18;
          default:
            goto LABEL_21;
        }
      }
      if ( v10 == 536 )
      {
        v17 = 4;
        v18 = 540;
        v13 = 66179;
      }
      else if ( v10 )
      {
        if ( v10 == 4 )
        {
          p_ifPhysAddress = (unsigned __int8 *)&v5->NetworkGuid;
          v17 = 16;
          v18 = 20;
          v15 = 1;
        }
        else
        {
          if ( v10 != 20 )
          {
            goto LABEL_21;
          }
          v17 = 516;
          if ( !v5->bNdisIsProvider )
          {
            v13 = 66185;
            goto LABEL_52;
          }
          if ( !v5->IsNdisFilter )
          {
            p_ifPhysAddress = (unsigned __int8 *)&v5->ifAlias;
            v15 = 1;
LABEL_52:
            v18 = 536;
            goto LABEL_18;
          }
          ndisIfGetFilterIfAlias(v5->Filter, &v36);
          v9 = v28;
          p_ifPhysAddress = (unsigned __int8 *)&v36;
          v18 = 536;
        }
      }
      else
      {
        v17 = 4;
        p_ifPhysAddress = (unsigned __int8 *)&v5->_NDIS_NSI_INTERFACE_ENUM_ROD;
        v18 = 4;
        v15 = 1;
      }
    }
LABEL_18:
    if ( v11 >= v17 )
    {
      if ( v13 )
      {
        ProviderIfContext = v31->ProviderIfContext;
        v20 = (unsigned int (__fastcall *)(void *, _QWORD, unsigned int *, unsigned __int8 *))*((_QWORD *)v31->ProviderHandle
                                                                                              + 7);
        v29 = v17;
        if ( v20(ProviderIfContext, v13, &v29, v9) )
        {
          memset(v28, 0, v17);
        }
        else if ( v29 < v17 )
        {
          memset(&v28[v29], 0, v17 - v29);
        }
        goto LABEL_25;
      }
      if ( p_ifPhysAddress )
      {
        v25 = v15 - 1;
        if ( v25 )
        {
          if ( v25 == 1 )
          {
            ndisNsiCopyMemoryWithIfBlockLock(MiniportIfBlock, v9, p_ifPhysAddress, v17);
          }
          else
          {
            memmove(v9, p_ifPhysAddress, v17);
          }
        }
        else
        {
          ndisNsiCopyMemoryWithGlobalIfLock(v9, p_ifPhysAddress, v17);
        }
LABEL_25:
        v12 = v26;
        v21 = v18 - v10;
        v10 = v18;
        v9 = &v28[v21];
        v28 = v9;
        v11 -= v21;
        goto LABEL_26;
      }
    }
LABEL_21:
    v12 = 1;
    v26 = 1;
LABEL_26:
    v5 = v30;
    v8 = v31;
    v7 = v32;
    if ( v11 <= 0 )
    {
      break;
    }
  }
  v4 = v33;
LABEL_28:
  v22 = v10 - *(_DWORD *)(v4 + 52);
  v23 = -1073741811;
  if ( v22 )
  {
    v23 = 0;
  }
  v6 = v23;
LABEL_31:
  *(_DWORD *)(v4 + 48) = v22;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xBu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v5,
      v4,
      v6);
  }
  return v6;
}
