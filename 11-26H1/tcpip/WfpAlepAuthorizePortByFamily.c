/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1400AB420
 * Callers:
 *     WfpAleAuthorizePort @ 0x1400610EC (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleSetBoundLocalAddress @ 0x1400AEC80 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  signed int v9; // ebx
  volatile signed __int32 *v14; // rdi
  char IsLayerEmpty; // r15
  __int64 v16; // rax
  _QWORD *v17; // rdi
  __int64 v18; // rax
  unsigned int **v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // edx
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  char v28; // [rsp+A8h] [rbp-80h]
  _BYTE v29[3]; // [rsp+A9h] [rbp-7Fh] BYREF
  int v30; // [rsp+ACh] [rbp-7Ch]
  int v31; // [rsp+B0h] [rbp-78h]
  int v32; // [rsp+B4h] [rbp-74h]
  __int128 v33; // [rsp+B8h] [rbp-70h] BYREF
  volatile signed __int32 *v34; // [rsp+C8h] [rbp-60h]
  __int64 v35; // [rsp+D0h] [rbp-58h]
  PVOID P; // [rsp+D8h] [rbp-50h] BYREF
  unsigned __int16 *v37; // [rsp+E0h] [rbp-48h]
  __int64 v38; // [rsp+E8h] [rbp-40h]
  __int128 v39; // [rsp+F0h] [rbp-38h] BYREF
  __int128 v40; // [rsp+100h] [rbp-28h]
  __int64 v41; // [rsp+110h] [rbp-18h]

  v9 = 0;
  v38 = a9;
  DWORD2(v33) = 0;
  *(_QWORD *)&v33 = 0LL;
  P = 0LL;
  v29[0] = 0;
  LODWORD(v41) = 0;
  v39 = 0LL;
  v40 = 0LL;
  if ( a4 == 2 )
  {
    v14 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
    v34 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
    v32 = 36;
    IsLayerEmpty = KfdIsLayerEmpty(36LL);
    if ( IsLayerEmpty && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
    {
      if ( a2 )
        WfpAleSetBoundLocalAddress(a1, a2);
      *(_WORD *)(a1 + 62) = a3;
      v9 = 0;
      goto LABEL_13;
    }
    v37 = (unsigned __int16 *)&unk_1401E6220;
    if ( !a2 )
    {
      DWORD2(v33) = 0;
LABEL_5:
      LODWORD(v33) = 0;
      _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
      v28 = 0;
      v35 = 0LL;
      v31 = 0;
      v30 = 0;
LABEL_6:
      v16 = WfpPoolAllocNonPaged(344LL, 1886418758LL, &P);
      v17 = P;
      v9 = v16;
      if ( !v16 )
      {
        *((_DWORD *)P + 3) = 0;
        v17[2] = a1;
        v17[5] = a7;
        v17[4] = a8;
        v17[27] = a2;
        *((_WORD *)v17 + 112) = a3;
        *((_WORD *)v17 + 113) = a4;
        *((_WORD *)v17 + 114) = a5;
        v18 = v38;
        v17[29] = v38;
        v17[3] = WfpAlepAuthorizePortCompletion;
        v17[7] = v34;
        if ( (a6 & 1) == 0 )
          *((_BYTE *)v17 + 80) = 1;
        v41 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        LODWORD(v39) = 4097;
        v9 = WfpAlepAuthorizeOrClassifyPort(
               a1,
               v32,
               a4,
               v37,
               a2,
               &v33,
               a3,
               v28,
               v35,
               v31,
               v30,
               (__int128 *)v17,
               0,
               0,
               IsLayerEmpty,
               a6 & 1,
               v18,
               v29,
               (__int64)&v39);
      }
      if ( v17 )
        ExFreePoolWithTag(v17, 0);
      v14 = v34;
      goto LABEL_13;
    }
    v20 = *(unsigned int ***)(a2 + 16);
    LODWORD(v33) = 3;
    DWORD2(v33) = _byteswap_ulong(**v20);
    v21 = *(_QWORD *)(a2 + 8);
    v22 = *(_QWORD *)(v21 + 48);
    v35 = *(_QWORD *)(v21 + 16);
    v23 = *(_DWORD *)(v22 + 12);
    v30 = *(_DWORD *)(v22 + 16);
    v31 = v23;
    goto LABEL_30;
  }
  v14 = (volatile signed __int32 *)&unk_14022F4B4;
  v34 = (volatile signed __int32 *)&unk_14022F4B4;
  IsLayerEmpty = KfdIsLayerEmpty(38LL);
  if ( !IsLayerEmpty || *(_DWORD *)(a1 + 40) == 17 || (*(_DWORD *)(a1 + 48) & 0x4000) != 0 )
  {
    LOWORD(v32) = 38;
    v37 = (unsigned __int16 *)&unk_1401E6244;
    if ( !a2 )
    {
      *((_QWORD *)&v33 + 1) = 0LL;
      goto LABEL_5;
    }
    v24 = *(__int64 **)(a2 + 16);
    LODWORD(v33) = 11;
    v25 = *v24;
    v26 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v33 + 1) = v25;
    v35 = *(_QWORD *)(v26 + 16);
    v27 = *(_QWORD *)(v26 + 48);
    v31 = *(_DWORD *)(v27 + 12);
    v30 = *(_DWORD *)(v27 + 16);
LABEL_30:
    v28 = *(_BYTE *)(a2 + 24);
    goto LABEL_6;
  }
  if ( a2 )
    WfpAleSetBoundLocalAddress(a1, a2);
  *(_WORD *)(a1 + 62) = a3;
LABEL_13:
  if ( v9 < 0 )
  {
    if ( v14 )
      _InterlockedIncrement(v14);
    WfpReportStatus(v9, (int)"WfpAlepAuthorizePortByFamily", 655);
  }
  else if ( v29[0] )
  {
    return 259LL;
  }
  return (unsigned int)v9;
}
