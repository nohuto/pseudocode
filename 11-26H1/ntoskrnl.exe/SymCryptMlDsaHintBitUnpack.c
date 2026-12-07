/*
 * XREFs of SymCryptMlDsaHintBitUnpack
 * Callers:
 *     SymCryptMlDsaSigDecode
 * Callees:
 *     memset_0
 */

__int64 __fastcall SymCryptMlDsaHintBitUnpack(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  int v8; // ecx
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  __int64 v11; // rcx
  unsigned int v12; // ecx

  v3 = 0LL;
  v4 = 0;
  if ( *a3 )
  {
    while ( 1 )
    {
      memset_0(&a3[((unsigned __int64)v4 << 10) | 8], 0, 0x400uLL);
      v8 = *(unsigned __int8 *)(a1 + 25);
      v9 = *(unsigned __int8 *)(a2 + v4 + v8);
      if ( v9 < (unsigned int)v3 || (unsigned __int8)v9 > (unsigned __int8)v8 )
      {
        return 32784;
      }
      v10 = v3;
      while ( (unsigned int)v3 < v9 )
      {
        if ( (unsigned int)v3 > v10 && *(_BYTE *)(a2 + (unsigned int)(v3 - 1)) >= *(_BYTE *)(a2 + v3) )
        {
          return 32784;
        }
        v11 = *(unsigned __int8 *)(a2 + v3);
        v3 = (unsigned int)(v3 + 1);
        *(_DWORD *)&a3[1024 * (unsigned __int64)v4 + 8 + 4 * v11] = 1;
      }
      if ( ++v4 >= (unsigned __int8)*a3 )
      {
        goto LABEL_10;
      }
    }
  }
  else
  {
LABEL_10:
    v12 = 0;
    while ( (unsigned int)v3 < *(unsigned __int8 *)(a1 + 25) )
    {
      if ( *(_BYTE *)(a2 + v3) )
      {
        return 32784;
      }
      v3 = (unsigned int)(v3 + 1);
    }
  }
  return v12;
}
