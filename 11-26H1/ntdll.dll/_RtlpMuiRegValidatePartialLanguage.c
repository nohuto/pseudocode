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
  unsigned __int8 v7; // al
  int v8; // r8d
  __int64 v9; // rbp
  __int16 v10; // r8
  __int16 v12; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0;
  v5 = (_WORD *)(28LL * a2 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  for ( i = 0; i < 4; ++i )
  {
    v7 = (v5[4] >> (2 * i)) & 3;
    if ( !v7 )
    {
      continue;
    }
    v8 = (__int16)v5[i + 6];
    if ( v7 == 2 )
    {
      if ( v8 == a2 )
      {
        v5[4] &= ~(3 << (2 * i));
        continue;
      }
LABEL_12:
      ++v4;
      continue;
    }
    v9 = *(_QWORD *)(a1 + 24);
    v12 = -1;
    if ( (int)RtlpMuiRegGetInstalledLangInfoIndex(v9, v7, v8, &v12) < 0 )
    {
      goto LABEL_12;
    }
    v10 = v12;
    if ( v12 >= 0 && v12 < (int)*(unsigned __int16 *)(v9 + 6) && v12 != a2 )
    {
      ++v4;
      if ( (*(_BYTE *)(28LL * v12 + *(_QWORD *)(v9 + 16)) & 1) != 0 )
      {
        v5[4] = (2 << (2 * i)) | v5[4] & ~(3 << (2 * i));
        v5[i + 6] = v10;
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
