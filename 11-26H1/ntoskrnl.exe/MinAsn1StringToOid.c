/*
 * XREFs of MinAsn1StringToOid
 * Callers:
 *     I_MinCryptCheckEKURequirements
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall MinAsn1StringToOid(_BYTE *a1, _BYTE **a2)
{
  _BYTE *v3; // r9
  __int64 v4; // rbx
  int v5; // r8d
  int v6; // r10d
  unsigned int v7; // edx
  unsigned int v8; // r10d
  unsigned int v9; // ebx
  char v10; // dl
  int v11; // eax
  unsigned int v12; // edi
  char v13; // cl
  unsigned int v14; // r15d
  char *v15; // r12
  unsigned int v16; // ecx
  size_t v17; // rax
  char v18; // dl
  size_t v19; // r14
  _BYTE *v20; // rax
  char Src; // [rsp+20h] [rbp-69h] BYREF
  char v23; // [rsp+21h] [rbp-68h]
  char v24; // [rsp+22h] [rbp-67h]
  char v25; // [rsp+23h] [rbp-66h]
  char v26; // [rsp+24h] [rbp-65h]
  int v27; // [rsp+30h] [rbp-59h]
  unsigned int v28; // [rsp+34h] [rbp-55h]

  v3 = a1;
  if ( !a1 )
  {
    return 0xFFFFFFFFLL;
  }
  v4 = 0LL;
  v5 = 0;
  v27 = 0;
  while ( 1 )
  {
    v6 = (char)*v3;
    if ( !*v3 )
    {
      break;
    }
    if ( (unsigned __int8)(v6 - 48) > 9u )
    {
      if ( (unsigned int)(v5 - 1) > 9 )
      {
        return 0xFFFFFFFFLL;
      }
      if ( (_BYTE)v6 != 46 )
      {
        return 0xFFFFFFFFLL;
      }
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= 0x1F )
      {
        return 0xFFFFFFFFLL;
      }
      *(&v27 + v4) = 0;
      v5 = 0;
    }
    else
    {
      v7 = *(&v27 + v4);
      v8 = v6 + 2 * (v7 + 4 * (v7 - 6));
      if ( v8 < v7 )
      {
        return 0xFFFFFFFFLL;
      }
      *(&v27 + v4) = v8;
      ++v5;
    }
    ++v3;
  }
  if ( !v5 )
  {
    return 0xFFFFFFFFLL;
  }
  v9 = v4 + 1;
  if ( v9 < 2 )
  {
    return 0xFFFFFFFFLL;
  }
  v10 = v28;
  if ( v28 >= 0x28 || v28 + 40 * v27 > 0x7F || *(_DWORD *)a2 < 3u )
  {
    return 0xFFFFFFFFLL;
  }
  v11 = 130;
  v12 = 3;
  if ( *(_DWORD *)a2 < 0x82u )
  {
    v11 = *(_DWORD *)a2;
  }
  v13 = v27;
  *(_DWORD *)a2 = v11;
  v14 = 2;
  *a2[1] = 6;
  a2[1][2] = v10 + 40 * v13;
  v15 = a2[1] + 3;
  while ( v14 < v9 )
  {
    v16 = *(&v27 + v14);
    if ( v16 >= 0x80 )
    {
      v18 = *(&v27 + v14) & 0x7F;
      if ( v16 >= 0x4000 )
      {
        if ( v16 >= 0x200000 )
        {
          if ( v16 >= 0x10000000 )
          {
            v25 = (v16 >> 7) | 0x80;
            Src = (v16 >> 28) | 0x80;
            v17 = 5LL;
            v23 = (v16 >> 21) | 0x80;
            v24 = (v16 >> 14) | 0x80;
            v26 = v18;
          }
          else
          {
            v24 = (v16 >> 7) | 0x80;
            v17 = 4LL;
            Src = (v16 >> 21) | 0x80;
            v23 = (v16 >> 14) | 0x80;
            v25 = v18;
          }
        }
        else
        {
          v23 = (v16 >> 7) | 0x80;
          v17 = 3LL;
          Src = (v16 >> 14) | 0x80;
          v24 = v18;
        }
      }
      else
      {
        Src = (v16 >> 7) | 0x80;
        v17 = 2LL;
        v23 = v18;
      }
    }
    else
    {
      Src = *(&v27 + v14);
      v17 = 1LL;
    }
    v12 += v17;
    v19 = v17;
    if ( v12 > *(_DWORD *)a2 )
    {
      return 0xFFFFFFFFLL;
    }
    memmove(v15, &Src, v17);
    v15 += v19;
    ++v14;
  }
  v20 = a2[1];
  *(_DWORD *)a2 = v12;
  v20[1] = v12 - 2;
  return *(unsigned int *)a2;
}
