/*
 * XREFs of WfpAlepReauthorizeOrReclassifyListen @ 0x140002A5C
 * Callers:
 *     WfpAleForceReclassifyLayer @ 0x1400025B0 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x140153AE0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAleSetSocketPropertyValue @ 0x140155B74 (WfpAleSetSocketPropertyValue.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140002C44 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, char a5)
{
  bool v6; // zf
  int v7; // ebx
  unsigned __int16 v8; // r12
  int v9; // r15d
  int v10; // r14d
  char v11; // di
  __int64 v12; // rsi
  __int64 result; // rax
  unsigned int **v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // [rsp+80h] [rbp-51h] BYREF
  char v18; // [rsp+81h] [rbp-50h]
  __int16 v19; // [rsp+82h] [rbp-4Fh]
  int v20; // [rsp+84h] [rbp-4Dh]
  int v21; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v22[12]; // [rsp+8Ch] [rbp-45h]
  void *v23; // [rsp+98h] [rbp-39h]
  __int64 v24; // [rsp+A0h] [rbp-31h]
  _OWORD v25[2]; // [rsp+A8h] [rbp-29h] BYREF
  int v26; // [rsp+C8h] [rbp-9h]

  v18 = a5;
  v24 = a4;
  v19 = a3;
  v6 = *(_WORD *)(a1 + 60) == 2;
  v7 = a2;
  v17 = 0;
  *(_QWORD *)v22 = 0LL;
  memset(v25, 0, sizeof(v25));
  v26 = 0;
  if ( v6 )
  {
    v20 = 36;
    v23 = &unk_1401E5180;
    v8 = 40;
    if ( !a2 )
    {
      *(_DWORD *)&v22[4] = 0;
      goto LABEL_4;
    }
    v14 = *(unsigned int ***)(a2 + 16);
    v21 = 3;
    *(_DWORD *)&v22[4] = _byteswap_ulong(**v14);
  }
  else
  {
    v21 = 11;
    LOWORD(v20) = 38;
    v23 = &unk_1401E51A0;
    v8 = 42;
    if ( !a2 )
    {
      *(_QWORD *)&v22[4] = 0LL;
LABEL_4:
      v9 = 0;
      v21 = 0;
      v10 = 0;
      v11 = 0;
      LOBYTE(v12) = 0;
      goto LABEL_5;
    }
    *(_QWORD *)&v22[4] = **(_QWORD **)(a2 + 16);
  }
  v15 = *(_QWORD *)(a2 + 8);
  v11 = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(v15 + 48);
  v12 = *(_QWORD *)(v15 + 16);
  v10 = *(_DWORD *)(v16 + 12);
  v9 = *(_DWORD *)(v16 + 16);
LABEL_5:
  if ( (unsigned int)KfdIsLayerEmpty(v8)
    && (*(_WORD *)(a1 + 62) || (unsigned int)KfdIsLayerEmpty((unsigned __int16)v20))
    && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
  {
    return 0LL;
  }
  result = WfpAlepAuthorizeOrClassifyListen(
             a1,
             v8,
             (_DWORD)v23,
             v7,
             (__int64)&v21,
             v19,
             v11,
             v12,
             v10,
             v9,
             v24,
             v18 == 0,
             v18,
             (__int64)&v17,
             (__int64)v25);
  if ( v17 )
    return 259LL;
  return result;
}
