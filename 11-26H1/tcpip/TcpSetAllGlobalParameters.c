/*
 * XREFs of TcpSetAllGlobalParameters @ 0x140161770
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     TcpDefaultGlobalParameters @ 0x14015EF24 (TcpDefaultGlobalParameters.c)
 *     TcpUpdateGlobalParameters @ 0x140161E1C (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalParameters @ 0x140162250 (TcpValidateGlobalParameters.c)
 */

__int64 __fastcall TcpSetAllGlobalParameters(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  unsigned __int16 v6; // dx
  _QWORD *v7; // rdi
  _OWORD *v8; // rdx
  _OWORD *v9; // rcx
  unsigned int v10; // ebx
  _OWORD v11[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 )
  {
    v3 = v1 - 2;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
        return 3221225474LL;
      if ( v4 != 1 )
        return 3221225485LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225507LL;
  v6 = **(_WORD **)(a1 + 16);
  if ( v6 != 2 && v6 != 23 )
    return 3221225485LL;
  v7 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, v6);
  if ( !v7 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    v11[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v11[1] = v11[0];
    v11[2] = v11[0];
    TcpDefaultGlobalParameters((__int64)v11);
    v8 = v11;
LABEL_18:
    TcpUpdateGlobalParameters(v7, v8);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(a1 + 40) >= 0x30u )
  {
    if ( !(unsigned __int8)TcpValidateGlobalParameters(*(_QWORD *)(a1 + 32)) )
    {
      v10 = -1073741811;
      goto LABEL_20;
    }
    v8 = v9;
    goto LABEL_18;
  }
LABEL_19:
  v10 = 0;
LABEL_20:
  InetDereferenceAf(v7);
  return v10;
}
