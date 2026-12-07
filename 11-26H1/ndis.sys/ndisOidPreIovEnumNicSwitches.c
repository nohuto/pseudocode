/*
 * XREFs of ?ndisOidPreIovEnumNicSwitches@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisIovCopyNicSwitchInfo@@YAXPEAU_NDIS_NIC_SWITCH_INFO@@PEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisOidPreIovEnumNicSwitches(struct _NDIS_REQ_TRACKER *a1)
{
  char v2; // r14
  _OWORD *v3; // rax
  struct _NDIS_MINIPORT_BLOCK *v4; // rdi
  int v5; // ecx
  unsigned int NumSwitches; // r13d
  unsigned int v7; // ecx
  __int64 v8; // rax
  KIRQL v9; // dl
  __int64 v10; // rax
  unsigned int v11; // r12d
  struct _NDIS_NIC_SWITCH_BLOCK *Flink; // r15
  struct _NDIS_NIC_SWITCH_INFO *v13; // rdi
  KIRQL v14; // dl
  __int64 v15; // rax
  unsigned int v16; // ecx
  struct _NDIS_MINIPORT_BLOCK *v18[2]; // [rsp+40h] [rbp-69h]
  struct _NDIS_NIC_SWITCH_CAPABILITIES *v19[2]; // [rsp+50h] [rbp-59h]
  __int128 v20; // [rsp+60h] [rbp-49h]
  char v21[128]; // [rsp+80h] [rbp-29h] BYREF
  KIRQL NewIrql; // [rsp+110h] [rbp+67h] BYREF
  unsigned int v23; // [rsp+118h] [rbp+6Fh]
  struct _NDIS_NIC_SWITCH_INFO *v24; // [rsp+120h] [rbp+77h]
  __int64 p_NicSwitchList; // [rsp+128h] [rbp+7Fh]

  NewIrql = 0;
  v2 = 1;
  v3 = (_OWORD *)ndisCaptureIovOidContext((__int64)v21, a1);
  *(_OWORD *)v18 = *v3;
  *(_OWORD *)v19 = v3[1];
  v20 = v3[2];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x15u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      a1);
  }
  v4 = v18[1];
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) = 0;
  v5 = *(_DWORD *)(*((_QWORD *)a1 + 4) + 4LL);
  if ( v5 == 2 || !v5 )
  {
    if ( LOBYTE(v18[0]) )
    {
      if ( ndisIovNicSwitchWithoutIovSupported(v19[1])
        || *((_QWORD *)&v20 + 1) && v19[1] && (*(_BYTE *)(*((_QWORD *)&v20 + 1) + 8LL) & 3) == 3 )
      {
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v18[1], &NewIrql);
        NumSwitches = v18[1]->NumSwitches;
        v7 = 572 * NumSwitches + 16;
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 56LL) = v7;
        v8 = *((_QWORD *)a1 + 4);
        v23 = v7;
        if ( v7 <= *(_DWORD *)(v8 + 48) )
        {
          v10 = *(_QWORD *)(v8 + 40);
          v11 = 0;
          *(_DWORD *)v10 = 1048960;
          *(_DWORD *)(v10 + 4) = 16;
          *(_DWORD *)(v10 + 8) = NumSwitches;
          *(_DWORD *)(v10 + 12) = 572;
          v24 = (struct _NDIS_NIC_SWITCH_INFO *)(v10 + 16);
          Flink = (struct _NDIS_NIC_SWITCH_BLOCK *)v18[1]->NicSwitchList.Flink;
          p_NicSwitchList = (__int64)&v18[1]->NicSwitchList;
          if ( Flink != (struct _NDIS_NIC_SWITCH_BLOCK *)&v18[1]->NicSwitchList )
          {
            v13 = v24;
            do
            {
              if ( v11 >= NumSwitches )
              {
                break;
              }
              ndisIovCopyNicSwitchInfo(v13, Flink, v19[1]);
              Flink = *(struct _NDIS_NIC_SWITCH_BLOCK **)Flink;
              ++v13;
              ++v11;
            }
            while ( Flink != (struct _NDIS_NIC_SWITCH_BLOCK *)p_NicSwitchList );
            v4 = v18[1];
          }
          v14 = NewIrql;
          v4->MiniportThread = 0LL;
          KeReleaseSpinLock(&v4->Lock, v14);
          v15 = *((_QWORD *)a1 + 4);
          v16 = v23;
          *((_DWORD *)a1 + 10) = 0;
          *(_DWORD *)(v15 + 52) = v16;
        }
        else
        {
          v9 = NewIrql;
          v18[1]->MiniportThread = 0LL;
          KeReleaseSpinLock(&v18[1]->Lock, v9);
          *((_DWORD *)a1 + 10) = -1073676266;
        }
      }
      else
      {
        *((_DWORD *)a1 + 10) = -1073741637;
      }
    }
    else
    {
      v2 = 0;
    }
  }
  else
  {
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x16u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v4,
      *((_DWORD *)a1 + 10));
  }
  return v2;
}
