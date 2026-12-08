/*
 * XREFs of IppGetProxyLocalAddress
 * Callers:
 *     IppHandleNeighborSolicitation
 * Callees:
 *     HasPrefix
 *     IppCreateLocalAddress
 *     memcmp
 */

_DWORD *__fastcall IppGetProxyLocalAddress(volatile signed __int64 *a1, _BYTE *a2)
{
  volatile signed __int64 *v2; // rbx
  __int64 i; // r11
  unsigned int v6; // edi
  _QWORD *v7; // r11
  __int64 v8; // rdx
  char v9; // cl
  unsigned int v10; // eax
  char v11; // dl
  char v12; // cl
  char v13; // cl
  size_t v14; // rbx
  _DWORD *result; // rax
  __int64 v16; // r13
  int v17; // r12d
  size_t v18; // r9
  unsigned __int8 v19; // bp
  char v20; // bl
  __int64 v21; // r8
  int v22; // edi
  __int64 v23; // rdx
  char v24; // cl
  int Buf2; // [rsp+A0h] [rbp+8h] BYREF
  void *v26; // [rsp+B0h] [rbp+18h]

  v2 = a1 + 71;
  for ( i = *((_QWORD *)a1 + 71); ; i = *v7 )
  {
    if ( (volatile signed __int64 *)i == v2 )
    {
      return 0LL;
    }
    v6 = *(unsigned __int8 *)(i + 16);
    v26 = (void *)(i + 24);
    if ( HasPrefix(a2, (IN6_ADDR *)(i + 24), v6) )
    {
      break;
    }
  }
  v16 = *(_QWORD *)(*a1 + 40);
  v17 = *(_DWORD *)(v16 + 24);
  v18 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL);
  v19 = 8 * v18;
  if ( !v17 && (_BYTE)v6 != v19 )
  {
    v20 = *((_BYTE *)a1 + 393);
    v21 = v6 >> 3;
    v22 = v6 & 7;
    Buf2 = 0;
    if ( (_WORD)v18 )
    {
      v10 = 0;
      if ( v20 < 0 )
      {
        do
        {
          v8 = v10;
          if ( v10 < (unsigned int)v21 )
          {
            v9 = *((_BYTE *)v7 + v10 + 24);
          }
          else
          {
            v9 = 0;
          }
          ++v10;
          *((_BYTE *)&Buf2 + v8) = v9;
        }
        while ( v10 < (unsigned int)v18 );
      }
      else
      {
        do
        {
          v23 = v10;
          if ( v10 < (unsigned int)v21 )
          {
            v24 = *((_BYTE *)v7 + v10 + 24);
          }
          else
          {
            v24 = -1;
          }
          ++v10;
          *((_BYTE *)&Buf2 + v23) = v24;
        }
        while ( v10 < (unsigned int)v18 );
      }
    }
    if ( v22 )
    {
      v11 = -1 << (8 - v22);
      v12 = *((_BYTE *)v7 + v21 + 24);
      if ( v20 < 0 )
      {
        v13 = v11 & v12;
      }
      else
      {
        v13 = ~v11 | v12;
      }
      *((_BYTE *)&Buf2 + v21) = v13;
    }
    v14 = v18;
    if ( !memcmp(a2, &Buf2, v18) || !memcmp(a2, v26, v14) )
    {
      return 0LL;
    }
  }
  result = IppCreateLocalAddress(v16, a2, (unsigned int)(v17 != 0) + 1, a1, 17, -1, -1, v19, 0LL, 0, 0);
  if ( result )
  {
    if ( !*(_DWORD *)(v16 + 24) )
    {
      result[26] = 4;
    }
  }
  return result;
}
