/*
 * XREFs of Ipv4pDeferredAuthenticateIpv4Header @ 0x1401A5A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IpSecAhProcessData @ 0x14026DA28 (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv4pDeferredAuthenticateIpv4Header(__int64 a1, __int128 *a2, char a3)
{
  __int128 v3; // xmm0
  __int64 v5; // r14
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned __int8 v8; // al
  unsigned int v9; // ebp
  unsigned __int8 *v10; // rdx
  int v11; // r8d
  unsigned __int8 v12; // r9
  int v13; // edi
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+30h] [rbp-38h]

  v3 = *a2;
  v5 = *(_QWORD *)(a1 + 8);
  v15 = *((_DWORD *)a2 + 4);
  v14 = v3;
  BYTE1(v14) = BYTE1(v3) & 3;
  WORD1(v14) = __ROR2__(__ROR2__(WORD1(v3), 8) - *(_WORD *)(a1 + 288), 8);
  BYTE9(v14) = a3;
  WORD3(v14) = 0;
  BYTE8(v14) = 0;
  v6 = 20;
  WORD5(v14) = 0;
  result = IpSecAhProcessData(v5, &v14, 20LL);
  if ( (int)result >= 0 )
  {
    v8 = 4 * (v14 & 0xF);
    if ( v8 != 20 )
    {
      v9 = v8;
      while ( v6 < v9 )
      {
        v10 = (unsigned __int8 *)a2 + v6;
        v11 = *v10;
        if ( (unsigned __int8)v11 > 1u )
          v12 = *((_BYTE *)a2 + v6 + 1);
        else
          v12 = 1;
        if ( (_BYTE)v11 && v11 != 1 && v11 != 130 && (unsigned int)(v11 - 148) >= 2 )
          v10 = (unsigned __int8 *)&Zero;
        v13 = v12;
        result = IpSecAhProcessData(v5, v10, v12);
        if ( (int)result < 0 )
          return result;
        v6 += v13;
      }
    }
    return 0LL;
  }
  return result;
}
