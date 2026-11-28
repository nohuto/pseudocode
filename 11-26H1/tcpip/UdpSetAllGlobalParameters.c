/*
 * XREFs of UdpSetAllGlobalParameters @ 0x14016B480
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     UdpUpdateGlobalParameters @ 0x14016B5E4 (UdpUpdateGlobalParameters.c)
 */

__int64 __fastcall UdpSetAllGlobalParameters(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  unsigned __int16 v6; // dx
  __int64 v7; // rax
  _QWORD *v8; // rdi
  __int16 *v9; // rdx
  __int16 v10; // [rsp+30h] [rbp+8h] BYREF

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
  v7 = InetFindAndReferenceAf((__int64)&UdpInetTransport, v6);
  v8 = (_QWORD *)v7;
  if ( !v7 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    v10 = 0;
    v9 = &v10;
LABEL_17:
    UdpUpdateGlobalParameters(v7, v9);
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 40) >= 2u )
  {
    v9 = *(__int16 **)(a1 + 32);
    goto LABEL_17;
  }
LABEL_18:
  InetDereferenceAf(v8);
  return 0LL;
}
