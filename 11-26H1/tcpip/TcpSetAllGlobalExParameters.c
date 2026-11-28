/*
 * XREFs of TcpSetAllGlobalExParameters @ 0x140161660
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     TcpUpdateGlobalExParameters @ 0x140161D24 (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1401621C8 (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpSetAllGlobalExParameters(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  unsigned __int16 v6; // dx
  _QWORD *v7; // rdi
  __int64 *v8; // rdx
  __int64 *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  __int16 v12; // [rsp+28h] [rbp-8h]
  char v13; // [rsp+2Ah] [rbp-6h]
  bool v14; // [rsp+2Bh] [rbp-5h]
  __int16 v15; // [rsp+2Ch] [rbp-4h]
  char v16; // [rsp+2Eh] [rbp-2h]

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
    v15 = 257;
    v8 = &v11;
    v11 = 1000LL;
    v14 = TcpipIsServerSKU == 0;
    v12 = 256;
    v13 = 4;
    v16 = 1;
LABEL_18:
    TcpUpdateGlobalExParameters(v7, v8, 0LL);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(a1 + 40) >= 0x10u )
  {
    if ( !(unsigned __int8)TcpValidateGlobalExParameters(*(_QWORD *)(a1 + 32)) )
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
