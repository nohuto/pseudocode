/*
 * XREFs of IdpApplyQosOnPktList @ 0x140287594
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x140287690 (IdpCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1402880FC (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1402872F8 (IdpQosSetFlowOnInboundPkt.c)
 */

__int64 __fastcall IdpApplyQosOnPktList(_QWORD *a1, __int64 a2, __int64 a3, __int128 *a4, int a5)
{
  __int64 v5; // rax
  _DWORD *v6; // rsi
  __int64 v8; // rdx
  int v9; // eax
  char v10; // cl
  int v11; // eax
  __int128 v12; // xmm0
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  int v17; // [rsp+28h] [rbp-38h]
  __int128 v18; // [rsp+2Ch] [rbp-34h]
  _DWORD v19[8]; // [rsp+40h] [rbp-20h] BYREF

  v5 = *(_QWORD *)(a3 + 56);
  v6 = 0LL;
  v16 = 0LL;
  v8 = *(_QWORD *)(v5 + 72);
  v17 = a5;
  memset(v19, 0, 28);
  v18 = 0LL;
  if ( a5 )
  {
    switch ( a5 )
    {
      case 1:
        LOBYTE(v16) = *(_BYTE *)(v8 + 20);
        v9 = *(_DWORD *)(v8 + 24);
        break;
      case 2:
        LOBYTE(v16) = *(_BYTE *)(v8 + 28);
        v9 = *(_DWORD *)(v8 + 32);
        break;
      case 3:
        LOBYTE(v16) = *(_BYTE *)(v8 + 36);
        v9 = *(_DWORD *)(v8 + 40);
        break;
      default:
        LOBYTE(v16) = *(_BYTE *)(v8 + 44);
        v9 = *(_DWORD *)(v8 + 48);
        break;
    }
    HIDWORD(v16) = v9;
  }
  else
  {
    v10 = *(_BYTE *)(v8 + 8);
    HIDWORD(v16) = *(_DWORD *)(v8 + 12);
    v11 = *(_DWORD *)(v8 + 16);
    LOBYTE(v16) = v10;
    if ( v11 )
    {
      v12 = *a4;
      LOBYTE(v19[0]) = v10;
      v6 = v19;
      v19[1] = v11;
      *(_OWORD *)&v19[3] = v12;
    }
  }
  v13 = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v14 = IdpQosSetFlowOnInboundPkt((__int64)a1, &v16, v6);
      v13 = v14;
      if ( v14 )
        break;
      a1 = (_QWORD *)*a1;
      if ( !a1 )
        return v13;
    }
    WfpReportError(v14, "IdpApplyQosOnPktList");
  }
  return v13;
}
