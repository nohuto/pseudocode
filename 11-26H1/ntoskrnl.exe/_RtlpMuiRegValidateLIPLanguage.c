/*
 * XREFs of _RtlpMuiRegValidateLIPLanguage
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 * Callees:
 *     RtlpMuiRegGetInstalledLangInfoIndex
 */

__int64 __fastcall RtlpMuiRegValidateLIPLanguage(__int64 a1, int a2)
{
  int v4; // r14d
  _WORD *v5; // rbx
  int i; // esi
  unsigned __int16 v7; // di
  unsigned __int8 v8; // al
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r8
  __int16 v13; // ax
  char v14; // cl
  __int16 v15; // ax
  __int16 v16; // di
  __int64 v17; // r15
  __int16 v18; // dx
  __int16 v19; // r8
  __int16 v20; // di
  __int16 v22; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0;
  v5 = (_WORD *)(28LL * a2 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  for ( i = 0; i < 4; ++i )
  {
    v7 = v5[4];
    v8 = (v7 >> (2 * i)) & 3;
    if ( !v8 )
    {
      continue;
    }
    v9 = (__int16)v5[i + 6];
    if ( v8 == 2 )
    {
      if ( (v9 & 0x8000u) != 0LL
        || (v10 = *(_QWORD *)(a1 + 24), (int)v9 >= *(unsigned __int16 *)(v10 + 6))
        || (_DWORD)v9 == a2 )
      {
        v5[4] = v7 & ~(3 << (2 * i));
LABEL_17:
        v5[i + 6] = 0;
        continue;
      }
      v11 = *(_QWORD *)(v10 + 16);
      v12 = 28 * v9;
      v13 = *(_WORD *)(v11 + v12);
      if ( (v13 & 4) != 0 )
      {
        *v5 |= 0x1000u;
        break;
      }
      if ( (v13 & 0x1820) != 0x820 )
      {
        v14 = 2 * i;
        if ( *(_WORD *)(v11 + v12 + 4) )
        {
          v5[4] = v7 & ~(3 << v14) | (1 << v14);
          v15 = *(_WORD *)(v11 + v12 + 4);
LABEL_14:
          v5[i + 6] = v15;
          continue;
        }
        v16 = ~(3 << v14) & v7;
        if ( *(__int16 *)(v11 + v12 + 6) > 0 )
        {
          v5[4] = (3 << v14) | v16;
          v15 = *(_WORD *)(v11 + v12 + 6);
          goto LABEL_14;
        }
        v5[4] = v16;
        goto LABEL_17;
      }
LABEL_26:
      ++v4;
      continue;
    }
    v17 = *(_QWORD *)(a1 + 24);
    v22 = -1;
    if ( (int)RtlpMuiRegGetInstalledLangInfoIndex(v17, v8, v9, &v22) >= 0 )
    {
      v18 = v22;
      if ( v22 >= 0 && v22 < (int)*(unsigned __int16 *)(v17 + 6) && v22 != a2 )
      {
        v19 = *(_WORD *)(28LL * v22 + *(_QWORD *)(v17 + 16));
        v20 = ~(3 << (2 * i)) & v7;
        if ( (v19 & 4) != 0 || (v19 & 0x1820) != 0x820 )
        {
          v5[4] = v20;
          continue;
        }
        v5[4] = (2 << (2 * i)) | v20;
        v5[i + 6] = v18;
        goto LABEL_26;
      }
    }
    v5[4] = v7 & ~(3 << (2 * i));
  }
  if ( v4 >= 1 )
  {
    return 0LL;
  }
  *v5 |= 0x1000u;
  return 3221225473LL;
}
