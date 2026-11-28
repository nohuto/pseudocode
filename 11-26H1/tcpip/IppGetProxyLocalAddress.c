/*
 * XREFs of IppGetProxyLocalAddress @ 0x14008C130
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     HasPrefix @ 0x14008C350 (HasPrefix.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppGetProxyLocalAddress(__int64 a1, const void *a2)
{
  __int64 v2; // rbx
  __int64 i; // r11
  unsigned int v6; // edi
  __int64 v7; // r8
  _QWORD *v8; // r11
  __int64 v9; // rdx
  char v10; // cl
  unsigned int v11; // eax
  char v12; // dl
  char v13; // cl
  char v14; // cl
  size_t v15; // rbx
  __int64 result; // rax
  __int64 v17; // r13
  int v18; // r12d
  size_t v19; // r9
  unsigned __int8 v20; // bp
  char v21; // bl
  __int64 v22; // r8
  int v23; // edi
  __int64 v24; // rdx
  char v25; // cl
  int Buf2; // [rsp+A0h] [rbp+8h] BYREF
  void *v27; // [rsp+B0h] [rbp+18h]

  v2 = a1 + 568;
  for ( i = *(_QWORD *)(a1 + 568); ; i = *v8 )
  {
    if ( i == v2 )
      return 0LL;
    v6 = *(unsigned __int8 *)(i + 16);
    v7 = *(unsigned __int8 *)(i + 16);
    v27 = (void *)(i + 24);
    if ( (unsigned __int8)HasPrefix(a2, i + 24, v7) )
      break;
  }
  v17 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v18 = *(_DWORD *)(v17 + 24);
  v19 = *(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 6LL);
  v20 = 8 * v19;
  if ( !v18 && (_BYTE)v6 != v20 )
  {
    v21 = *(_BYTE *)(a1 + 393);
    v22 = v6 >> 3;
    v23 = v6 & 7;
    Buf2 = 0;
    if ( (_WORD)v19 )
    {
      v11 = 0;
      if ( v21 < 0 )
      {
        do
        {
          v9 = v11;
          if ( v11 < (unsigned int)v22 )
            v10 = *((_BYTE *)v8 + v11 + 24);
          else
            v10 = 0;
          ++v11;
          *((_BYTE *)&Buf2 + v9) = v10;
        }
        while ( v11 < (unsigned int)v19 );
      }
      else
      {
        do
        {
          v24 = v11;
          if ( v11 < (unsigned int)v22 )
            v25 = *((_BYTE *)v8 + v11 + 24);
          else
            v25 = -1;
          ++v11;
          *((_BYTE *)&Buf2 + v24) = v25;
        }
        while ( v11 < (unsigned int)v19 );
      }
    }
    if ( v23 )
    {
      v12 = -1 << (8 - v23);
      v13 = *((_BYTE *)v8 + v22 + 24);
      if ( v21 < 0 )
        v14 = v12 & v13;
      else
        v14 = ~v12 | v13;
      *((_BYTE *)&Buf2 + v22) = v14;
    }
    v15 = v19;
    if ( !memcmp(a2, &Buf2, v19) || !memcmp(a2, v27, v15) )
      return 0LL;
  }
  result = IppCreateLocalAddress(v17, a2, (unsigned int)(v18 != 0) + 1, a1, 17, -1, -1, v20, 0LL, 0, 0);
  if ( result )
  {
    if ( !*(_DWORD *)(v17 + 24) )
      *(_DWORD *)(result + 104) = 4;
  }
  return result;
}
