/*
 * XREFs of WfpNlShimInspectForwardDatagram @ 0x1C014001C
 * Callers:
 *     IppInspectForwardedFragmentGroup @ 0x1C013E998 (IppInspectForwardedFragmentGroup.c)
 *     IppInspectForwardedPacket @ 0x1C013EA04 (IppInspectForwardedPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0139CE4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C013C188 (WfpShimClassifyOutToIpFilterAction.c)
 *     NeedToQueueFwdPacket @ 0x1C013CD5C (NeedToQueueFwdPacket.c)
 *     WfpQueueFwdPacket @ 0x1C013D43C (WfpQueueFwdPacket.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C013F1E4 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C013F230 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimFillFwEdgeInfo @ 0x1C013F454 (NlShimFillFwEdgeInfo.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013F584 (NlShimFwLayerDirectClassify.c)
 *     NlShimIsFwLayerCacheHit @ 0x1C013F780 (NlShimIsFwLayerCacheHit.c)
 *     NlShimMarshalFwLayerFields @ 0x1C013F7F8 (NlShimMarshalFwLayerFields.c)
 *     NlShimSetFwLayerMetadata @ 0x1C013FC7C (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0140C14 (WfpNlShimLogShimPacketDrop.c)
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(unsigned int a1, char a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // r15d
  unsigned __int16 v8; // r13
  void *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // ebx
  bool v13; // cf
  char v14; // al
  __int64 v15; // rcx
  _QWORD *v16; // r11
  _DWORD *v17; // rbx
  int v18; // eax
  _QWORD *v19; // r14
  char v20; // cl
  int v21; // r15d
  _QWORD *v22; // r12
  unsigned int v23; // esi
  unsigned int v24; // eax
  int v25; // ecx
  _QWORD *v26; // rcx
  int v27; // r8d
  char v28; // di
  int v30; // [rsp+20h] [rbp-A9h]
  char StorageForClassifyValues; // [rsp+40h] [rbp-89h]
  char v32; // [rsp+41h] [rbp-88h]
  char v33; // [rsp+42h] [rbp-87h] BYREF
  KIRQL v34[5]; // [rsp+43h] [rbp-86h] BYREF
  _DWORD *v35; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v36; // [rsp+50h] [rbp-79h]
  void *v37; // [rsp+58h] [rbp-71h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-69h] BYREF
  int v39; // [rsp+64h] [rbp-65h] BYREF
  unsigned __int16 v40[2]; // [rsp+68h] [rbp-61h] BYREF
  int v41; // [rsp+6Ch] [rbp-5Dh]
  _DWORD *v42; // [rsp+70h] [rbp-59h]
  _QWORD v43[2]; // [rsp+78h] [rbp-51h] BYREF
  unsigned int v44; // [rsp+88h] [rbp-41h] BYREF
  __int64 v45; // [rsp+90h] [rbp-39h]
  int v46; // [rsp+B4h] [rbp-15h]
  _DWORD v47[10]; // [rsp+B8h] [rbp-11h] BYREF

  v36 = a1;
  v7 = a1;
  v8 = 8;
  if ( a1 )
    v8 = 10;
  v33 = 0;
  v37 = 0LL;
  v9 = 0LL;
  StorageForClassifyValues = 0;
  v47[0] = 0;
  memset(&v47[2], 0, 0x20uLL);
  if ( a2 )
  {
    v12 = 0;
    goto LABEL_32;
  }
  if ( (unsigned int)NeedToQueueFwdPacket(v7, a3) && !WfpQueueFwdPacket(v7, (__int64 *)a3) )
    return 3;
  v13 = *(_BYTE *)(a3 + 72) != 0;
  v44 = v7;
  v14 = *(_BYTE *)(a3 + 12);
  v45 = a3;
  v46 = (v13 ? 0x40 : 0) | (v14 != 0 ? 0x40000 : 0) | (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0);
  NlShimFillFwEdgeInfo((__int64 *)a3, (__int64)&v44);
  if ( a4
    && *(_QWORD *)(a4 + 184)
    && !(unsigned int)NetioFlowRetrieveContext(a4, 0LL, NlShimReferenceFwLayerCache, &v35)
    && v35 )
  {
    KfdGetLayerCacheEpoch(v8, &v39);
    if ( v35[22] == v39 )
    {
      if ( NlShimIsFwLayerCacheHit((__int64)v35, (__int64)&v44, 0)
        && NlShimFwLayerDirectClassify(v15, v8, v16, a3, (__int64)&v44, 0LL, 0LL, &v38) )
      {
        NLShimDereferenceFwLayerCache((void **)&v35);
        v12 = v38;
        goto LABEL_32;
      }
    }
    else
    {
      v35[22] = v39;
    }
    NetioFlowRemoveContext(a4, 0LL);
    NLShimDereferenceFwLayerCache((void **)&v35);
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v35, (PSLIST_ENTRY *)&v37, &v33, v34);
  if ( !StorageForClassifyValues )
  {
    v9 = v37;
    v12 = 1;
    goto LABEL_32;
  }
  v17 = v35;
  v18 = NlShimMarshalFwLayerFields(v7 != 0 ? 23 : 2, (__int64)&v44, (__int64)v35);
  v9 = v37;
  v40[0] = v8;
  v41 = v18;
  v42 = v17;
  memset(v37, 0, 0x250uLL);
  NlShimSetFwLayerMetadata(a3, (__int64)v9);
  v43[0] = v43;
  v43[1] = v43;
  if ( a4 )
    *((_QWORD *)v9 + 64) = v43;
  if ( (unsigned int)KfdClassify(v8, v40, v9, *(_QWORD *)(a3 + 64), 0LL, v47) )
  {
    memset(v47, 0, sizeof(v47));
    v47[0] = 4097;
  }
  else
  {
    if ( !a4 )
    {
      if ( !*((_DWORD *)v9 + 134) )
        goto LABEL_30;
      goto LABEL_28;
    }
    if ( *((_DWORD *)v9 + 134)
      && (int)NlShimCacheMatchedFwLayerFilterList(
                a4,
                *((_DWORD *)v9 + 132),
                (__int64)&v44,
                0,
                *((_QWORD *)v9 + 64),
                (__int64)v40,
                0) < 0 )
    {
LABEL_28:
      KfdReleaseCachedFilters(v43);
    }
  }
LABEL_30:
  v12 = WfpShimClassifyOutToIpFilterAction((__int64)v47);
  if ( v12 == 1 )
  {
    *((_QWORD *)v9 + 64) = 0LL;
    WfpShimIndicateDiscardGeneral(v8, v40, (__int64)v9, *(_QWORD *)(a3 + 64), 0, (__int64)v47);
  }
LABEL_32:
  if ( *(_BYTE *)(a3 + 72) )
  {
    v19 = *(_QWORD **)(a3 + 64);
    v20 = 1;
    v32 = 1;
    v21 = v12;
    v22 = v19;
    if ( v19 )
    {
      v23 = v36;
      do
      {
        v19 = (_QWORD *)*v19;
        if ( v12 != 3 )
        {
          *v22 = 0LL;
          if ( !qword_1C01C4148 || v12 )
          {
            v24 = v12;
          }
          else
          {
            LOBYTE(v30) = *(_BYTE *)(a3 + 12);
            LOBYTE(v10) = 1;
            v24 = qword_1C01C4148(v23, v10, v22, 0LL, v30);
            v20 = v32;
          }
          if ( v20 )
          {
            v20 = 0;
            v21 = v24;
            v32 = 0;
          }
          if ( v21 != v24 )
          {
            v12 = 1;
            v21 = 1;
          }
        }
        *((_DWORD *)v22 + 34) &= ~0x800000u;
        v22 = v19;
      }
      while ( v19 );
      v9 = v37;
    }
    v12 = v21;
    v7 = v36;
LABEL_50:
    if ( v12 )
      goto LABEL_61;
    goto LABEL_51;
  }
  if ( v12 )
    goto LABEL_61;
  if ( qword_1C01C4148 )
  {
    LOBYTE(v11) = *(_BYTE *)(a3 + 28);
    LOBYTE(v30) = *(_BYTE *)(a3 + 12);
    v12 = qword_1C01C4148(v7, 0LL, *(_QWORD *)(a3 + 64), v11, v30);
    goto LABEL_50;
  }
LABEL_51:
  if ( (v47[6] & 1) != 0 )
  {
    v25 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 136LL);
    if ( (v25 & 0x4000000) != 0 && (v25 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
    {
      v26 = *(_QWORD **)(a3 + 16);
      if ( !v26
        || *(_DWORD *)(v26[5] + 20LL) != 23
        || (v26 = (_QWORD *)((char *)v26 + 52)) == 0LL
        || *v26 != RasInterfaceGuid
        || v26[1] != 0xBDA415086000F4BAuLL )
      {
        v27 = a3;
        v28 = StorageForClassifyValues;
        LOBYTE(v26) = StorageForClassifyValues;
        WfpNlShimLogShimPacketDrop((_DWORD)v26, v7, v27, (unsigned int)v40, (__int64)v9, v8);
        v12 = 1;
        goto LABEL_62;
      }
    }
  }
LABEL_61:
  v28 = StorageForClassifyValues;
LABEL_62:
  if ( v28 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v35, (_SLIST_ENTRY **)&v37, &v33, v34);
  return v12;
}
