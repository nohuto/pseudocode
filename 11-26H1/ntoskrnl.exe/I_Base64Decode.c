/*
 * XREFs of I_Base64Decode
 * Callers:
 *     I_MinCryptGetPlatformManifestBinaryIDAttribute
 * Callees:
 *     <none>
 */

__int64 __fastcall I_Base64Decode(_BYTE *a1, int a2, _BYTE *a3, _DWORD *a4)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  BOOL v6; // r11d
  _BYTE *v9; // r10
  int v10; // edx
  unsigned int v11; // r9d
  int v12; // r8d
  int v13; // ecx
  int v14; // eax
  char v15; // cl
  unsigned int v16; // r9d
  int v17; // edx
  unsigned int v18; // ecx

  v4 = 0;
  v5 = (unsigned __int64)&a1[a2];
  v6 = 0;
  v9 = a1;
  if ( (unsigned __int64)a1 >= v5 )
  {
    goto LABEL_23;
  }
  do
  {
    if ( !*v9 )
    {
      break;
    }
    v10 = 0;
    v11 = 0;
    v12 = 0;
    while ( (unsigned __int64)v9 < v5 )
    {
      v13 = (char)*v9;
      if ( (unsigned __int8)(*v9 - 65) <= 0x19u )
      {
        v14 = v13 - 65;
        goto LABEL_11;
      }
      if ( (unsigned __int8)(v13 - 97) <= 0x19u )
      {
        v14 = v13 - 71;
        goto LABEL_11;
      }
      if ( (unsigned __int8)(v13 - 48) <= 9u )
      {
        v14 = v13 + 4;
LABEL_11:
        ++v9;
        if ( v14 != -1 )
        {
          goto LABEL_28;
        }
        goto LABEL_12;
      }
      ++v9;
      if ( (_BYTE)v13 == 43 )
      {
        v14 = 62;
LABEL_28:
        v10 = v14 | (v10 << 6);
        v11 += 6;
        goto LABEL_13;
      }
      if ( (_BYTE)v13 == 47 )
      {
        v14 = 63;
        goto LABEL_28;
      }
LABEL_12:
      --v12;
LABEL_13:
      if ( (unsigned int)++v12 >= 4 )
      {
        break;
      }
    }
    if ( !v6 )
    {
      v6 = v4 + (v11 >> 3) > *a4;
    }
    v15 = 24 - v11;
    v16 = v11 >> 3;
    v17 = v10 << v15;
    if ( v16 )
    {
      v18 = v16;
      do
      {
        if ( !v6 )
        {
          *a3++ = BYTE2(v17);
        }
        v17 <<= 8;
        --v18;
      }
      while ( v18 );
      v4 += v16;
    }
  }
  while ( (unsigned __int64)v9 < v5 );
LABEL_23:
  *a4 = v4;
  return v6 ? 0xC000000D : 0;
}
