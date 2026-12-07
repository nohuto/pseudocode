/*
 * XREFs of ndisQuerySupportedGuidToOidList
 * Callers:
 *     ndisWmiRegister
 * Callees:
 *     ?ndisQuerySetMiniportEx2@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3KPEAPEAXPEAI5@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ndisQueryCustomGuids
 *     ndisWmiMapOids
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisQuerySupportedGuidToOidList(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v1; // rsi
  _NDIS_GUID *v2; // r14
  struct _NDIS_CO_VC_PTR_BLOCK *v3; // rdx
  __int64 v4; // r9
  unsigned int v5; // eax
  PVOID v6; // rdi
  unsigned int v7; // ebx
  _DWORD *v8; // r8
  unsigned int v9; // ebx
  __int16 v10; // r13
  __int64 v11; // r9
  unsigned __int16 i; // ax
  _DWORD *v13; // r8
  __int64 v14; // r9
  unsigned __int16 j; // cx
  _DWORD *v16; // r8
  __int64 v17; // r9
  unsigned __int16 k; // cx
  _DWORD *v19; // rsi
  _DWORD *v20; // rcx
  unsigned __int16 v21; // r13
  __int64 v22; // rdx
  _NDIS_GUID *Pool2; // rax
  void *v24; // r15
  struct _NDIS_MINIPORT_BLOCK *v25; // r12
  unsigned __int16 v26; // dx
  __int64 v27; // r8
  __int64 v28; // xmm1_8
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // r9
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // r9
  unsigned __int16 v35; // ax
  __int64 v36; // r12
  __int64 v37; // rdx
  __int64 v38; // r9
  _OWORD *v39; // rax
  char *v40; // rcx
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int64 v51; // rax
  _NDIS_GUID *v52; // rbx
  struct _NDIS_FILTER_BLOCK *MessageGuid; // [rsp+20h] [rbp-E0h]
  struct _NDIS_FILTER_BLOCK *v55; // [rsp+28h] [rbp-D8h]
  __int64 Tag; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v57[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v58; // [rsp+54h] [rbp-ACh] BYREF
  struct _NDIS_MINIPORT_BLOCK *v59; // [rsp+58h] [rbp-A8h]
  unsigned int v60; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  void *Src; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v63[248]; // [rsp+80h] [rbp-80h] BYREF

  v59 = a1;
  v1 = a1;
  v58 = 0;
  v60 = 0;
  P = 0LL;
  v57[0] = 0;
  Src = 0LL;
  v2 = 0LL;
  memset(&v63[1], 0, 0xF7uLL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v55 = (struct _NDIS_FILTER_BLOCK *)v1;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x12u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids);
  }
  memset(&v63[112], 0, 136);
  *(_QWORD *)&v63[104] = &ndisIntReqWmi;
  memset(v63, 0, 104);
  *(_DWORD *)&v63[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
  EtwActivityIdControl(3u, (LPGUID)&v63[168]);
  *(_QWORD *)v63 = 15466902LL;
  *(_DWORD *)&v63[32] = 65793;
  *(_DWORD *)&v63[8] = 0;
  *(_QWORD *)&v63[40] = 0LL;
  *(_DWORD *)&v63[48] = 0;
  v5 = ndisQuerySetMiniportEx2(v1, v3, (struct _NDIS_OID_REQUEST *)v63, v4, MessageGuid, v55, '2wDN', &P, &v60, &v58);
  v6 = P;
  v7 = v5;
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        0x13u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        v1);
    }
  }
  else
  {
    v8 = &unk_140192030;
    v9 = v58 >> 2;
    v10 = 0;
    v11 = 82LL;
    do
    {
      for ( i = 0; i < (unsigned __int16)v9; ++i )
      {
        if ( *v8 && *v8 == *((_DWORD *)P + i) )
        {
          ++v10;
          break;
        }
      }
      v8 += 7;
      --v11;
    }
    while ( v11 );
    v13 = &unk_140192930;
    v14 = 16LL;
    do
    {
      for ( j = 0; j < (unsigned __int16)v9; ++j )
      {
        if ( *v13 && *v13 == *((_DWORD *)P + j) )
        {
          ++v10;
          break;
        }
      }
      v13 += 7;
      --v14;
    }
    while ( v14 );
    v16 = &unk_140192C50;
    v17 = 49LL;
    do
    {
      for ( k = 0; k < (unsigned __int16)v9; ++k )
      {
        if ( *v16 && *v16 == *((_DWORD *)P + k) )
        {
          ++v10;
          break;
        }
      }
      v16 += 7;
      --v17;
    }
    while ( v17 );
    if ( !(unsigned int)ndisQueryCustomGuids(v1, (struct _NDIS_OID_REQUEST *)v63, &Src, v57) )
    {
      v10 += v57[0];
    }
    v19 = &unk_140192038;
    v20 = &unk_140192038;
    v21 = v10 + 38;
    v22 = 82LL;
    do
    {
      if ( (*v20 & 0x20000000) != 0
        && ((*v20 & 0x1000000) == 0 || v59->NDKBlock)
        && ((v59->Flags & 0x20000) != 0 || (*v20 & 0x10000000) == 0) )
      {
        ++v21;
      }
      v20 += 7;
      --v22;
    }
    while ( v22 );
    Pool2 = (_NDIS_GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 28LL * v21, '1wDN');
    v24 = Src;
    v2 = Pool2;
    if ( Pool2 )
    {
      v25 = v59;
      v26 = 0;
      v27 = 82LL;
      do
      {
        if ( (*v19 & 0x20000000) != 0
          && ((*v19 & 0x1000000) == 0 || v25->NDKBlock)
          && ((v25->Flags & 0x20000) != 0 || (*v19 & 0x10000000) == 0) )
        {
          v28 = *((_QWORD *)v19 - 1);
          v29 = v26;
          v30 = *v19;
          v2[v29].Guid = *(_GUID *)(v19 - 6);
          *(_QWORD *)&v2[v29].Oid = v28;
          v2[v29].Flags = v30;
          if ( (v25->Flags & 0x20000) != 0 )
          {
            v2[v29].Flags |= 0x10000000u;
          }
          ++v26;
        }
        v19 += 7;
        --v27;
      }
      while ( v27 );
      v31 = ndisWmiMapOids((__int64)v2, v26, (__int64)v6, v9, (__int64)&ndisSupportedGuids, 0x52u);
      v33 = ndisWmiMapOids((__int64)v2, v31, (__int64)v6, v32, (__int64)&ndisCoSupportedGuids, 0x10u);
      v35 = ndisWmiMapOids((__int64)v2, v33, (__int64)v6, v34, (__int64)&ndisMediaSupportedGuids, 0x31u);
      v36 = v57[0];
      v37 = 8LL;
      v38 = v35;
      v39 = &ndisStatusSupportedGuids;
      v40 = (char *)&v2[v38];
      do
      {
        v40 += 128;
        v41 = *v39;
        v42 = v39[1];
        v39 += 8;
        *((_OWORD *)v40 - 8) = v41;
        v43 = *(v39 - 6);
        *((_OWORD *)v40 - 7) = v42;
        v44 = *(v39 - 5);
        *((_OWORD *)v40 - 6) = v43;
        v45 = *(v39 - 4);
        *((_OWORD *)v40 - 5) = v44;
        v46 = *(v39 - 3);
        *((_OWORD *)v40 - 4) = v45;
        v47 = *(v39 - 2);
        *((_OWORD *)v40 - 3) = v46;
        v48 = *(v39 - 1);
        *((_OWORD *)v40 - 2) = v47;
        *((_OWORD *)v40 - 1) = v48;
        --v37;
      }
      while ( v37 );
      v1 = v59;
      v49 = *v39;
      v50 = v39[1];
      v51 = *((_QWORD *)v39 + 4);
      v59->pNdisGuidMap = v2;
      v1->cNdisGuidMap = v21;
      *(_OWORD *)v40 = v49;
      *((_OWORD *)v40 + 1) = v50;
      *((_QWORD *)v40 + 4) = v51;
      if ( v24 )
      {
        v52 = &v2[(unsigned __int16)(v38 + 38)];
        memmove(v52, v24, 28 * v36);
        v1->cCustomGuidMap = v36;
      }
      else
      {
        v1->cCustomGuidMap = 0;
        v52 = 0LL;
      }
      v1->pCustomGuidMap = v52;
      v7 = 0;
    }
    else
    {
      v1 = v59;
      v7 = -1073741670;
    }
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
    }
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( v7 && v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Tag) = v7;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x14u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      v1,
      Tag);
  }
  return v7;
}
