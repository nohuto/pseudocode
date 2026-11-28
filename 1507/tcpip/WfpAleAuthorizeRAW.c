/*
 * XREFs of WfpAleAuthorizeRAW @ 0x1C009F9B4
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C00943C0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0079198 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0081748 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeRAW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  int v7; // edi
  unsigned __int16 v8; // r13
  int v9; // r15d
  __int64 v10; // r14
  char v11; // si
  unsigned int **v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // [rsp+58h] [rbp-A8h]
  _BYTE v18[8]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v20; // [rsp+88h] [rbp-78h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  _QWORD v23[42]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v24[10]; // [rsp+1F0h] [rbp+F0h] BYREF

  v4 = 0;
  v22 = a3;
  v21 = a1;
  v18[0] = 0;
  v24[0] = 0;
  v7 = 0;
  memset(&v24[2], 0, 0x20uLL);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v20 = (unsigned __int16 *)&unk_1C0190240;
    v8 = 36;
    if ( !a4 )
    {
      DWORD2(v19) = 0;
LABEL_4:
      v9 = 0;
      LODWORD(v19) = 0;
      LOBYTE(v10) = 0;
      v11 = 0;
      goto LABEL_5;
    }
    v13 = *(unsigned int ***)(a4 + 16);
    LODWORD(v19) = 3;
    DWORD2(v19) = _byteswap_ulong(**v13);
  }
  else
  {
    v8 = 38;
    v20 = (unsigned __int16 *)&unk_1C0190260;
    if ( !a4 )
    {
      *((_QWORD *)&v19 + 1) = 0LL;
      goto LABEL_4;
    }
    v14 = *(_QWORD **)(a4 + 16);
    LODWORD(v19) = 11;
    *((_QWORD *)&v19 + 1) = *v14;
  }
  v15 = *(_QWORD *)(a4 + 8);
  v11 = *(_BYTE *)(a4 + 24);
  v16 = *(_QWORD *)(v15 + 40);
  v10 = *(_QWORD *)(v15 + 16);
  v9 = *(_DWORD *)(v16 + 20);
  v4 = *(_DWORD *)(v16 + 24);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    memset(v23, 0, sizeof(v23));
    v23[5] = RawBindEndpointInspectComplete;
    v23[4] = v22;
    v23[3] = WfpAlepAuthorizeRawCompletion;
    HIDWORD(v23[1]) = 7;
    v23[2] = v21;
    LOBYTE(v23[9]) = 1;
    v23[26] = a4;
    v7 = WfpAlepAuthorizeOrClassifyRaw(
           v21,
           v8,
           v20,
           a4,
           &v19,
           v11,
           v10,
           v9,
           v4,
           (__int64)v23,
           0,
           v17,
           (__int64)v18,
           (__int64)v24);
  }
  if ( v7 >= 0 )
  {
    if ( v18[0] )
    {
      return 259;
    }
    else if ( a4 )
    {
      WfpAleSetBoundLocalAddress(v21, a4);
    }
  }
  return (unsigned int)v7;
}
