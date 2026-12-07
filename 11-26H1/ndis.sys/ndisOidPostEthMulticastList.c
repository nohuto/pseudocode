/*
 * XREFs of ?ndisOidPostEthMulticastList@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfGetRcvAddressFromMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memmove
 *     WPP_RECORDER_SF_qqqd
 */

void __fastcall ndisOidPostEthMulticastList(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbx
  struct _NDIS_MINIPORT_BLOCK *v2; // rsi
  __int64 v4; // rbp
  struct _NDIS_MINIPORT_BLOCK *v5; // rax
  _X_FILTER *EthDB; // r14
  unsigned int MiniportOldNumAddresses; // r15d
  unsigned __int8 *MiniportOldMCastAddressBuf; // rdx
  __int64 v9; // r14
  int v10; // esi
  __int64 v11; // r15
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // [rsp+40h] [rbp-38h]

  v1 = *((_QWORD *)a1 + 4);
  v2 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v4 = *((_QWORD *)a1 + 3);
  v5 = 0LL;
  if ( *(_DWORD *)(v1 + 4) == 1 )
  {
    if ( v2 )
    {
      EthDB = v2->EthDB;
      if ( (*(_DWORD *)(v1 + 88) & 0x10000) != 0 )
      {
        *((_DWORD *)a1 + 10) = 0;
      }
      if ( *((_DWORD *)a1 + 10) )
      {
        MiniportOldNumAddresses = EthDB->MiniportOldNumAddresses;
        MiniportOldMCastAddressBuf = (unsigned __int8 *)EthDB->MiniportOldMCastAddressBuf;
      }
      else
      {
        MiniportOldMCastAddressBuf = *(unsigned __int8 **)(v1 + 40);
        MiniportOldNumAddresses = *(_DWORD *)(v1 + 48) / 6u;
      }
      memmove(EthDB->MiniportMCastAddressBuf, MiniportOldMCastAddressBuf, 6 * MiniportOldNumAddresses);
      EthDB->MiniportNumAddresses = MiniportOldNumAddresses;
      EthDB->MiniportOldNumAddresses = 0;
      ndisIfGetRcvAddressFromMiniport(v2);
      v5 = v2;
    }
    if ( v4 )
    {
      v9 = *(_QWORD *)(v4 + 16);
      v10 = *((_DWORD *)a1 + 10);
      v11 = *(_QWORD *)(v9 + 400);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqqd(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
          0xBu,
          0x55u,
          (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
          v9,
          v4,
          v1,
          *((_DWORD *)a1 + 10));
      }
      v12 = *(_DWORD *)(v1 + 160);
      if ( v12 )
      {
        *(_QWORD *)(v1 + 40) = *(_QWORD *)(v1 + 152);
        *(_DWORD *)(v1 + 48) = v12;
        *(_QWORD *)(v1 + 152) = 0LL;
        *(_DWORD *)(v1 + 160) = 0;
      }
      if ( v10 )
      {
        v14 = *(unsigned int *)(v4 + 472);
        if ( (_DWORD)v14 )
        {
          memmove(*(void **)(v4 + 448), *(const void **)(v4 + 464), 12 * v14);
          *(_DWORD *)(v4 + 456) = *(_DWORD *)(v4 + 472);
        }
        *(_DWORD *)(v4 + 472) = 0;
        if ( *(_DWORD *)(v11 + 372) )
        {
          memmove(*(void **)(v11 + 352), *(const void **)(v11 + 360), (unsigned int)(6 * *(_DWORD *)(v11 + 344)));
          *(_DWORD *)(v11 + 368) = *(_DWORD *)(v11 + 372);
        }
        *(_DWORD *)(v11 + 372) = 0;
        v13 = 0;
        *(_DWORD *)(v1 + 56) = 0;
      }
      else
      {
        *(_DWORD *)(v4 + 472) = 0;
        *(_DWORD *)(v11 + 372) = 0;
        v13 = *(_DWORD *)(v1 + 48);
      }
      *(_DWORD *)(v1 + 52) = v13;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v10;
        WPP_RECORDER_SF_qqqd(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
          0xBu,
          0x56u,
          (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
          v9,
          v4,
          v1,
          v15);
      }
      v5 = *(struct _NDIS_MINIPORT_BLOCK **)(v4 + 16);
    }
    if ( !v5 )
    {
      v5 = *(struct _NDIS_MINIPORT_BLOCK **)(*((_QWORD *)a1 + 2) + 32LL);
    }
    if ( *(_UNKNOWN **)(v1 + 104) == &ndisIntReqRestore )
    {
      v5->EthDB->NextOldNumAddresses = 0;
    }
  }
}
