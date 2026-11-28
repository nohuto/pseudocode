/*
 * XREFs of WfpAleAuthorizeListen @ 0x140024A34
 * Callers:
 *     InetInspectListen @ 0x14002496C (InetInspectListen.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140002C44 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  bool v7; // zf
  __int64 v8; // r14
  unsigned __int16 v9; // dx
  unsigned int **v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // r15
  unsigned int v14; // r12d
  int v15; // r13d
  signed int v16; // ebx
  __int64 v17; // rax
  __int16 v18; // cx
  unsigned __int16 *v19; // r8
  unsigned __int16 v20; // dx
  char v22[2]; // [rsp+80h] [rbp-41h] BYREF
  __int16 v23; // [rsp+82h] [rbp-3Fh]
  int v24; // [rsp+84h] [rbp-3Dh]
  __int128 v25; // [rsp+88h] [rbp-39h] BYREF
  __int64 v26; // [rsp+98h] [rbp-29h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-21h]
  unsigned __int16 *v28; // [rsp+A8h] [rbp-19h]
  _OWORD v29[2]; // [rsp+B0h] [rbp-11h] BYREF
  int v30; // [rsp+D0h] [rbp+Fh]

  v23 = a3;
  v26 = 0LL;
  v22[0] = 0;
  v7 = *(_WORD *)(a1 + 60) == 2;
  v8 = 0LL;
  *(_QWORD *)((char *)&v25 + 4) = 0LL;
  v27 = 0LL;
  memset(v29, 0, sizeof(v29));
  v30 = 0;
  if ( v7 )
  {
    v9 = 40;
    v24 = 40;
    v28 = (unsigned __int16 *)&unk_1401E57C0;
    if ( a2 )
    {
      v10 = *(unsigned int ***)(a2 + 16);
      LODWORD(v25) = 3;
      DWORD2(v25) = _byteswap_ulong(**v10);
      v11 = *(_QWORD *)(a2 + 8);
      v27 = *(_QWORD *)(v11 + 16);
LABEL_7:
      v12 = *(_QWORD *)(v11 + 48);
      v13 = *(_BYTE *)(a2 + 24);
      v14 = *(_DWORD *)(v12 + 12);
      v15 = *(_DWORD *)(v12 + 16);
      goto LABEL_10;
    }
    DWORD2(v25) = 0;
  }
  else
  {
    LODWORD(v25) = 11;
    v9 = 42;
    v24 = 42;
    v28 = (unsigned __int16 *)&unk_1401E57E0;
    if ( a2 )
    {
      v11 = *(_QWORD *)(a2 + 8);
      *((_QWORD *)&v25 + 1) = **(_QWORD **)(a2 + 16);
      v27 = *(_QWORD *)(v11 + 16);
      goto LABEL_7;
    }
    *((_QWORD *)&v25 + 1) = 0LL;
  }
  v15 = 0;
  LODWORD(v25) = 0;
  v14 = 0;
  v13 = 0;
LABEL_10:
  if ( !(unsigned int)KfdIsLayerEmpty(v9) || (v16 = 0, (*(_DWORD *)(a1 + 48) & 0x4000) != 0) )
  {
    v17 = WfpPoolAllocNonPaged(344LL, 1886418758LL, &v26);
    v8 = v26;
    v16 = v17;
    if ( !v17 )
    {
      v18 = v23;
      v19 = v28;
      v20 = v24;
      *(_DWORD *)(v26 + 12) = 1;
      *(_QWORD *)(v8 + 16) = a1;
      *(_QWORD *)(v8 + 40) = TcpCreateListenerInspectComplete;
      *(_QWORD *)(v8 + 32) = a5;
      *(_QWORD *)(v8 + 216) = a2;
      *(_WORD *)(v8 + 224) = v18;
      *(_BYTE *)(v8 + 80) = 1;
      *(_QWORD *)(v8 + 24) = WfpAlepAuthorizeListenCompletion;
      v16 = WfpAlepAuthorizeOrClassifyListen(
              a1,
              v20,
              v19,
              a2,
              &v25,
              v18,
              v13,
              v27,
              v14,
              v15,
              (_OWORD *)v8,
              0,
              0,
              (__int64)v22,
              (__int64)v29);
    }
  }
  if ( v22[0] )
  {
    v16 = 259;
  }
  else if ( !v16 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x20u);
    if ( !*(_QWORD *)(a1 + 536) )
      WfpAleInsertEndpoint(a1);
  }
  if ( v8 )
    WfpPoolFree(&v26);
  if ( v16 < 0 )
    WfpReportStatus(v16, (int)"WfpAleAuthorizeListen", 1471);
  return (unsigned int)v16;
}
