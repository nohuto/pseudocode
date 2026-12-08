/*
 * XREFs of MiClearMirrorBitmaps
 * Callers:
 *     MiHotRemoveHugeRange
 *     MiRemovePhysicalMemory
 * Callees:
 *     RtlClearBitsEx
 */

__int64 __fastcall MiClearMirrorBitmaps(int a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // r15d
  unsigned __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  _RTL_BITMAP_EX *v8; // r13
  unsigned __int64 v9; // rbp
  __int64 v10; // r12
  __int64 *v11; // r15
  __int64 v12; // r14
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rdx
  __int64 i; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 SizeOfBitMap; // r9
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rsi
  _QWORD *v24; // r8
  __int64 j; // r9
  unsigned __int64 v26; // r9
  __int64 v27; // rdi
  __int64 v28; // rcx
  unsigned __int64 k; // rax
  unsigned __int64 *v30; // rax
  unsigned __int64 v31; // r11
  __int64 v32; // r8
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // r9
  volatile signed __int32 *v36; // r8
  unsigned int v37; // eax
  unsigned __int64 v38; // rcx
  int v39; // [rsp+20h] [rbp-58h]
  unsigned __int64 v40; // [rsp+28h] [rbp-50h]
  int v41; // [rsp+30h] [rbp-48h]
  __int64 v42; // [rsp+38h] [rbp-40h]
  __int64 v44; // [rsp+90h] [rbp+18h]
  int v45; // [rsp+98h] [rbp+20h]

  v44 = a3;
  v3 = 0;
  v39 = dword_140E2F068;
  v4 = a2;
  result = a1;
  v42 = a1;
  v45 = 0;
  do
  {
    if ( !dword_140E2F0F8[result] )
    {
      goto LABEL_58;
    }
    v41 = v3;
    v6 = 2LL * (unsigned int)v3;
    v7 = v4 + a3;
    v40 = v4 + a3;
    v8 = (_RTL_BITMAP_EX *)&qword_140E2F0B8[4 * result + v6];
    v9 = v4;
    v10 = a3;
    v11 = (__int64 *)((char *)&unk_140E2F0C0 + 32 * result + v6 * 8);
    do
    {
      v12 = *v11;
      v13 = v9 & -(__int64)(v9 < v8->SizeOfBitMap);
      v14 = v8->SizeOfBitMap - 1;
      while ( 1 )
      {
        if ( v14 - v13 == -1LL )
        {
          goto LABEL_6;
        }
        v16 = (_QWORD *)(v12 + 8 * (v13 >> 6));
        for ( i = ~*v16 | ((1LL << v13) - 1); i == -1; i = ~*v16 )
        {
          if ( (unsigned __int64)++v16 > v12 + 8 * (v14 >> 6) )
          {
            goto LABEL_6;
          }
        }
        _BitScanForward64(&v18, ~i);
        v15 = v18 + (((__int64)v16 - v12) >> 3 << 6);
        if ( v15 > v14 )
        {
LABEL_6:
          v15 = -1LL;
        }
        else if ( v15 != -1LL )
        {
          break;
        }
        if ( !v13 )
        {
          break;
        }
        SizeOfBitMap = v9 + 1;
        if ( v9 + 1 > v8->SizeOfBitMap )
        {
          SizeOfBitMap = v8->SizeOfBitMap;
        }
        v14 = SizeOfBitMap - 1;
        v13 = 0LL;
      }
      if ( v15 < v9 || v15 >= v7 || v15 == -1LL )
      {
        break;
      }
      v20 = v8->SizeOfBitMap;
      v21 = 0LL;
      if ( v8->SizeOfBitMap > v15 )
      {
        v22 = v8->SizeOfBitMap;
        v23 = v12 + 8 * ((v20 - 1) >> 6);
        v24 = (_QWORD *)(v12 + 8 * (v15 >> 6));
        for ( j = *v24 | ((1LL << v15) - 1); ; j = *v24 )
        {
          v26 = ~j;
          if ( v26 )
          {
            break;
          }
          if ( (unsigned __int64)++v24 > v23 )
          {
            goto LABEL_36;
          }
        }
        _BitScanForward64((unsigned __int64 *)&v27, v26);
        v28 = ((__int64)v24 - v12) >> 3 << 6;
        if ( v28 + (unsigned __int64)(unsigned int)v27 <= v20 )
        {
          v22 = v28 + (unsigned int)v27;
          for ( k = ~(v26 | ((1LL << v27) - 1)); !k; k = *v30 )
          {
            v30 = v24 + 1;
            if ( (unsigned __int64)(v24 + 1) > v23 )
            {
              LODWORD(k) = 64;
              goto LABEL_33;
            }
            ++v24;
          }
          _BitScanForward64(&k, k);
LABEL_33:
          v31 = v8->SizeOfBitMap;
          v32 = ((__int64)v24 - v12) >> 3 << 6;
          if ( v32 + (unsigned __int64)(unsigned int)k <= v20 )
          {
            v31 = v32 + (unsigned int)k;
          }
          v21 = v31 - v22;
        }
LABEL_36:
        v7 = v40;
      }
      else
      {
        v22 = v15;
      }
      v33 = v22 - v15;
      if ( !v21 )
      {
        v22 = v8->SizeOfBitMap;
        v33 = v20 - v15;
      }
      v34 = v7 - v15;
      if ( v22 <= v7 )
      {
        v34 = v33;
      }
      if ( v39 != 3 || v41 != 1 )
      {
        RtlClearBitsEx(v8, v15, v34);
        goto LABEL_56;
      }
      v35 = v15 & 0x1F;
      v36 = (volatile signed __int32 *)(v12 + 4 * (v15 >> 5));
      if ( v35 + v34 > 0x20 )
      {
        if ( (v15 & 0x1F) != 0 )
        {
          _InterlockedAnd(v36, ~(((1 << (32 - (v15 & 0x1F))) - 1) << v35));
          v38 = v34 - (32 - (unsigned int)(v15 & 0x1F));
          ++v36;
        }
        else
        {
          v38 = v34;
        }
        while ( v38 >= 0x20 )
        {
          *v36++ = 0;
          v38 -= 32LL;
        }
        if ( !v38 )
        {
          goto LABEL_56;
        }
        v37 = -1 << v38;
        goto LABEL_54;
      }
      if ( v34 != 32 )
      {
        v37 = ~(((1 << v34) - 1) << v35);
LABEL_54:
        _InterlockedAnd(v36, v37);
        goto LABEL_56;
      }
      *v36 = 0;
LABEL_56:
      v9 += v34;
      v10 -= v34;
    }
    while ( v10 );
    v3 = v45;
    result = v42;
    a3 = v44;
    v4 = a2;
LABEL_58:
    v45 = ++v3;
  }
  while ( v3 < 2 );
  return result;
}
