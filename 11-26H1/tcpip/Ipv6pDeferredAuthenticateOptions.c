/*
 * XREFs of Ipv6pDeferredAuthenticateOptions @ 0x1401A9C40
 * Callers:
 *     <none>
 * Callees:
 *     IpSecAhProcessData @ 0x14026DA28 (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv6pDeferredAuthenticateOptions(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  int v4; // edi
  __int64 result; // rax
  int v7; // r14d
  char *v8; // rdx
  int v9; // edi
  char *v10; // rbx
  int v11; // edi
  char v12; // al
  int v13; // esi
  int v14; // eax
  unsigned int v15; // ecx
  unsigned __int32 v16; // [rsp+50h] [rbp+8h] BYREF
  char v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(unsigned __int16 *)(a1 + 288);
  v16 = 0;
  result = IpSecAhProcessData(v3, &v17, 1LL);
  if ( (int)result < 0 )
    return result;
  v7 = v4;
  v8 = (char *)(a2 + 1);
  v9 = *(unsigned __int8 *)(a2 + 1);
  v10 = (char *)(a2 + 2);
  v11 = (8 * v9) | 6;
  while ( v11 )
  {
    v12 = *v10;
    if ( *v10 )
    {
      if ( v12 == -62 )
      {
        if ( !(_WORD)v7 )
          goto LABEL_15;
        result = IpSecAhProcessData(v3, v8, (unsigned int)((_DWORD)v10 - (_DWORD)v8 + 2));
        if ( (int)result < 0 )
          return result;
        v16 = _byteswap_ulong(_byteswap_ulong(*(_DWORD *)(v10 + 2)) - v7);
        result = IpSecAhProcessData(v3, &v16, 4LL);
        if ( (int)result < 0 )
          return result;
        v11 -= 6;
        v10 += 6;
        v8 = v10;
      }
      else
      {
        if ( (v12 & 0x20) == 0 )
        {
LABEL_15:
          LOBYTE(v13) = v10[1];
          v11 += -2 - (unsigned __int8)v13;
          goto LABEL_16;
        }
        result = IpSecAhProcessData(v3, v8, (unsigned int)((_DWORD)v10 - (_DWORD)v8 + 2));
        if ( (int)result < 0 )
          return result;
        v13 = (unsigned __int8)v10[1];
        result = IpSecAhProcessData(v3, &Zero, (unsigned __int8)v10[1]);
        if ( (int)result < 0 )
          return result;
        v11 += -2 - v13;
        v8 = &v10[v13 + 1 + 1];
LABEL_16:
        v10 += (unsigned __int8)v13 + 2;
      }
    }
    else
    {
      ++v10;
      --v11;
    }
  }
  if ( v8 == v10 )
    return 0LL;
  v14 = IpSecAhProcessData(v3, v8, (unsigned int)((_DWORD)v10 - (_DWORD)v8));
  v15 = 0;
  if ( v14 < 0 )
    return (unsigned int)v14;
  return v15;
}
