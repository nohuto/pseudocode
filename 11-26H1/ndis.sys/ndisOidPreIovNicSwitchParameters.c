/*
 * XREFs of ?ndisOidPreIovNicSwitchParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindSwitchBySwitchId@@YAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovHWvRSSSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqLd
 */

unsigned __int8 __fastcall ndisOidPreIovNicSwitchParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  unsigned __int8 v2; // bl
  __int64 v4; // r13
  __int64 v5; // rax
  struct _NDIS_MINIPORT_BLOCK *v6; // xmm2_8
  int v7; // eax
  unsigned int v8; // ebp
  int v9; // eax
  _BYTE *v10; // rdi
  __int64 *v11; // rcx
  int v12; // eax
  _LIST_ENTRY *SwitchBySwitchId; // r9
  int v14; // eax
  unsigned int v15; // r8d
  _BYTE *OidSourceHandle; // rax
  __int64 v17; // r9
  int v18; // eax
  unsigned int MaxNumVFs; // ecx
  unsigned int v20; // eax
  unsigned __int16 v21; // r9
  char v23[8]; // [rsp+28h] [rbp-D0h]
  char v24[8]; // [rsp+30h] [rbp-C8h]
  __m128i v25; // [rsp+50h] [rbp-A8h]
  struct _NDIS_NIC_SWITCH_CAPABILITIES *v26[2]; // [rsp+60h] [rbp-98h]
  __int128 v27; // [rsp+70h] [rbp-88h]
  __int64 v28; // [rsp+90h] [rbp-68h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v2 = 0;
  v4 = 0LL;
  v5 = ndisCaptureIovOidContext((__int64)&v28, a1);
  v25 = *(__m128i *)v5;
  *(_OWORD *)v26 = *(_OWORD *)(v5 + 16);
  v27 = *(_OWORD *)(v5 + 32);
  v6 = (struct _NDIS_MINIPORT_BLOCK *)_mm_srli_si128(*(__m128i *)v5, 8).m128i_u64[0];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x1Bu,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v6,
      v1);
  }
  v7 = *(_DWORD *)(v1 + 4);
  v8 = 548;
  if ( v7 != 12 )
  {
    if ( v7 != 1 )
    {
      *((_DWORD *)a1 + 10) = -1073741637;
      goto LABEL_10;
    }
    *((_DWORD *)a1 + 10) = 0;
    if ( *(_DWORD *)(v1 + 48) >= 0x224u )
    {
      v11 = (__int64 *)(v1 + 40);
      if ( *(_BYTE *)(*(_QWORD *)(v1 + 40) + 1LL) < 2u )
      {
        goto LABEL_24;
      }
      v8 = 552;
      if ( *(_DWORD *)(v1 + 48) >= 0x228u )
      {
        goto LABEL_24;
      }
      *(_DWORD *)(v1 + 56) = 552;
    }
    else
    {
      *(_DWORD *)(v1 + 56) = 548;
    }
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_10;
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x224u )
  {
    v9 = -1073676268;
LABEL_8:
    *(_DWORD *)(v1 + 68) = 548;
LABEL_9:
    *((_DWORD *)a1 + 10) = v9;
LABEL_10:
    v2 = 1;
    v10 = 0LL;
    goto LABEL_69;
  }
  if ( *(_DWORD *)(v1 + 52) < 0x224u )
  {
    v9 = -1073676266;
    goto LABEL_8;
  }
  v11 = (__int64 *)(v1 + 40);
  if ( *(_BYTE *)(*(_QWORD *)(v1 + 40) + 1LL) >= 2u )
  {
    v8 = 552;
    if ( *(_DWORD *)(v1 + 48) < 0x228u )
    {
      v9 = -1073676268;
LABEL_16:
      *(_DWORD *)(v1 + 68) = 552;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(v1 + 52) < 0x228u )
    {
      v9 = -1073676266;
      goto LABEL_16;
    }
  }
