/*
 * XREFs of XpressBuildHuffmanDecodingTable
 * Callers:
 *     RtlDecompressBufferXpressHuff
 * Callees:
 *     <none>
 */

__int64 __fastcall XpressBuildHuffmanDecodingTable(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int16 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  __int16 v9; // ax
  __int16 v10; // r10
  unsigned __int64 i; // r8
  bool j; // zf
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  __int16 v15; // r8
  unsigned __int64 v16; // r9
  bool k; // zf
  int v18; // r10d
  __int64 m; // rbx
  __int64 v20; // r11
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v25; // rax
  unsigned __int64 n; // rax
  _WORD *v27; // rdi
  __int64 ii; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax

  *(_DWORD *)(a1 + 1024) = 33554944;
  *(_DWORD *)(a1 + 1028) = 33554944;
  *(_DWORD *)(a1 + 1032) = 33554944;
  *(_DWORD *)(a1 + 1036) = 33554944;
  v4 = 0LL;
  *(_DWORD *)(a1 + 1040) = 33554944;
  *(_DWORD *)(a1 + 1044) = 33554944;
  *(_DWORD *)(a1 + 1048) = 33554944;
  *(_DWORD *)(a1 + 1052) = 33554944;
  do
  {
    v5 = *(_BYTE *)(v4 + a2) & 0xF;
    v6 = 2 * v4;
    if ( (*(_BYTE *)(v4 + a2) & 0xF) != 0 )
    {
      *(_WORD *)(a1 + 4 * v4) = *(_WORD *)(a1 + 2 * v5 + 1024);
      *(_WORD *)(a1 + 2 * v5 + 1024) = v6;
    }
    if ( *(_BYTE *)(v4 + a2) >= 0x10u )
    {
      v7 = (unsigned __int64)*(unsigned __int8 *)(v4 + a2) >> 4;
      *(_WORD *)(a1 + 4 * v4 + 2) = *(_WORD *)(a1 + 2 * v7 + 1024);
      *(_WORD *)(a1 + 2 * v7 + 1024) = v6 | 1;
    }
    ++v4;
  }
  while ( v4 < 0x100 );
  v8 = 1024LL;
  v9 = -1024;
  v10 = -1023;
  for ( i = 15LL; i > 0xA; --i )
  {
    for ( j = v10 == v9; v10 < v9; j = v10 == v9 )
    {
      *(_WORD *)(a1 + 2 * v8-- + 3104) = v10;
      v10 += 2;
    }
    if ( j )
    {
      return 3221226050LL;
    }
    v13 = *(unsigned __int16 *)(a1 + 2 * i + 1024);
    v10 = v9 + 1;
    if ( (_WORD)v13 != 512 )
    {
      do
      {
        *(_WORD *)(a1 + 2 * v8-- + 3104) = i + 16 * v13;
        v14 = *(_WORD *)(a1 + 2 * v13);
        v13 = v14;
      }
      while ( v14 != 512 );
    }
    v9 = -(__int16)v8;
  }
  v15 = 0;
  v16 = 1023LL;
  for ( k = v10 == v9; v10 < v9; k = v10 == v9 )
  {
    *(_WORD *)(a1 + 2 * v16-- + 1056) = v10;
    v10 += 2;
  }
  if ( !k )
  {
    v18 = 0;
    for ( m = 10LL; m; --m )
    {
      v20 = *(unsigned __int16 *)(a1 + 2 * m + 1024);
      v21 = 10 - m;
      while ( v20 != 512 )
      {
        if ( v18 || (v16 + 1) << v21 > 0x400 )
        {
          return 3221226050LL;
        }
        v15 = m + 16 * v20;
        v22 = v16 << v21;
        if ( v21 )
        {
          if ( m == 9 )
          {
            v23 = 2 * v22;
          }
          else
          {
            if ( m != 8 )
            {
              switch ( v21 )
              {
                case 3LL:
                  v23 = 2 * v22;
                  *(_WORD *)(a1 + v23 + 1070) = v15;
                  *(_WORD *)(a1 + v23 + 1068) = v15;
                  *(_WORD *)(a1 + v23 + 1066) = v15;
                  *(_WORD *)(a1 + v23 + 1064) = v15;
                  goto LABEL_28;
                case 4LL:
                  v25 = 4LL;
                  do
                  {
                    *(_WORD *)(a1 + 2 * v22 + 1056) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1058) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1060) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1062) = v15;
                    v22 += 4LL;
                    --v25;
                  }
                  while ( v25 );
                  v20 = *(unsigned __int16 *)(a1 + 2 * v20);
                  if ( !v16 )
                  {
                    v18 = 1;
                  }
                  --v16;
                  continue;
                case 5LL:
                  v29 = 8LL;
                  do
                  {
                    *(_WORD *)(a1 + 2 * v22 + 1056) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1058) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1060) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1062) = v15;
                    v22 += 4LL;
                    --v29;
                  }
                  while ( v29 );
                  v20 = *(unsigned __int16 *)(a1 + 2 * v20);
                  if ( !v16 )
                  {
                    v18 = 1;
                  }
                  --v16;
                  continue;
                case 6LL:
                  v31 = 16LL;
                  do
                  {
                    *(_WORD *)(a1 + 2 * v22 + 1056) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1058) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1060) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1062) = v15;
                    v22 += 4LL;
                    --v31;
                  }
                  while ( v31 );
                  v20 = *(unsigned __int16 *)(a1 + 2 * v20);
                  if ( !v16 )
                  {
                    v18 = 1;
                  }
                  --v16;
                  continue;
                case 7LL:
                  v32 = 32LL;
                  do
                  {
                    *(_WORD *)(a1 + 2 * v22 + 1056) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1058) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1060) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1062) = v15;
                    v22 += 4LL;
                    --v32;
                  }
                  while ( v32 );
                  v20 = *(unsigned __int16 *)(a1 + 2 * v20);
                  if ( !v16 )
                  {
                    v18 = 1;
                  }
                  --v16;
                  continue;
                case 8LL:
                  v30 = 64LL;
                  do
                  {
                    *(_WORD *)(a1 + 2 * v22 + 1056) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1058) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1060) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1062) = v15;
                    v22 += 4LL;
                    --v30;
                  }
                  while ( v30 );
                  v20 = *(unsigned __int16 *)(a1 + 2 * v20);
                  if ( !v16 )
                  {
                    v18 = 1;
                  }
                  --v16;
                  continue;
                case 9LL:
                  v33 = 8LL;
                  do
                  {
                    *(_WORD *)(a1 + 2 * v22 + 1056) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1058) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1060) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1062) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1064) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1066) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1068) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1070) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1072) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1074) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1076) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1078) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1080) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1082) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1084) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1086) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1088) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1090) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1092) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1094) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1096) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1098) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1100) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1102) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1104) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1106) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1108) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1110) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1112) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1114) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1116) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1118) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1120) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1122) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1124) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1126) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1128) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1130) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1132) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1134) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1136) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1138) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1140) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1142) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1144) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1146) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1148) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1150) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1152) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1154) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1156) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1158) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1160) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1162) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1164) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1166) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1168) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1170) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1172) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1174) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1176) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1178) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1180) = v15;
                    *(_WORD *)(a1 + 2 * v22 + 1182) = v15;
                    v22 += 64LL;
                    --v33;
                  }
                  while ( v33 );
                  v20 = *(unsigned __int16 *)(a1 + 2 * v20);
                  if ( !v16 )
                  {
                    v18 = 1;
                  }
                  --v16;
                  continue;
                default:
                  __fastfail(0x25u);
              }
            }
            v23 = 2 * v22;
LABEL_28:
            *(_WORD *)(a1 + v23 + 1062) = v15;
            *(_WORD *)(a1 + v23 + 1060) = v15;
          }
          *(_WORD *)(v23 + a1 + 1058) = v15;
        }
        else
        {
          v23 = 2 * v22;
        }
        *(_WORD *)(a1 + v23 + 1056) = v15;
        v20 = *(unsigned __int16 *)(a1 + 2 * v20);
        if ( !v16 )
        {
          v18 = 1;
        }
        --v16;
      }
      v16 >>= 1;
    }
    if ( v18 )
    {
      return 0LL;
    }
    for ( n = 2LL; n <= 0xF; ++n )
    {
      if ( *(_WORD *)(a1 + 2 * n + 1024) != 512 )
      {
        return 3221226050LL;
      }
    }
    if ( *(_WORD *)(a1 + 1026) != 512 )
    {
      v27 = (_WORD *)(a1 + 1056);
      for ( ii = 512LL; ii; --ii )
      {
        *v27++ = v15;
      }
      return 0LL;
    }
  }
  return 3221226050LL;
}
