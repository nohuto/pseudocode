/*
 * XREFs of _RtlpMuiRegValidatePartialLanguage
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 * Callees:
 *     RtlpMuiRegGetInstalledLangInfoIndex
 */

__int64 __fastcall RtlpMuiRegValidatePartialLanguage(__int64 a1, int a2)
{
  int v4; // ebx
  _WORD *v5; // rdi
  int i; // esi
  unsigned __int16 v7; // r14
  unsigned __int8 v8; // al
  int v9; // r8d
  __int64 v10; // rbp
  __int16 v11; // r8
  __int16 v13; // [rsp+78h] [rbp+10h] BYREF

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
      if ( v9 == a2 )
      {
        v5[4] = v7 & ~(3 << (2 * i));
        continue;
      }
LABEL_12:
      ++v4;
      continue;
    }
    v10 = *(_QWORD *)(a1 + 24);
    v13 = -1;
    if ( (int)RtlpMuiRegGetInstalledLangInfoIndex(v10, v8, v9, &v13) < 0 )
    {
      goto LABEL_12;
    }
    v11 = v13;
    if ( v13 >= 0 && v13 < (int)*(unsigned __int16 *)(v10 + 6) && v13 != a2 )
    {
      ++v4;
      if ( (*(_BYTE *)(28LL * v13 + *(_QWORD *)(v10 + 16)) & 1) != 0 )
      {
        v5[4] = (2 << (2 * i)) | v7 & ~(3 << (2 * i));
        v5[i + 6] = v11;
      }
    }
  }
  if ( v4 >= 1 )
  {
    return 0LL;
  }
  *v5 |= 0x1000u;
  return 3221225473LL;
}
