/*
 * XREFs of NlShimFwLayerDirectClassify @ 0x1401727B0
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1400DC8F0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1400DCE00 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x140100CD0 (WfpShimClassifyOutToIpFilterAction.c)
 *     ShimIndicateDiscardNoClassify @ 0x14010C5E0 (ShimIndicateDiscardNoClassify.c)
 *     NlShimSetFwLayerMetadata @ 0x14010DA24 (NlShimSetFwLayerMetadata.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x140172DEC (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x140173938 (WfpNlShimMarshalForwardFields.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char __fastcall NlShimFwLayerDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  int *v11; // rdi
  int v13; // r12d
  unsigned __int16 *v14; // rbx
  void *v15; // rbx
  int v16; // r8d
  KIRQL v17; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v18[7]; // [rsp+41h] [rbp-58h] BYREF
  void *v19; // [rsp+48h] [rbp-51h] BYREF
  void *v20; // [rsp+50h] [rbp-49h] BYREF
  __int64 v21; // [rsp+58h] [rbp-41h] BYREF
  void *v22; // [rsp+60h] [rbp-39h]
  __int64 v23; // [rsp+68h] [rbp-31h]
  __int128 v24; // [rsp+70h] [rbp-29h] BYREF
  __int128 v25; // [rsp+80h] [rbp-19h]
  int v26; // [rsp+90h] [rbp-9h]

  v23 = a6;
  v24 = 0LL;
  v26 = 0;
  v25 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v17 = 0;
  v18[0] = 0;
  if ( (_QWORD *)*a3 == a3 )
  {
    *a8 = 0;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v20, &v19, v18, &v17) )
  {
    v11 = (int *)v19;
    *(_DWORD *)v19 = 0;
    v11[56] = 0;
    if ( a5 )
    {
      NlShimSetFwLayerMetadata(a4, v11);
      *((_QWORD *)v11 + 1) = a5;
    }
    else
    {
      NlShimSetvSwitchLayerMetadata(a6, a7, 0LL, v11);
    }
    if ( !(unsigned __int8)KfdDirectClassify(a2, a3[2], v11, *(_QWORD *)(a4 + 64), a3, &v24) )
    {
      WfpShimReturnStorageForClassifyValues(&v20, &v19, v18, &v17);
      return 0;
    }
    v13 = WfpShimClassifyOutToIpFilterAction(&v24);
    if ( v13 == 1 )
    {
      v14 = (unsigned __int16 *)a3[2];
      v21 = 0LL;
      LODWORD(v22) = 0;
      WORD2(v22) = 0;
      if ( !v14 )
      {
        v15 = v20;
        WfpNlShimMarshalForwardFields(a5, v20);
        v22 = v15;
        v14 = (unsigned __int16 *)&v21;
        HIDWORD(v21) = 15;
        LOWORD(v21) = a2;
      }
      memset(v11, 0, 0x2A8uLL);
      *((_QWORD *)v11 + 79) = v11 + 156;
      *((_QWORD *)v11 + 78) = v11 + 156;
      if ( a5 )
      {
        NlShimSetFwLayerMetadata(a4, v11);
        WfpShimIndicateDiscardGeneral(a2, v14, (__int64)v11, *(_QWORD *)(a4 + 64), 0, (__int64)&v24);
      }
      else
      {
        NlShimSetvSwitchLayerMetadata(v23, a7, 0LL, v11);
        ShimIndicateDiscardNoClassify(a2, (__int64)v14, (__int64)v11, *(_QWORD *)(a4 + 64), v16, v25, v16);
      }
    }
    WfpShimReturnStorageForClassifyValues(&v20, &v19, v18, &v17);
    *a8 = v13;
  }
  else
  {
    *a8 = 1;
  }
  return 1;
}
