/*
 * XREFs of WfpAleConnectCompletionNotification @ 0x1400E9450
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     WfpAleConnectAcceptIndicate @ 0x1400E7510 (WfpAleConnectAcceptIndicate.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1400E9720 (WfpAlepFlowEstablishedNotification.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleConnectCompletionNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        int a8,
        int a9,
        char a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int16 v14; // dx
  __int16 v16; // cx
  unsigned int **v17; // rax
  unsigned __int16 v18; // r15
  int v19; // r8d
  unsigned __int16 v20; // r13
  unsigned int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // esi
  char v26; // [rsp+C0h] [rbp-80h]
  __int16 v27; // [rsp+C6h] [rbp-7Ah]
  __int64 v28; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int *v29; // [rsp+D0h] [rbp-70h]
  BOOL v30; // [rsp+D8h] [rbp-68h]
  int v31; // [rsp+DCh] [rbp-64h]
  int v32; // [rsp+E0h] [rbp-60h]
  int v33; // [rsp+E8h] [rbp-58h] BYREF
  _BYTE v34[12]; // [rsp+ECh] [rbp-54h]
  void *v35; // [rsp+F8h] [rbp-48h]
  __int64 v36; // [rsp+100h] [rbp-40h]
  __int64 v37; // [rsp+108h] [rbp-38h]
  __int64 v38; // [rsp+110h] [rbp-30h]
  __int64 v39; // [rsp+118h] [rbp-28h]
  __int128 v40; // [rsp+120h] [rbp-20h] BYREF
  __int128 v41; // [rsp+130h] [rbp-10h]
  __int64 v42; // [rsp+140h] [rbp+0h]

  v14 = a5;
  v16 = *(_WORD *)(a2 + 60);
  v31 = a9;
  v39 = a11;
  v38 = a12;
  v37 = a13;
  LODWORD(v29) = 0;
  v28 = 0LL;
  *(_QWORD *)v34 = 0LL;
  LODWORD(v42) = 0;
  v26 = *(_BYTE *)(a4 + 24);
  v17 = *(unsigned int ***)(a4 + 16);
  v36 = a4;
  v32 = a3;
  v27 = v16;
  v40 = 0LL;
  v41 = 0LL;
  if ( v16 == 2 )
  {
    v18 = 52;
    v35 = &unk_1401E5EB0;
    v14 = a5;
    v19 = 3;
    v33 = 3;
    v20 = 20;
    v21 = **v17;
    LODWORD(v29) = _byteswap_ulong(*a6);
    *(_DWORD *)&v34[4] = _byteswap_ulong(v21);
  }
  else
  {
    v18 = 54;
    v35 = &unk_1401E5F04;
    v19 = 11;
    v33 = 11;
    v20 = 22;
    *(_QWORD *)&v34[4] = *v17;
    v29 = a6;
  }
  LODWORD(v28) = v19;
  v30 = a10 == 0;
  if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
    *(_QWORD *)(a1 + 472) = a4;
  *(_WORD *)(a1 + 62) = v14;
  if ( (unsigned __int8)KfdIsLayerEmpty(v18) && (unsigned int)KfdIsLayerEmpty(v20) )
  {
    if ( a10 )
    {
      *(_DWORD *)(a2 + 44) = a8;
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x100000u);
    }
    return 0LL;
  }
  else
  {
    v42 = 0LL;
    v22 = *(_QWORD *)(v36 + 8);
    v40 = 0LL;
    v41 = 0LL;
    v23 = WfpAlepFlowEstablishedNotification(
            a1,
            v18,
            (_DWORD)v35,
            v32,
            v27,
            v36,
            (__int64)&v33,
            a5,
            v26,
            *(_QWORD *)(v22 + 16),
            (__int64)a6,
            (__int64)&v28,
            a7,
            v31,
            v39,
            a2,
            v30,
            a8,
            v38,
            0,
            v37,
            0LL,
            0,
            (__int64)&v40);
    v24 = v23;
    if ( !v23 )
    {
      *(_DWORD *)(a2 + 44) = a8;
      if ( a10 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x100000u);
    }
    if ( (int)v23 < 0 )
      WfpReportStatus(v23, (int)"WfpAleConnectCompletionNotification", 4103);
    return v24;
  }
}
