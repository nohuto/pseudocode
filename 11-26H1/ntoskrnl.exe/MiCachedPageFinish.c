/*
 * XREFs of MiCachedPageFinish
 * Callers:
 *     <none>
 * Callees:
 *     MiDiscardTransitionPfnEx
 *     MiIsAddressGlobal
 *     MiUnlockAllBatchPages
 *     MiUserPdeOrAbove
 */

__int64 __fastcall MiCachedPageFinish(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // r14
  unsigned __int64 v7; // rbx
  __int64 v8; // r11
  ULONG_PTR v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r10
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // rsi
  _QWORD *v21; // r14
  int v22; // ecx
  int v23; // eax
  unsigned __int64 v24; // r8
  _QWORD *v25; // rax
  unsigned int i; // ecx
  int v27; // eax
  unsigned __int64 v28; // r8
  char v29; // bp
  __int64 v31; // [rsp+78h] [rbp+10h]
  __int64 v33; // [rsp+88h] [rbp+20h]

  v3 = 0LL;
  v4 = a3;
  v33 = 0LL;
  if ( a3 )
  {
    v7 = 0LL;
    v31 = 0LL;
    do
    {
      v8 = 48LL * *(_QWORD *)(a1 + 8 * v7 + 648);
      v9 = v8 - 0x220000000000LL;
      v10 = *(_QWORD *)(v8 - 0x220000000000LL + 16);
      v11 = *(_QWORD *)(v8 - 0x220000000000LL + 8) | 0x8000000000000000uLL;
      if ( qword_140E2DB00 && (v10 & 0x10) == 0 )
      {
        v10 &= qword_140E2DB08;
      }
      v12 = (v10 >> 12) & 0x3FFFFFFFFFFLL;
      if ( v12 )
      {
        v13 = qword_140E37F50 - 8 + 8 * v12;
      }
      else
      {
        v13 = 0LL;
      }
      v14 = a2[2];
      v15 = 0LL;
      v16 = a2[18];
      v17 = v14;
      if ( v14 == v13 )
      {
        goto LABEL_13;
      }
      do
      {
        v18 = *(unsigned int *)(v17 + 44);
        if ( v17 == v14 )
        {
          v18 = (*(_QWORD *)(v17 + 8) + 8 * v18 - v16) >> 3;
        }
        v17 = *(_QWORD *)(v17 + 16);
        v15 += v18;
      }
      while ( v17 != v13 );
      if ( v17 == v14 )
      {
LABEL_13:
        v19 = (__int64)(v11 - v16) >> 3;
      }
      else
      {
        v19 = v15 + ((__int64)(v11 - *(_QWORD *)(v17 + 8)) >> 3);
      }
      if ( (*(_BYTE *)(v9 + 35) & 0x10) != 0 )
      {
        *(_DWORD *)(v9 + 32) &= ~0x10000000u;
        MiDiscardTransitionPfnEx(v9, 0);
        v13 = 0LL;
      }
      else
      {
        v20 = a2[17] + 8 * v19;
        if ( (*(_QWORD *)v9 & 1) == 0 )
        {
          *(_QWORD *)v9 |= 1uLL;
        }
        v21 = (_QWORD *)(*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL);
        *(_DWORD *)(v9 + 32) = (*(_DWORD *)(v9 + 32) + 1) ^ (*(_DWORD *)(v9 + 32) ^ (*(_DWORD *)(v9 + 32) + 1)) & 0xFFFF0000;
        *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 32) & 0xFFF8FFFF | 0x60000;
        v22 = *(_DWORD *)(v9 + 32) & 0xC00000;
        v23 = (*(_DWORD *)(v9 + 16) >> 5) & 7;
        if ( v22 != 0x400000 )
        {
          if ( v22 )
          {
            if ( v22 == 0x800000 )
            {
              v23 |= 0x18u;
            }
          }
          else
          {
            v23 |= 8u;
          }
        }
        if ( v20 < 0xFFFFF68000000000uLL || v20 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          v24 = (((v8 / 48) & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v23] & 0xFFF0000000000E7FuLL | 0x121;
        }
        else
        {
          if ( v20 >= 0xFFFFF6FB40000000uLL && v20 <= 0xFFFFF6FB7FFFFFFFuLL )
          {
            MiUserPdeOrAbove(v20);
          }
          MiIsAddressGlobal((__int64)(v20 << 25) >> 16);
          v7 = v31;
        }
        v3 = v33;
        *v21 = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v24 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
        v4 = a3;
        *(_QWORD *)(v9 + 24) = *(_QWORD *)(v9 + 24) & 0xC000000000000000uLL | 1;
      }
      v25 = (_QWORD *)(a1 + 136);
      for ( i = 0; i < *(_DWORD *)(a1 + 60); ++i )
      {
        if ( *v25 == v9 )
        {
          *v25 = 0LL;
          v27 = --*(_DWORD *)(a1 + 56);
          _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( !v27 )
          {
            *(_DWORD *)(a1 + 60) = 0;
          }
          break;
        }
        ++v25;
      }
      if ( v13 )
      {
        v28 = v19 >> 3;
        v29 = v19 & 7;
        *(_BYTE *)(a2[11] + v28) = *(_BYTE *)(v28 + a2[11]) | (1 << v29);
        ++a2[12];
        *(_BYTE *)(a2[15] + v28) = *(_BYTE *)(v28 + a2[15]) | (1 << v29);
        ++a2[16];
        v33 = ++v3;
      }
      v31 = ++v7;
    }
    while ( v7 < v4 );
  }
  MiUnlockAllBatchPages(a1, 0LL);
  return v3;
}
