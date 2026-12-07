/*
 * XREFs of ?ndisOidPreIovDeleteVPort@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVPortByVPortId@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovDeleteVPort(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  struct _NDIS_MINIPORT_BLOCK *v4; // xmm2_8
  unsigned __int8 v5; // bl
  __int64 v6; // rcx
  _BYTE *OidSourceHandle; // rax
  _BYTE *v8; // rbp
  unsigned int v9; // edx
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortId; // rax
  char v12[8]; // [rsp+30h] [rbp-A8h]
  __m128i v13; // [rsp+40h] [rbp-98h]
  struct _NDIS_NIC_SWITCH_CAPABILITIES *v14[2]; // [rsp+50h] [rbp-88h]
  __int128 v15; // [rsp+60h] [rbp-78h]
  __int64 v16; // [rsp+80h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v3 = ndisCaptureIovOidContext((__int64)&v16, a1);
  v13 = *(__m128i *)v3;
  *(_OWORD *)v14 = *(_OWORD *)(v3 + 16);
  v15 = *(_OWORD *)(v3 + 32);
  v4 = (struct _NDIS_MINIPORT_BLOCK *)_mm_srli_si128(*(__m128i *)v3, 8).m128i_u64[0];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x3Cu,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v4,
      v1);
  }
  v5 = 1;
  if ( *(_DWORD *)(v1 + 4) != 1 )
  {
    goto LABEL_20;
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0xCu )
  {
    *(_DWORD *)(v1 + 56) = 12;
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_21;
  }
  if ( !v13.m128i_i8[0] )
  {
    goto LABEL_7;
  }
  if ( (v13.m128i_i8[1]
     || ndisIovNicSwitchWithoutIovSupported(v14[1])
     || *((_QWORD *)&v15 + 1) && v6 && (*(_BYTE *)(*((_QWORD *)&v15 + 1) + 8LL) & 3) == 3)
    && (OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1), (v8 = OidSourceHandle) != 0LL)
    && *OidSourceHandle == 18
    && (v9 = *(_DWORD *)(*(_QWORD *)(v1 + 40) + 8LL)) != 0 )
  {
    VPortByVPortId = ndisIovFindVPortByVPortId(v4, v9);
    if ( VPortByVPortId && VPortByVPortId->Reserved29 == v8 )
    {
      *(_QWORD *)(v1 + 152) = VPortByVPortId;
LABEL_7:
      v5 = 0;
      goto LABEL_21;
    }
    *((_DWORD *)a1 + 10) = -1073741811;
  }
  else
  {
LABEL_20:
    *((_DWORD *)a1 + 10) = -1073741637;
  }
LABEL_21:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v5;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x3Du,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v4,
      *(_QWORD *)v12,
      *((_DWORD *)a1 + 10));
  }
  return v5;
}
