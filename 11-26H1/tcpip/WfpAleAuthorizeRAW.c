/*
 * XREFs of WfpAleAuthorizeRAW @ 0x1400043E8
 * Callers:
 *     InetInspectRaw @ 0x140004330 (InetInspectRaw.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140003D9C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleSetBoundLocalAddress @ 0x1400AEC80 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeRAW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  bool v5; // zf
  signed int v7; // ebx
  unsigned __int16 v8; // dx
  int v9; // r13d
  int v10; // r12d
  __int64 v11; // r15
  char v12; // r14
  __int64 v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // rcx
  unsigned __int16 *v17; // r8
  __int16 v18; // dx
  unsigned int **v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  int v23; // [rsp+58h] [rbp-61h]
  char v24[4]; // [rsp+70h] [rbp-49h] BYREF
  int v25; // [rsp+74h] [rbp-45h]
  __int128 v26; // [rsp+78h] [rbp-41h] BYREF
  __int64 v27; // [rsp+88h] [rbp-31h]
  PVOID P; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int16 *v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  _OWORD v31[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+Fh]

  v4 = a1;
  v27 = a1;
  v30 = a3;
  P = 0LL;
  DWORD1(v26) = 0;
  v5 = *(_WORD *)(a1 + 60) == 2;
  v7 = 0;
  v24[0] = 0;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  if ( v5 )
  {
    v8 = 36;
    v25 = 36;
    v29 = (unsigned __int16 *)&unk_1401E6220;
    if ( !a4 )
    {
      DWORD2(v26) = 0;
LABEL_4:
      v9 = 0;
      LODWORD(v26) = 0;
      v10 = 0;
      LOBYTE(v11) = 0;
      v12 = 0;
      goto LABEL_5;
    }
    v19 = *(unsigned int ***)(a4 + 16);
    LODWORD(v26) = 3;
    DWORD2(v26) = _byteswap_ulong(**v19);
  }
  else
  {
    v8 = 38;
    v25 = 38;
    v29 = (unsigned __int16 *)&unk_1401E6244;
    if ( !a4 )
    {
      *((_QWORD *)&v26 + 1) = 0LL;
      goto LABEL_4;
    }
    v22 = *(_QWORD **)(a4 + 16);
    LODWORD(v26) = 11;
    *((_QWORD *)&v26 + 1) = *v22;
  }
  v20 = *(_QWORD *)(a4 + 8);
  v12 = *(_BYTE *)(a4 + 24);
  v21 = *(_QWORD *)(v20 + 48);
  v11 = *(_QWORD *)(v20 + 16);
  v10 = *(_DWORD *)(v21 + 12);
  v9 = *(_DWORD *)(v21 + 16);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    v14 = WfpPoolAllocNonPaged(344LL, 1886418758LL, &P);
    v15 = P;
    v7 = v14;
    if ( !v14 )
    {
      v16 = v27;
      v17 = v29;
      v18 = v25;
      *((_DWORD *)P + 3) = 7;
      v15[2] = v16;
      *((_BYTE *)v15 + 80) = 1;
      v15[27] = a4;
      v15[5] = RawBindEndpointInspectComplete;
      v15[4] = v30;
      v15[3] = WfpAlepAuthorizeRawCompletion;
      v7 = WfpAlepAuthorizeOrClassifyRaw(
             v16,
             v18,
             v17,
             a4,
             &v26,
             v12,
             v11,
             v10,
             v9,
             (__int64)v15,
             0,
             v23,
             (__int64)v24,
             (__int64)v31);
    }
    if ( v15 )
      ExFreePoolWithTag(v15, 0);
    v4 = v27;
  }
  if ( v7 < 0 )
  {
    WfpReportStatus(v7, (int)"WfpAleAuthorizeRAW", 2562);
  }
  else if ( v24[0] )
  {
    return 259;
  }
  else if ( a4 )
  {
    WfpAleSetBoundLocalAddress(v4, a4);
  }
  return (unsigned int)v7;
}
