/*
 * XREFs of MiInitializeChannelRangesTemporary
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

void MiInitializeChannelRangesTemporary()
{
  __int64 v0; // r13
  char *v1; // rdx
  int v2; // r10d
  char *v3; // r8
  unsigned __int16 v4; // r9
  unsigned int v5; // eax
  unsigned __int64 v6; // rcx
  char *v7; // rax
  char v8; // al
  unsigned int v9; // eax
  unsigned int v10; // r11d
  unsigned int v11; // ecx
  int v12; // esi
  unsigned int i; // r10d
  unsigned int v14; // ecx
  unsigned int v15; // r12d
  char *v16; // r14
  char *v17; // r8
  __int64 j; // r9
  unsigned __int64 v19; // rcx
  unsigned int v20; // ecx
  __int64 v21; // r12
  unsigned int v22; // r10d
  int v23; // ebx
  unsigned int v24; // r9d
  unsigned int k; // ecx
  unsigned int v26; // edx
  char *v27; // rdi
  char *v28; // rdx
  __int64 m; // r8
  unsigned __int64 v30; // rax
  unsigned int v31; // ecx
  char *v32; // r8
  char *v33; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v34[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-38h]
  __int128 v36; // [rsp+50h] [rbp-28h] BYREF
  _QWORD savedregs[8]; // [rsp+78h] [rbp+0h] BYREF

  v0 = 0LL;
  v34[0] = 0;
  v33 = 0LL;
  v36 = 0LL;
  if ( !dword_140FC0218 )
  {
    return;
  }
  if ( byte_140E3699D )
  {
    return;
  }
  if ( !dword_140FC022C )
  {
    return;
  }
  v35 = 128;
  guard_dispatch_icall_no_overrides(31LL, 8LL, &v33, v34);
  v1 = v33;
  if ( !v33 )
  {
    return;
  }
  byte_140E2DAD8 = 0;
  v2 = 0;
  v3 = v33;
  if ( *(_QWORD *)v33 == -1LL )
  {
    goto LABEL_15;
  }
  do
  {
    v4 = *((_WORD *)v3 + 6);
    if ( (unsigned __int8)byte_140E2DAD8 <= v4 )
    {
      byte_140E2DAD8 = *((_WORD *)v3 + 6);
      v4 = *((_WORD *)v3 + 6);
    }
    if ( v3[14] )
    {
      v2 = 1;
    }
    else
    {
      v5 = *((unsigned __int16 *)v3 + 5);
      if ( v5 < 0x40 && v4 < 2u )
      {
        v6 = (unsigned __int64)(v4 + 2 * v5) >> 3;
        *((_BYTE *)savedregs + v6 + 8) |= 1 << ((v4 + 2 * v5) & 7);
        v1 = v33;
      }
    }
    v7 = v3;
    v3 += 16;
    byte_140E2DA4B = (v7 - v1) >> 4;
  }
  while ( *(_QWORD *)v3 != -1LL );
  if ( !v2 )
  {
LABEL_15:
    byte_140E2DAD8 = 0;
  }
  v8 = byte_140E2DAD8 + 1;
  byte_140E2DAD8 = v8;
  if ( v8 == 1 )
  {
    return;
  }
  if ( (unsigned __int8)v8 > 2u )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v1 == -1LL )
      {
        byte_140E2DAD8 = 2;
        break;
      }
      if ( *((_WORD *)v1 + 6) < 2u )
      {
        goto LABEL_40;
      }
      v9 = *((unsigned __int16 *)v1 + 5);
      if ( v9 >= 0x40 )
      {
        goto LABEL_40;
      }
      v10 = 2 * v9;
      v11 = v35 - 1;
      v12 = (((unsigned __int8)savedregs - 40) & 4) != 0LL ? 0x20 : 0;
      for ( i = v10 < v35 ? v10 : 0; ; i = 0 )
      {
        v34[1] = 0;
        if ( v11 - i == -1 )
        {
          v14 = -1;
          goto LABEL_31;
        }
        v15 = v12 + v11;
        LOBYTE(v0) = (((unsigned __int8)savedregs - 40) & 4) != 0;
        v16 = (char *)savedregs - 4 * v0 + 8;
        v17 = &v16[8 * ((unsigned __int64)(v12 + i) >> 6)];
        for ( j = ~*(_QWORD *)v17 | ((1LL << ((unsigned __int8)v12 + (unsigned __int8)i)) - 1); j == -1; j = ~*(_QWORD *)v17 )
        {
          v17 += 8;
          if ( v17 > &v16[8 * ((unsigned __int64)(v12 + v11) >> 6)] )
          {
            goto LABEL_28;
          }
        }
        _BitScanForward64(&v19, ~j);
        v14 = ((unsigned int)((v17 - v16) >> 3) << 6) + v19;
        if ( v14 > v15 )
        {
LABEL_28:
          v14 = -1;
          goto LABEL_31;
        }
        if ( v14 != -1 )
        {
          break;
        }
LABEL_31:
        if ( !i )
        {
          goto LABEL_36;
        }
        v20 = (2 * v9) | 1;
        if ( v20 > v35 )
        {
          v20 = v35;
        }
        v11 = v20 - 1;
      }
      v14 -= v12;
LABEL_36:
      if ( v14 < v10 || v14 >= v10 + 2 )
      {
        v0 = 0LL;
        *((_WORD *)v1 + 6) = 1;
        v1[14] = 0;
      }
      else
      {
        *((_WORD *)v1 + 6) = v14 & 1;
        v0 = 0LL;
      }
LABEL_40:
      v1 += 16;
    }
  }
  v21 = 0LL;
  v22 = 0;
  v23 = (((unsigned __int8)savedregs - 40) & 4) != 0LL ? 0x20 : 0;
  while ( 2 )
  {
    v24 = v22 < v35 ? v22 : 0;
    for ( k = v35 - 1; ; k = v31 - 1 )
    {
      if ( k - v24 == -1 )
      {
        v26 = -1;
        goto LABEL_54;
      }
      LOBYTE(v21) = (((unsigned __int8)savedregs - 40) & 4) != 0;
      v27 = (char *)savedregs - 4 * v21 + 8;
      v28 = &v27[8 * ((unsigned __int64)(v23 + v24) >> 6)];
      for ( m = ~*(_QWORD *)v28 | ((1LL << ((unsigned __int8)v23 + (unsigned __int8)v24)) - 1); m == -1; m = ~*(_QWORD *)v28 )
      {
        v28 += 8;
        if ( v28 > &v27[8 * ((unsigned __int64)(v23 + k) >> 6)] )
        {
          goto LABEL_51;
        }
      }
      _BitScanForward64(&v30, ~m);
      v26 = v30 + ((unsigned int)((v28 - v27) >> 3) << 6);
      if ( v26 > v23 + k )
      {
LABEL_51:
        v26 = -1;
        goto LABEL_54;
      }
      if ( v26 != -1 )
      {
        break;
      }
LABEL_54:
      if ( !v24 )
      {
        goto LABEL_59;
      }
      v31 = v22 + 1;
      v24 = 0;
      if ( v22 + 1 > v35 )
      {
        v31 = v35;
      }
    }
    v26 -= v23;
LABEL_59:
    if ( v26 != -1 && v26 >= v22 )
    {
      v32 = v33;
      v22 = v26 + 1;
      while ( *(_QWORD *)v32 != -1LL )
      {
        if ( *((unsigned __int16 *)v32 + 5) == v26 >> 1 && *((_WORD *)v32 + 6) == (v26 & 1) )
        {
          v32[14] = 0;
        }
        v32 += 16;
      }
      continue;
    }
    break;
  }
  qword_140E2DAA8 = v33;
}
