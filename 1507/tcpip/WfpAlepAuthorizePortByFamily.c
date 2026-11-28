/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1C00343F8
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizePort @ 0x1C01440A0 (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0034708 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0081748 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v9; // r13d
  volatile signed __int32 *v13; // rsi
  int v14; // r12d
  __int64 v15; // r15
  char v16; // r14
  char v17; // al
  int v18; // ecx
  unsigned int **v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // rax
  _BYTE v24[2]; // [rsp+A0h] [rbp-80h] BYREF
  int v25; // [rsp+A2h] [rbp-7Eh]
  BOOL v26; // [rsp+A8h] [rbp-78h]
  int v27; // [rsp+ACh] [rbp-74h]
  int IsLayerEmpty; // [rsp+B0h] [rbp-70h]
  int v29; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-60h]
  __int64 v31; // [rsp+C8h] [rbp-58h]
  void *v32; // [rsp+D0h] [rbp-50h]
  __int64 v33; // [rsp+D8h] [rbp-48h]
  __int64 v34; // [rsp+E0h] [rbp-40h]
  _QWORD v35[42]; // [rsp+F0h] [rbp-30h] BYREF
  _DWORD v36[10]; // [rsp+240h] [rbp+120h] BYREF

  v9 = 0;
  v33 = a7;
  v34 = a8;
  v31 = a9;
  HIWORD(v25) = a4;
  LOWORD(v25) = a3;
  v26 = (a6 & 1) != 0;
  v24[0] = 0;
  if ( a4 != 2 )
  {
    LOWORD(v27) = 38;
    v13 = (volatile signed __int32 *)&unk_1C01C75A4;
    IsLayerEmpty = KfdIsLayerEmpty(38LL);
    if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      if ( a2 )
        WfpAleSetBoundLocalAddress(a1, a2);
      *(_WORD *)(a1 + 42) = a3;
      return 0;
    }
    v32 = &unk_1C0190260;
    if ( !a2 )
    {
      v30 = 0LL;
LABEL_5:
      v14 = 0;
      v29 = 0;
      LOBYTE(v15) = 0;
      v16 = 0;
LABEL_6:
      memset(v35, 0, sizeof(v35));
      HIDWORD(v35[1]) = 0;
      v35[5] = v33;
      v35[4] = v34;
      LODWORD(v35[27]) = v25;
      WORD2(v35[27]) = a5;
      v35[28] = v31;
      v35[3] = WfpAlepAuthorizePortCompletion;
      v17 = v35[9];
      if ( !v26 )
        v17 = 1;
      v35[2] = a1;
      LOBYTE(v35[9]) = v17;
      v35[26] = a2;
      v35[7] = v13;
      memset(v36, 0, sizeof(v36));
      v36[0] = 4097;
      v18 = WfpAlepAuthorizeOrClassifyPort(
              a1,
              (unsigned __int16)v27,
              HIWORD(v25),
              (_DWORD)v32,
              a2,
              (__int64)&v29,
              v25,
              v16,
              v15,
              v14,
              v9,
              (__int64)v35,
              0,
              0,
              IsLayerEmpty,
              v26,
              v31,
              (__int64)v24,
              (__int64)v36);
      if ( v18 < 0 )
      {
        if ( v13 )
          _InterlockedAdd(v13, 1u);
      }
      else if ( v24[0] )
      {
        return 259;
      }
      return (unsigned int)v18;
    }
    v23 = *(__int64 **)(a2 + 16);
    v29 = 11;
    v30 = *v23;
    goto LABEL_22;
  }
  v13 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
  v27 = 36;
  IsLayerEmpty = KfdIsLayerEmpty(36LL);
  if ( !(_BYTE)IsLayerEmpty || *(_DWORD *)(a1 + 24) == 17 || (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
  {
    v32 = &unk_1C0190240;
    if ( !a2 )
    {
      LODWORD(v30) = 0;
      goto LABEL_5;
    }
    v20 = *(unsigned int ***)(a2 + 16);
    v29 = 3;
    LODWORD(v30) = _byteswap_ulong(**v20);
LABEL_22:
    v21 = *(_QWORD *)(a2 + 8);
    v16 = *(_BYTE *)(a2 + 24);
    v22 = *(_QWORD *)(v21 + 40);
    v15 = *(_QWORD *)(v21 + 16);
    v14 = *(_DWORD *)(v22 + 20);
    v9 = *(_DWORD *)(v22 + 24);
    goto LABEL_6;
  }
  if ( a2 )
    WfpAleSetBoundLocalAddress(a1, a2);
  *(_WORD *)(a1 + 42) = a3;
  return 0;
}
