/*
 * XREFs of AleInspectConnectRequestComplete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AleInspectAdjustModifiedLayerDataLocalAddress
 *     AleInspectConnectRequestProcessLocalAddressRedirection
 *     AlepCleanupModifiedConnectRedirectLayerData
 *     AlepCreateRedirectRecord
 *     AlepValidateConnectRedirectLayerData
 *     memset
 */

__int64 __fastcall AleInspectConnectRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        SOCKADDR *a5,
        __int64 a6)
{
  __int64 v6; // rbx
  SOCKADDR *v7; // rsi
  int v11; // r15d
  SOCKADDR *v12; // rax
  SOCKADDR *v13; // rcx
  __int64 v14; // rdx
  SOCKADDR v15; // xmm1
  __int64 *v16; // r14
  ULONG_PTR *v17; // rsi
  SOCKADDR *v18; // rax
  __int64 v19; // r9
  bool v20; // zf
  __int64 *v22; // r9
  SOCKADDR *v23; // rax
  __int64 v24; // rdx
  SOCKADDR *v25; // rcx
  SOCKADDR v26; // xmm1
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  SOCKADDR *v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  SOCKADDR BugCheckParameter1[21]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v31[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v32; // [rsp+1F0h] [rbp+F0h]

  v6 = *(_QWORD *)(a1 + 88);
  v7 = a5;
  v28 = a5;
  v29 = a4;
  v32 = 0LL;
  v11 = 0;
  memset(v31, 0, sizeof(v31));
  memset(BugCheckParameter1, 0, 0x148uLL);
  LOBYTE(v27) = 0;
  if ( a5 )
  {
    v12 = a5;
    v13 = BugCheckParameter1;
    v14 = 2LL;
    do
    {
      *v13 = *v12;
      v13[1] = v12[1];
      v13[2] = v12[2];
      v13[3] = v12[3];
      v13[4] = v12[4];
      v13[5] = v12[5];
      v13[6] = v12[6];
      v15 = v12[7];
      v12 += 8;
      v13[7] = v15;
      v13 += 8;
      --v14;
    }
    while ( v14 );
    *v13 = *v12;
    v13[1] = v12[1];
    v13[2] = v12[2];
    v13[3] = v12[3];
    *(_QWORD *)&v13[4].sa_family = *(_QWORD *)&v12[4].sa_family;
  }
  if ( *(_BYTE *)(a1 + 74) != 1 )
  {
    v16 = (__int64 *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = a6;
    v17 = (ULONG_PTR *)(a1 + 104);
    *(_BYTE *)(a1 + 73) = 1;
    *(_BYTE *)(a1 + 96) = 0;
    *(_DWORD *)(*((_QWORD *)a2 + 1) + 152LL) |= 4u;
    do
    {
      v18 = v28;
      v19 = v29;
      v20 = v28 == 0LL;
      *v17 = 0LL;
      if ( !v20 )
      {
        v19 = (__int64)v18;
      }
      v11 = KfdClassify(*a2, (__int64)a2, a3, v19, a1, (__int64)v31);
      if ( v11 < 0 )
      {
        goto LABEL_15;
      }
      if ( *(_BYTE *)(a1 + 96) )
      {
        goto LABEL_11;
      }
      v23 = (SOCKADDR *)*v17;
      if ( *v17 )
      {
        v24 = 2LL;
        v28 = (SOCKADDR *)*v17;
        v25 = BugCheckParameter1;
        do
        {
          *v25 = *v23;
          v25[1] = v23[1];
          v25[2] = v23[2];
          v25[3] = v23[3];
          v25[4] = v23[4];
          v25[5] = v23[5];
          v25[6] = v23[6];
          v26 = v23[7];
          v23 += 8;
          v25[7] = v26;
          v25 += 8;
          --v24;
        }
        while ( v24 );
        *v25 = *v23;
        v25[1] = v23[1];
        v25[2] = v23[2];
        v25[3] = v23[3];
        *(_QWORD *)&v25[4].sa_family = *(_QWORD *)&v23[4].sa_family;
        AlepValidateConnectRedirectLayerData((ULONG_PTR)BugCheckParameter1);
      }
    }
    while ( *v17 );
    if ( !gAleLocalAddrRedirectEnabled )
    {
LABEL_21:
      v7 = v28;
      goto LABEL_22;
    }
    v22 = (__int64 *)&v28;
    if ( !v28 )
    {
      v22 = &v29;
    }
    v11 = AleInspectConnectRequestProcessLocalAddressRedirection(a1, a2, a3, (__int64)v22, (__int64)BugCheckParameter1);
    if ( v11 < 0 )
    {
      goto LABEL_15;
    }
    if ( *(_BYTE *)(a1 + 96) )
    {
      goto LABEL_11;
    }
    v7 = (SOCKADDR *)*v17;
    if ( !v7 )
    {
      goto LABEL_21;
    }
    v28 = v7;
  }
LABEL_22:
  if ( v7 )
  {
    if ( *(_BYTE *)(a1 + 74) == 1 )
    {
      AleInspectAdjustModifiedLayerDataLocalAddress((__int64)BugCheckParameter1, BugCheckParameter1);
    }
    v11 = AlepCreateRedirectRecord(
            *(_DWORD **)(v6 + 8),
            (_WORD *)(v6 + 176),
            &BugCheckParameter1[8].sa_family,
            (SOCKADDR *)(v6 + 48),
            BugCheckParameter1,
            *(int *)&BugCheckParameter1[16].sa_data[6],
            *(__int64 *)&BugCheckParameter1[18].sa_family,
            *(__int64 *)&BugCheckParameter1[18].sa_data[6],
            *(__int64 *)&BugCheckParameter1[19].sa_family,
            *(_QWORD *)(a1 + 112),
            &v27,
            (PKSPIN_LOCK *)(v6 + 312));
    if ( v11 >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 52LL), 0x2000u);
    }
  }
LABEL_15:
  *(_DWORD *)(v6 + 40) = v11;
  v20 = (_BYTE)v27 == 0;
  *(_BYTE *)(v6 + 44) = v28 != 0LL;
  if ( !v20 )
  {
    *(SOCKADDR *)(v6 + 48) = BugCheckParameter1[0];
    *(SOCKADDR *)(v6 + 64) = BugCheckParameter1[1];
    *(SOCKADDR *)(v6 + 80) = BugCheckParameter1[2];
    *(SOCKADDR *)(v6 + 96) = BugCheckParameter1[3];
    *(SOCKADDR *)(v6 + 112) = BugCheckParameter1[4];
    *(SOCKADDR *)(v6 + 128) = BugCheckParameter1[5];
    *(SOCKADDR *)(v6 + 144) = BugCheckParameter1[6];
    *(SOCKADDR *)(v6 + 160) = BugCheckParameter1[7];
  }
  v17 = (ULONG_PTR *)(a1 + 104);
  *(SOCKADDR *)(v6 + 176) = BugCheckParameter1[8];
  v16 = (__int64 *)(a1 + 80);
  *(SOCKADDR *)(v6 + 192) = BugCheckParameter1[9];
  *(SOCKADDR *)(v6 + 208) = BugCheckParameter1[10];
  *(SOCKADDR *)(v6 + 224) = BugCheckParameter1[11];
  *(SOCKADDR *)(v6 + 240) = BugCheckParameter1[12];
  *(SOCKADDR *)(v6 + 256) = BugCheckParameter1[13];
  *(SOCKADDR *)(v6 + 272) = BugCheckParameter1[14];
  *(SOCKADDR *)(v6 + 288) = BugCheckParameter1[15];
  *(_QWORD *)(v6 + 304) = *(_QWORD *)&BugCheckParameter1[16].sa_family;
LABEL_11:
  AlepCleanupModifiedConnectRedirectLayerData(*v17);
  return FeReleaseCalloutContextList(*v16);
}
