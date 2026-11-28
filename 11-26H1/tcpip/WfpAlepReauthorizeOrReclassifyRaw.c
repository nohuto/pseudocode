/*
 * XREFs of WfpAlepReauthorizeOrReclassifyRaw @ 0x140178F0C
 * Callers:
 *     WfpAlepAuthorizeRawCompletion @ 0x140178C50 (WfpAlepAuthorizeRawCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140003D9C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1400AEC80 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyRaw(_QWORD *a1)
{
  __int64 v1; // r14
  int v2; // edi
  __int16 v4; // si
  __int64 v5; // r9
  unsigned __int16 *v6; // r11
  unsigned int **v7; // rax
  char v8; // dl
  __int64 v9; // r8
  int v10; // eax
  int v11; // r10d
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  volatile signed __int32 *v17; // rax
  int v19; // [rsp+58h] [rbp-21h]
  _BYTE v20[8]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v21; // [rsp+78h] [rbp-1h] BYREF
  __int128 v22; // [rsp+88h] [rbp+Fh] BYREF
  __int128 v23; // [rsp+98h] [rbp+1Fh]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]

  v1 = a1[2];
  v24 = 0LL;
  v2 = 0;
  DWORD1(v21) = 0;
  v22 = 0LL;
  v20[0] = 0;
  v23 = 0LL;
  if ( *(_WORD *)(v1 + 60) == 2 )
  {
    v4 = 36;
    if ( (unsigned int)KfdIsLayerEmpty(36LL) )
      goto LABEL_14;
    v5 = a1[27];
    v6 = (unsigned __int16 *)&unk_1401E61D0;
    if ( v5 )
    {
      v7 = *(unsigned int ***)(v5 + 16);
      LODWORD(v21) = 3;
      DWORD2(v21) = _byteswap_ulong(**v7);
LABEL_9:
      v13 = *(_QWORD *)(v5 + 8);
      v8 = *(_BYTE *)(v5 + 24);
      v14 = *(_QWORD *)(v13 + 48);
      v9 = *(_QWORD *)(v13 + 16);
      v10 = *(_DWORD *)(v14 + 12);
      v11 = *(_DWORD *)(v14 + 16);
      goto LABEL_12;
    }
    v8 = 0;
    DWORD2(v21) = 0;
    LOBYTE(v9) = 0;
    v10 = 0;
    v11 = 0;
  }
  else
  {
    v4 = 38;
    if ( (unsigned int)KfdIsLayerEmpty(38LL) )
      goto LABEL_14;
    v5 = a1[27];
    v6 = (unsigned __int16 *)&unk_1401E61F4;
    if ( v5 )
    {
      v12 = *(_QWORD **)(v5 + 16);
      LODWORD(v21) = 11;
      *((_QWORD *)&v21 + 1) = *v12;
      goto LABEL_9;
    }
    v8 = 0;
    *((_QWORD *)&v21 + 1) = 0LL;
    LOBYTE(v9) = 0;
    v10 = 0;
    v11 = 0;
    v5 = 0LL;
  }
  LODWORD(v21) = 0;
LABEL_12:
  v24 = 0LL;
  v15 = a1[2];
  v22 = 0LL;
  LODWORD(v22) = 4097;
  v23 = 0LL;
  v2 = WfpAlepAuthorizeOrClassifyRaw(
         v15,
         v4,
         v6,
         v5,
         &v21,
         v8,
         v9,
         v10,
         v11,
         (__int64)a1,
         1,
         v19,
         (__int64)v20,
         (__int64)&v22);
  if ( v20[0] )
    return 259;
LABEL_14:
  if ( v2 < 0 )
  {
    v17 = (volatile signed __int32 *)a1[7];
    if ( v17 )
      _InterlockedIncrement(v17);
  }
  else
  {
    v16 = a1[27];
    if ( v16 )
      WfpAleSetBoundLocalAddress(v1, v16);
  }
  return (unsigned int)v2;
}
