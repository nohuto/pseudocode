/*
 * XREFs of MiMirrorRemoveInactivePages
 * Callers:
 *     MiPurgeMirrorPacketPages
 * Callees:
 *     MiGetBaseResidentPageForBugCheck
 *     MiGetLeafVa
 *     MiGetPfnPageSizeIndex
 *     MiMirrorOmitPagesFromCopy
 */

__int64 __fastcall MiMirrorRemoveInactivePages(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // r13
  __int64 *v5; // r12
  __int64 v6; // rsi
  int v7; // ecx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  __int64 *v10; // r14
  __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // r11
  __int64 v16; // rbx
  int v17; // r12d
  int PfnPageSizeIndex; // eax
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r10
  __int64 v21; // r8
  __int64 v22; // rdx
  int v24; // [rsp+68h] [rbp+10h]

  v3 = 0LL;
  v4 = a3;
  v5 = (__int64 *)a1;
  if ( !a3 )
  {
    return v3;
  }
  v6 = 48 * a2 - 0x220000000000LL;
  v7 = *(_DWORD *)(a1 + 8) & 0x40;
  v24 = v7;
  v8 = 0LL;
  v9 = -1LL;
  v10 = (__int64 *)(v6 + 40);
  do
  {
    if ( (*v10 & 0x10000000000LL) != 0 )
    {
      v16 = MiGetBaseResidentPageForBugCheck(v6);
      v17 = *(_BYTE *)(v16 + 34) & 7;
      PfnPageSizeIndex = MiGetPfnPageSizeIndex(v16);
      v19 = *(_QWORD *)(v16 + 8);
      if ( v19 )
      {
        v19 = *(_QWORD *)(v16 + 8) | 0x8000000000000000uLL;
      }
      v20 = *(_QWORD *)(v16 + 40);
      v21 = MiPageSizes[PfnPageSizeIndex];
      v14 = 0x2AAAAAAAAAAAAAABLL;
      v11 = v4;
      v22 = (v6 + 0x220000000000LL) / 48;
      if ( v21 + (v22 & (unsigned __int64)~(v21 - 1)) - v22 <= v4 )
      {
        v11 = v21 + (v22 & ~(v21 - 1)) - v22;
      }
      if ( (v17 & 0xFFFFFFFA) == 0 && v17 != 4 || ((v20 >> 60) & 7) == 1 )
      {
        v5 = (__int64 *)a1;
        goto LABEL_19;
      }
      if ( v24 && v19 )
      {
        v5 = (__int64 *)a1;
        if ( MiGetLeafVa(v19) < 0x7FFFFFFF0000LL )
        {
          goto LABEL_19;
        }
      }
      else
      {
        v5 = (__int64 *)a1;
      }
    }
    else
    {
      v11 = 1LL;
      if ( (*(_BYTE *)(v6 + 34) & 7) != 6
        || *v10 < 0
        || (((unsigned __int64)*v10 >> 60) & 7) == 1
        || (*(_QWORD *)(v6 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0
        && (*(_BYTE *)(v6 + 34) & 7) == 6
        && (*v10 & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
      {
        goto LABEL_18;
      }
      if ( v7 )
      {
        v12 = *(_QWORD *)(v6 + 8);
        if ( v12 && (((unsigned __int64)*v10 >> 60) & 7) != 1 )
        {
          v12 = *(_QWORD *)(v6 + 8) | 0x8000000000000000uLL;
        }
        if ( v12 >= 0xFFFFF68000000000uLL && v12 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          v13 = (__int64)(v12 << 25) >> 16;
          if ( (v13 < 0xFFFFF68000000000uLL || v13 > 0xFFFFF6FFFFFFFFFFuLL) && v13 < 0x7FFFFFFF0000LL )
          {
LABEL_18:
            v14 = 0x2AAAAAAAAAAAAAABLL;
LABEL_19:
            if ( !v8 )
            {
              v9 = ((unsigned __int64)((unsigned __int128)((v6 + 0x220000000000LL) * (__int128)v14) >> 64) >> 63)
                 + ((__int64)((unsigned __int128)((v6 + 0x220000000000LL) * (__int128)v14) >> 64) >> 3);
            }
            v8 += v11;
            goto LABEL_22;
          }
        }
      }
    }
    if ( v8 )
    {
      v3 += v8;
      MiMirrorOmitPagesFromCopy(v5, 0, v9, v8);
      v8 = 0LL;
    }
LABEL_22:
    v7 = v24;
    v6 += 48 * v11;
    v10 += 6 * v11;
    v4 -= v11;
  }
  while ( v4 );
  if ( v8 )
  {
    v3 += v8;
    MiMirrorOmitPagesFromCopy(v5, 0, v9, v8);
  }
  return v3;
}