LABEL_24:
  if ( !v25.m128i_i8[0] )
  {
    goto LABEL_68;
  }
  v12 = *(_DWORD *)(v1 + 4);
  if ( v12 == 12 )
  {
    *(_DWORD *)(v1 + 60) = 0;
    *(_DWORD *)(v1 + 64) = v8;
LABEL_29:
    v4 = *v11;
    goto LABEL_30;
  }
  if ( v12 == 1 )
  {
    *(_DWORD *)(v1 + 52) = v8;
    goto LABEL_29;
  }
LABEL_30:
  if ( !ndisIovNicSwitchWithoutIovSupported(v26[1])
    && (!*((_QWORD *)&v27 + 1) || !v26[1] || (*(_BYTE *)(*((_QWORD *)&v27 + 1) + 8LL) & 3) != 3) )
  {
    goto LABEL_34;
  }
  SwitchBySwitchId = ndisIovFindSwitchBySwitchId(v6, *(_DWORD *)(v4 + 12));
  if ( !SwitchBySwitchId )
  {
LABEL_38:
    *((_DWORD *)a1 + 10) = -1073741811;
    goto LABEL_35;
  }
  v14 = *(_DWORD *)(v1 + 4);
  if ( v14 == 12 )
  {
    memmove(*(void **)(v1 + 40), (char *)&SwitchBySwitchId[6].Flink + 4, v8);
    *((_DWORD *)a1 + 10) = 0;
    *(_DWORD *)(v1 + 60) = v8;
    goto LABEL_35;
  }
  if ( v14 != 1 )
  {
LABEL_68:
    v10 = 0LL;
    goto LABEL_69;
  }
  if ( v8 >= 0x228 )
  {
    if ( ndisIovHWvRSSSupported(v26[1]) )
    {
      if ( !v15 || v15 > v26[1]->MaxNumQueuePairsForDefaultVPort )
      {
        goto LABEL_38;
      }
    }
    else if ( v15 != 1 )
    {
      *((_DWORD *)a1 + 10) = -1073741637;
    }
  }
  OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1);
  if ( !OidSourceHandle || *OidSourceHandle != 18 )
  {
LABEL_34:
    *((_DWORD *)a1 + 10) = -1073741637;
LABEL_35:
    v10 = 0LL;
    v2 = 1;
    goto LABEL_69;
  }
  v10 = OidSourceHandle;
  v18 = *(_DWORD *)(v4 + 4);
  if ( (v18 & 0x30000) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Au,
        0x1Cu,
        (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids);
    }
    goto LABEL_54;
  }
  if ( (v18 & 0x10000) != 0 && *(_WORD *)(v4 + 16) > 0x200u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v23 = *(unsigned __int16 *)(v4 + 16);
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Au,
        0x1Du,
        (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
        *(_QWORD *)v23);
    }
    goto LABEL_54;
  }
  if ( (v18 & 0x20000) != 0 )
  {
    MaxNumVFs = *(_DWORD *)(v17 + 72);
    v20 = *(_DWORD *)(v4 + 532);
    if ( v20 < MaxNumVFs )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_54:
        v2 = 1;
        *((_DWORD *)a1 + 10) = -1073741811;
        goto LABEL_69;
      }
      v21 = 30;
LABEL_63:
      *(_DWORD *)v24 = MaxNumVFs;
      *(_DWORD *)v23 = *(_DWORD *)(v4 + 532);
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Au,
        v21,
        (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
        *(_QWORD *)v23,
        *(_QWORD *)v24);
      goto LABEL_54;
    }
    MaxNumVFs = v26[1]->MaxNumVFs;
    if ( v20 > MaxNumVFs )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_54;
      }
      v21 = 31;
      goto LABEL_63;
    }
  }
LABEL_69:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x20u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v6,
      v10,
      v2,
      *((_DWORD *)a1 + 10));
  }
  return v2;
}
