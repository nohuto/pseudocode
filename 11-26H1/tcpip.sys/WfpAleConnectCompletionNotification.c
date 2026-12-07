/*
 * XREFs of WfpAleConnectCompletionNotification
 * Callers:
 *     WfpAleConnectAcceptIndicate
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
 * Callees:
 *     __security_check_cookie
 *     WfpAlepFlowEstablishedNotification
 *     WfpReportStatus
 */

__int64 __fastcall WfpAleConnectCompletionNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int *a6,
        unsigned __int16 a7,
        int a8,
        int a9,
        char a10,
        __int64 a11,
        __int64 a12,
        _BYTE *a13)
{
  unsigned __int16 v14; // dx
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
  __int128 v28; // [rsp+C8h] [rbp-78h] BYREF
  BOOL v29; // [rsp+D8h] [rbp-68h]
  int v30; // [rsp+DCh] [rbp-64h]
  int v31; // [rsp+E0h] [rbp-60h]
  __int128 v32; // [rsp+E8h] [rbp-58h] BYREF
  unsigned __int16 *v33; // [rsp+F8h] [rbp-48h]
  __int64 v34; // [rsp+100h] [rbp-40h]
  _BYTE *v35; // [rsp+108h] [rbp-38h]
  __int64 v36; // [rsp+110h] [rbp-30h]
  __int64 v37; // [rsp+118h] [rbp-28h]
  __int128 v38; // [rsp+120h] [rbp-20h] BYREF
  __int128 v39; // [rsp+130h] [rbp-10h]
  __int64 v40; // [rsp+140h] [rbp+0h]

  v14 = a5;
  v16 = *(_WORD *)(a2 + 60);
  v30 = a9;
  v37 = a11;
  v36 = a12;
  v35 = a13;
  DWORD2(v28) = 0;
  *(_QWORD *)&v28 = 0LL;
  *(_QWORD *)((char *)&v32 + 4) = 0LL;
  LODWORD(v40) = 0;
  v26 = *(_BYTE *)(a4 + 24);
  v17 = *(unsigned int ***)(a4 + 16);
  v34 = a4;
  v31 = a3;
  v27 = v16;
  v38 = 0LL;
  v39 = 0LL;
  if ( v16 == 2 )
  {
    v18 = 52;
    v33 = (unsigned __int16 *)&unk_1401E5EB0;
    v14 = a5;
    v19 = 3;
    LODWORD(v32) = 3;
    v20 = 20;
    v21 = **v17;
    DWORD2(v28) = _byteswap_ulong(*a6);
    DWORD2(v32) = _byteswap_ulong(v21);
  }
  else
  {
    v18 = 54;
    v33 = (unsigned __int16 *)&unk_1401E5F04;
    v19 = 11;
    LODWORD(v32) = 11;
    v20 = 22;
    *((_QWORD *)&v32 + 1) = *v17;
    *((_QWORD *)&v28 + 1) = a6;
  }
  LODWORD(v28) = v19;
  v29 = a10 == 0;
  if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
  {
    *(_QWORD *)(a1 + 472) = a4;
  }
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
    v40 = 0LL;
    v22 = *(_QWORD *)(v34 + 8);
    v38 = 0LL;
    v39 = 0LL;
    v23 = WfpAlepFlowEstablishedNotification(
            a1,
            v18,
            v33,
            v31,
            v27,
            v34,
            &v32,
            a5,
            v26,
            *(_QWORD *)(v22 + 16),
            (__int64)a6,
            &v28,
            a7,
            v30,
            v37,
            a2,
            v29,
            a8,
            v36,
            0,
            v35,
            0LL,
            0,
            &v38);
    v24 = v23;
    if ( !v23 )
    {
      *(_DWORD *)(a2 + 44) = a8;
      if ( a10 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x100000u);
      }
    }
    if ( (int)v23 < 0 )
    {
      WfpReportStatus(v23, "WfpAleConnectCompletionNotification", 4103LL);
    }
    return v24;
  }
}
