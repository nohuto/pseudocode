/*
 * XREFs of AleInspectConnectRequestComplete @ 0x1400AFA60
 * Callers:
 *     <none>
 * Callees:
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1400AFDF8 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AleInspectConnectRequestProcessLocalAddressRedirection @ 0x1400AFE2C (AleInspectConnectRequestProcessLocalAddressRedirection.c)
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 *     AlepValidateConnectRedirectLayerData @ 0x1400B048C (AlepValidateConnectRedirectLayerData.c)
 *     AleInspectAdjustModifiedLayerDataLocalAddress @ 0x140174798 (AleInspectAdjustModifiedLayerDataLocalAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AleInspectConnectRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  int RedirectRecord; // r15d
  __int64 v12; // r8
  _OWORD *v13; // rax
  ULONG_PTR *v14; // rcx
  __int64 v15; // rdx
  __int128 v16; // xmm1
  _QWORD *v17; // r14
  __int64 *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // r9
  bool v21; // zf
  __int64 *v23; // r9
  _OWORD *v24; // rax
  __int64 v25; // rdx
  ULONG_PTR *v26; // rcx
  __int128 v27; // xmm1
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter1[42]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v32[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v33; // [rsp+1F0h] [rbp+F0h]

  v6 = *(_QWORD *)(a1 + 88);
  v7 = (__int64)a5;
  v29 = (__int64)a5;
  v30 = a4;
  v33 = 0LL;
  RedirectRecord = 0;
  memset(v32, 0, sizeof(v32));
  memset(BugCheckParameter1, 0, 0x148uLL);
  LOBYTE(v28) = 0;
  v12 = 128LL;
  if ( a5 )
  {
    v13 = a5;
    v14 = BugCheckParameter1;
    v15 = 2LL;
    do
    {
      *(_OWORD *)v14 = *v13;
      *((_OWORD *)v14 + 1) = v13[1];
      *((_OWORD *)v14 + 2) = v13[2];
      *((_OWORD *)v14 + 3) = v13[3];
      *((_OWORD *)v14 + 4) = v13[4];
      *((_OWORD *)v14 + 5) = v13[5];
      *((_OWORD *)v14 + 6) = v13[6];
      v16 = v13[7];
      v13 += 8;
      *((_OWORD *)v14 + 7) = v16;
      v14 += 16;
      --v15;
    }
    while ( v15 );
    *(_OWORD *)v14 = *v13;
    *((_OWORD *)v14 + 1) = v13[1];
    *((_OWORD *)v14 + 2) = v13[2];
    *((_OWORD *)v14 + 3) = v13[3];
    v14[8] = *((_QWORD *)v13 + 8);
  }
  if ( *(_BYTE *)(a1 + 74) != 1 )
  {
    v17 = (_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = a6;
    v18 = (__int64 *)(a1 + 104);
    *(_BYTE *)(a1 + 73) = 1;
    *(_BYTE *)(a1 + 96) = 0;
    *(_DWORD *)(*((_QWORD *)a2 + 1) + 152LL) |= 4u;
    do
    {
      v19 = v29;
      v20 = v30;
      v21 = v29 == 0;
      *v18 = 0LL;
      if ( !v21 )
        v20 = v19;
      RedirectRecord = KfdClassify(*a2, a2, a3, v20, a1, v32);
      if ( RedirectRecord < 0 )
        goto LABEL_15;
      if ( *(_BYTE *)(a1 + 96) )
        goto LABEL_11;
      v24 = (_OWORD *)*v18;
      if ( *v18 )
      {
        v25 = 2LL;
        v29 = *v18;
        v26 = BugCheckParameter1;
        do
        {
          *(_OWORD *)v26 = *v24;
          *((_OWORD *)v26 + 1) = v24[1];
          *((_OWORD *)v26 + 2) = v24[2];
          *((_OWORD *)v26 + 3) = v24[3];
          *((_OWORD *)v26 + 4) = v24[4];
          *((_OWORD *)v26 + 5) = v24[5];
          *((_OWORD *)v26 + 6) = v24[6];
          v27 = v24[7];
          v24 += 8;
          *((_OWORD *)v26 + 7) = v27;
          v26 += 16;
          --v25;
        }
        while ( v25 );
        *(_OWORD *)v26 = *v24;
        *((_OWORD *)v26 + 1) = v24[1];
        *((_OWORD *)v26 + 2) = v24[2];
        *((_OWORD *)v26 + 3) = v24[3];
        v26[8] = *((_QWORD *)v24 + 8);
        AlepValidateConnectRedirectLayerData((ULONG_PTR)BugCheckParameter1);
      }
    }
    while ( *v18 );
    if ( !gAleLocalAddrRedirectEnabled )
    {
LABEL_21:
      v7 = v29;
      goto LABEL_22;
    }
    v23 = &v29;
    if ( !v29 )
      v23 = &v30;
    RedirectRecord = AleInspectConnectRequestProcessLocalAddressRedirection(
                       a1,
                       (_DWORD)a2,
                       a3,
                       (_DWORD)v23,
                       (__int64)BugCheckParameter1);
    if ( RedirectRecord < 0 )
      goto LABEL_15;
    if ( *(_BYTE *)(a1 + 96) )
      goto LABEL_11;
    v7 = *v18;
    if ( !v7 )
      goto LABEL_21;
    v29 = v7;
  }
LABEL_22:
  if ( v7 )
  {
    if ( *(_BYTE *)(a1 + 74) == 1 )
      AleInspectAdjustModifiedLayerDataLocalAddress(BugCheckParameter1, BugCheckParameter1, v12);
    RedirectRecord = AlepCreateRedirectRecord(
                       *(PKSPIN_LOCK *)(v6 + 8),
                       (void *)(v6 + 176),
                       &BugCheckParameter1[16],
                       (__int64)BugCheckParameter1,
                       BugCheckParameter1[33],
                       BugCheckParameter1[36],
                       BugCheckParameter1[37],
                       BugCheckParameter1[38],
                       *(_QWORD *)(a1 + 112),
                       (__int64)&v28,
                       v6 + 312);
    if ( RedirectRecord >= 0 )
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 52LL), 0x2000u);
  }
LABEL_15:
  *(_DWORD *)(v6 + 40) = RedirectRecord;
  v21 = (_BYTE)v28 == 0;
  *(_BYTE *)(v6 + 44) = v29 != 0;
  if ( !v21 )
  {
    *(_OWORD *)(v6 + 48) = *(_OWORD *)BugCheckParameter1;
    *(_OWORD *)(v6 + 64) = *(_OWORD *)&BugCheckParameter1[2];
    *(_OWORD *)(v6 + 80) = *(_OWORD *)&BugCheckParameter1[4];
    *(_OWORD *)(v6 + 96) = *(_OWORD *)&BugCheckParameter1[6];
    *(_OWORD *)(v6 + 112) = *(_OWORD *)&BugCheckParameter1[8];
    *(_OWORD *)(v6 + 128) = *(_OWORD *)&BugCheckParameter1[10];
    *(_OWORD *)(v6 + 144) = *(_OWORD *)&BugCheckParameter1[12];
    *(_OWORD *)(v6 + 160) = *(_OWORD *)&BugCheckParameter1[14];
  }
  v18 = (__int64 *)(a1 + 104);
  *(_OWORD *)(v6 + 176) = *(_OWORD *)&BugCheckParameter1[16];
  v17 = (_QWORD *)(a1 + 80);
  *(_OWORD *)(v6 + 192) = *(_OWORD *)&BugCheckParameter1[18];
  *(_OWORD *)(v6 + 208) = *(_OWORD *)&BugCheckParameter1[20];
  *(_OWORD *)(v6 + 224) = *(_OWORD *)&BugCheckParameter1[22];
  *(_OWORD *)(v6 + 240) = *(_OWORD *)&BugCheckParameter1[24];
  *(_OWORD *)(v6 + 256) = *(_OWORD *)&BugCheckParameter1[26];
  *(_OWORD *)(v6 + 272) = *(_OWORD *)&BugCheckParameter1[28];
  *(_OWORD *)(v6 + 288) = *(_OWORD *)&BugCheckParameter1[30];
  *(_QWORD *)(v6 + 304) = BugCheckParameter1[32];
LABEL_11:
  AlepCleanupModifiedConnectRedirectLayerData(*v18);
  return FeReleaseCalloutContextList(*v17);
}
