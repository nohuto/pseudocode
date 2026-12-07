/*
 * XREFs of Ipv6pDeferredAuthenticateOptions
 * Callers:
 *     <none>
 * Callees:
 *     IpSecAhProcessData
 */

__int64 __fastcall Ipv6pDeferredAuthenticateOptions(__int64 a1, __int64 a2, UCHAR a3)
{
  __int64 v3; // rbp
  int v4; // edi
  __int64 result; // rax
  int v7; // r14d
  UCHAR *v8; // rdx
  int v9; // edi
  __int64 v10; // rbx
  int v11; // edi
  UCHAR v12; // al
  ULONG v13; // esi
  int v14; // eax
  unsigned int v15; // ecx
  unsigned __int32 v16; // [rsp+50h] [rbp+8h] BYREF
  UCHAR v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(unsigned __int16 *)(a1 + 288);
  v16 = 0;
  result = IpSecAhProcessData(v3, &v17, 1u);
  if ( (int)result < 0 )
  {
    return result;
  }
  v7 = v4;
  v8 = (UCHAR *)(a2 + 1);
  v9 = *(unsigned __int8 *)(a2 + 1);
  v10 = a2 + 2;
  v11 = (8 * v9) | 6;
  while ( v11 )
  {
    v12 = *(_BYTE *)v10;
    if ( *(_BYTE *)v10 )
    {
      if ( v12 == 0xC2 )
      {
        if ( !(_WORD)v7 )
        {
          goto LABEL_15;
        }
        result = IpSecAhProcessData(v3, v8, (int)v10 - (int)v8 + 2);
        if ( (int)result < 0 )
        {
          return result;
        }
        v16 = _byteswap_ulong(_byteswap_ulong(*(_DWORD *)(v10 + 2)) - v7);
        result = IpSecAhProcessData(v3, (UCHAR *)&v16, 4u);
        if ( (int)result < 0 )
        {
          return result;
        }
        v11 -= 6;
        v10 += 6LL;
        v8 = (UCHAR *)v10;
      }
      else
      {
        if ( (v12 & 0x20) == 0 )
        {
LABEL_15:
          LOBYTE(v13) = *(_BYTE *)(v10 + 1);
          v11 += -2 - (unsigned __int8)v13;
          goto LABEL_16;
        }
        result = IpSecAhProcessData(v3, v8, (int)v10 - (int)v8 + 2);
        if ( (int)result < 0 )
        {
          return result;
        }
        v13 = *(unsigned __int8 *)(v10 + 1);
        result = IpSecAhProcessData(v3, Zero, v13);
        if ( (int)result < 0 )
        {
          return result;
        }
        v11 += -2 - v13;
        v8 = (UCHAR *)(v10 + v13 + 1 + 1LL);
LABEL_16:
        v10 += (unsigned __int8)v13 + 2LL;
      }
    }
    else
    {
      ++v10;
      --v11;
    }
  }
  if ( v8 == (UCHAR *)v10 )
  {
    return 0LL;
  }
  v14 = IpSecAhProcessData(v3, v8, (int)v10 - (int)v8);
  v15 = 0;
  if ( v14 < 0 )
  {
    return (unsigned int)v14;
  }
  return v15;
}
