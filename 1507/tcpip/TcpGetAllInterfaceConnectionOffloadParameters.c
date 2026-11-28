/*
 * XREFs of TcpGetAllInterfaceConnectionOffloadParameters @ 0x1C0118FF0
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryConnectionOffloadSupport @ 0x1C012465C (OlmQueryConnectionOffloadSupport.c)
 */

__int64 __fastcall TcpGetAllInterfaceConnectionOffloadParameters(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  __int64 v4; // rdx
  int v5; // eax
  char v6; // cl
  int v7; // eax
  int v8; // [rsp+40h] [rbp-18h] BYREF
  _DWORD v9[5]; // [rsp+44h] [rbp-14h] BYREF
  char v10; // [rsp+70h] [rbp+18h] BYREF
  char v11; // [rsp+78h] [rbp+20h] BYREF
  char v12; // [rsp+80h] [rbp+28h] BYREF
  int v13; // [rsp+88h] [rbp+30h] BYREF

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
  }
  else if ( *(_DWORD *)(a1 + 24) >= 8u )
  {
    if ( (int)OlmQueryConnectionOffloadSupport(
                **(_QWORD **)(a1 + 16),
                (unsigned int)&v13,
                (unsigned int)&v8,
                (unsigned int)&v12,
                (__int64)&v11,
                (__int64)&v10,
                (__int64)v9) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 64) >= 0x10u )
      {
        v4 = *(_QWORD *)(a1 + 56);
        v5 = v13;
        v6 = v10;
        *(_DWORD *)(a1 + 64) = 16;
        *(_DWORD *)v4 = v5;
        *(_DWORD *)(v4 + 4) = v8;
        v7 = (*(_DWORD *)(v4 + 12) ^ v9[0]) & 0xF;
        *(_BYTE *)(v4 + 8) = v12 & 1 | *(_BYTE *)(v4 + 8) & 0xF8 | (2 * (v11 & 1 | (2 * (v6 & 1))));
        *(_DWORD *)(v4 + 12) ^= v7;
      }
      return 0LL;
    }
    else
    {
      return 2147483674LL;
    }
  }
  else
  {
    return 3221225507LL;
  }
  return result;
}
