/*
 * XREFs of ?ndisOidPreIovVPortParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVPortByVPortId@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqLd
 */

unsigned __int8 __fastcall ndisOidPreIovVPortParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  unsigned __int8 v2; // bl
  _BYTE *v4; // r12
  __int64 v5; // rbp
  __int64 v6; // rax
  struct _NDIS_MINIPORT_BLOCK *v7; // xmm2_8
  int v8; // eax
  _DWORD *v9; // rcx
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  char v13; // al
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortId; // rdx
  int v15; // eax
  _BYTE *OidSourceHandle; // rax
  __int64 v17; // rdx
  int v18; // eax
  char v19; // al
  __int64 v20; // rcx
  _NDIS_MINIPORT_INTERRUPT **p_Interrupt; // rdx
  __int64 v22; // r8
  __int128 v23; // xmm1
  __int64 v24; // rcx
  _NDIS_MINIPORT_INTERRUPT **v25; // rdx
  __int64 v26; // r8
  __int128 v27; // xmm1
  __m128i v29; // [rsp+50h] [rbp-98h]
  struct _NDIS_NIC_SWITCH_CAPABILITIES *v30[2]; // [rsp+60h] [rbp-88h]
  __int128 v31; // [rsp+70h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-58h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v2 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = ndisCaptureIovOidContext((__int64)&v32, a1);
  v29 = *(__m128i *)v6;
  *(_OWORD *)v30 = *(_OWORD *)(v6 + 16);
  v31 = *(_OWORD *)(v6 + 32);
  v7 = (struct _NDIS_MINIPORT_BLOCK *)_mm_srli_si128(*(__m128i *)v6, 8).m128i_u64[0];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x40u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v7,
      v1);
  }
  v8 = *(_DWORD *)(v1 + 4);
  if ( v8 == 2 || !v8 )
  {
    v9 = (_DWORD *)((char *)a1 + 40);
  }
  else
  {
    v9 = (_DWORD *)((char *)a1 + 40);
    if ( v8 != 1 )
    {
      v2 = 1;
      *v9 = -1073741637;
      goto LABEL_53;
    }
  }
  *v9 = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x23Cu )
  {
    *(_DWORD *)(v1 + 56) = 572;
    v2 = 1;
    *v9 = -1073676268;
    goto LABEL_53;
  }
  v10 = v9;
  if ( v29.m128i_i8[0] )
  {
    if ( !v29.m128i_i8[1]
      && !ndisIovNicSwitchWithoutIovSupported(v30[1])
      && (!*((_QWORD *)&v31 + 1) || !v11 || (*(_BYTE *)(*((_QWORD *)&v31 + 1) + 8LL) & 3) != 3) )
    {
      goto LABEL_16;
    }
    v12 = *(_DWORD *)(v1 + 4);
    if ( v12 == 2 || !v12 )
    {
      v5 = *(_QWORD *)(v1 + 40);
      *(_DWORD *)(v1 + 52) = 0;
      if ( !v5 )
      {
        goto LABEL_21;
      }
    }
    else if ( v12 == 1 )
    {
      v5 = *(_QWORD *)(v1 + 40);
      if ( !v5 )
      {
        goto LABEL_21;
      }
      v13 = *(_BYTE *)(v5 + 1);
      if ( v13 == 1 )
      {
        *(_DWORD *)(v1 + 52) = 572;
      }
      else if ( v13 == 2 )
      {
        *(_DWORD *)(v1 + 52) = 748;
      }
    }
    VPortByVPortId = ndisIovFindVPortByVPortId(v7, *(_DWORD *)(v5 + 12));
    if ( !VPortByVPortId )
    {
      goto LABEL_21;
    }
    v15 = *(_DWORD *)(v1 + 4);
    if ( v15 == 2 || !v15 )
    {
      *v10 = 0;
      v19 = BYTE1(VPortByVPortId->Interrupt);
      if ( v19 == 1 )
      {
        v20 = *(_QWORD *)(v1 + 40);
        p_Interrupt = &VPortByVPortId->Interrupt;
        v22 = 4LL;
        do
        {
          *(_OWORD *)v20 = *(_OWORD *)p_Interrupt;
          *(_OWORD *)(v20 + 16) = *((_OWORD *)p_Interrupt + 1);
          *(_OWORD *)(v20 + 32) = *((_OWORD *)p_Interrupt + 2);
          *(_OWORD *)(v20 + 48) = *((_OWORD *)p_Interrupt + 3);
          *(_OWORD *)(v20 + 64) = *((_OWORD *)p_Interrupt + 4);
          *(_OWORD *)(v20 + 80) = *((_OWORD *)p_Interrupt + 5);
          *(_OWORD *)(v20 + 96) = *((_OWORD *)p_Interrupt + 6);
          v20 += 128LL;
          v23 = *((_OWORD *)p_Interrupt + 7);
          p_Interrupt += 16;
          *(_OWORD *)(v20 - 16) = v23;
          --v22;
        }
        while ( v22 );
        *(_OWORD *)v20 = *(_OWORD *)p_Interrupt;
        *(_OWORD *)(v20 + 16) = *((_OWORD *)p_Interrupt + 1);
        *(_OWORD *)(v20 + 32) = *((_OWORD *)p_Interrupt + 2);
        *(_QWORD *)(v20 + 48) = p_Interrupt[6];
        *(_DWORD *)(v20 + 56) = *((_DWORD *)p_Interrupt + 14);
        *(_DWORD *)(v1 + 52) = 572;
      }
      else if ( v19 == 2 )
      {
        v24 = *(_QWORD *)(v1 + 40);
        v25 = &VPortByVPortId->Interrupt;
        v26 = 5LL;
        do
        {
          *(_OWORD *)v24 = *(_OWORD *)v25;
          *(_OWORD *)(v24 + 16) = *((_OWORD *)v25 + 1);
          *(_OWORD *)(v24 + 32) = *((_OWORD *)v25 + 2);
          *(_OWORD *)(v24 + 48) = *((_OWORD *)v25 + 3);
          *(_OWORD *)(v24 + 64) = *((_OWORD *)v25 + 4);
          *(_OWORD *)(v24 + 80) = *((_OWORD *)v25 + 5);
          *(_OWORD *)(v24 + 96) = *((_OWORD *)v25 + 6);
          v24 += 128LL;
          v27 = *((_OWORD *)v25 + 7);
          v25 += 16;
          *(_OWORD *)(v24 - 16) = v27;
          --v26;
        }
        while ( v26 );
        *(_OWORD *)v24 = *(_OWORD *)v25;
        *(_OWORD *)(v24 + 16) = *((_OWORD *)v25 + 1);
        *(_OWORD *)(v24 + 32) = *((_OWORD *)v25 + 2);
        *(_OWORD *)(v24 + 48) = *((_OWORD *)v25 + 3);
        *(_OWORD *)(v24 + 64) = *((_OWORD *)v25 + 4);
        *(_OWORD *)(v24 + 80) = *((_OWORD *)v25 + 5);
        *(_QWORD *)(v24 + 96) = v25[12];
        *(_DWORD *)(v24 + 104) = *((_DWORD *)v25 + 26);
        *(_DWORD *)(v1 + 52) = 748;
      }
      goto LABEL_51;
    }
    if ( v15 == 1 )
    {
      OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1);
      if ( !OidSourceHandle
        || *OidSourceHandle != 18
        || (v4 = OidSourceHandle, *(_DWORD *)(v5 + 12)) && *(_BYTE **)(v17 + 80) != OidSourceHandle )
      {
LABEL_16:
        *v10 = -1073741637;
LABEL_51:
        v2 = 1;
        goto LABEL_52;
      }
      v18 = *(_DWORD *)(v5 + 4);
      if ( (v18 & 0xFFFF0000) == 0
        || (v18 & 0x20000) != 0 && *(_WORD *)(v5 + 16) > 0x200u
        || (v18 & 0x80000) != 0
        && ((*(_DWORD *)(v17 + 64) & 3) != 0 || *(_DWORD *)(v5 + 544) != 1 || *(_DWORD *)(v17 + 656) == 1) )
      {
LABEL_21:
        *v10 = -1073741811;
        goto LABEL_51;
      }
      *(_QWORD *)(v1 + 152) = v17;
    }
LABEL_52:
    v9 = v10;
  }
LABEL_53:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x41u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      v7,
      v4,
      v2,
      *v9);
  }
  return v2;
}
