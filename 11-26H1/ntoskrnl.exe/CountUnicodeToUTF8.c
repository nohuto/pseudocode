/*
 * XREFs of CountUnicodeToUTF8
 * Callers:
 *     RtlUnicodeStringToUTF8String
 *     RtlUnicodeToUTF8N
 * Callees:
 *     <none>
 */

__int64 __fastcall CountUnicodeToUTF8(unsigned int *a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  unsigned int *v6; // r9
  unsigned int v7; // edx
  unsigned __int64 v8; // rsi
  unsigned int v9; // ecx
  unsigned int *v11; // rdi
  unsigned int v12; // ecx
  unsigned int *v13; // r8
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // r10d
  unsigned int *v17; // r11
  unsigned int v18; // eax
  unsigned int v19; // ecx
  char v20; // r8
  unsigned int v21; // eax
  unsigned int v22; // eax
  bool v23; // zf
  unsigned int v24; // ecx
  unsigned int *v25; // rax

  v3 = 0;
  v4 = (unsigned __int64)a2 >> 1;
  v6 = a1;
  v7 = a2 >> 1;
  v8 = (unsigned __int64)a1 + 2 * v4;
LABEL_2:
  v9 = 0;
  while ( (unsigned __int64)v6 < v8 )
  {
    if ( v9 )
    {
      ++v7;
      if ( (unsigned int)*(unsigned __int16 *)v6 - 56320 > 0x3FF )
      {
        v20 = 0;
      }
      else
      {
        v20 = 1;
        v9 = 65533;
      }
      v25 = (unsigned int *)((char *)v6 + 2);
      if ( !v20 )
      {
        v25 = v6;
      }
      v6 = v25;
LABEL_7:
      if ( v9 - 55296 <= 0x7FF )
      {
        v3 = 263;
        v9 = 65533;
      }
      else if ( v9 <= 0x7F )
      {
        goto LABEL_9;
      }
      v21 = v7 + 1;
      if ( v9 <= 0x7FF )
      {
        v21 = v7;
      }
      v7 = v21 + 1;
LABEL_9:
      if ( (unsigned __int64)((__int64)(v8 - (_QWORD)v6) >> 1) <= 0xD )
      {
        while ( (unsigned __int64)v6 < v8 )
        {
          v9 = *(unsigned __int16 *)v6;
          v6 = (unsigned int *)((char *)v6 + 2);
          if ( (unsigned __int16)v9 > 0x7Fu )
          {
            goto LABEL_6;
          }
        }
        goto LABEL_14;
      }
      v11 = (unsigned int *)((char *)v6 + ((v8 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFEuLL) - 14);
      while ( 1 )
      {
LABEL_16:
        if ( v6 >= v11 )
        {
          goto LABEL_2;
        }
        v12 = *(unsigned __int16 *)v6;
        v13 = v6;
        v6 = (unsigned int *)((char *)v6 + 2);
        if ( (unsigned __int16)v12 <= 0x7Fu )
        {
          goto LABEL_18;
        }
        if ( (unsigned __int16)v12 <= 0x7FFu )
        {
          goto LABEL_62;
        }
        if ( (v12 & 0xF800) != 0xD800 )
        {
          break;
        }
LABEL_64:
        if ( v12 > 0x7FF )
        {
          if ( v12 - 55296 <= 0x7FF )
          {
            if ( v12 > 0xDBFF || (unsigned int)*(unsigned __int16 *)v6 - 56320 > 0x3FF )
            {
              v6 = (unsigned int *)((char *)v6 - 2);
              goto LABEL_2;
            }
            v6 = (unsigned int *)((char *)v6 + 2);
          }
          ++v7;
        }
        ++v7;
      }
      ++v7;
LABEL_62:
      ++v7;
LABEL_18:
      if ( ((unsigned __int8)v6 & 2) != 0 )
      {
        v12 = *(unsigned __int16 *)v6;
        v6 = v13 + 1;
        if ( (unsigned __int16)v12 > 0x7Fu )
        {
          if ( (unsigned __int16)v12 > 0x7FFu )
          {
            if ( (v12 & 0xF800) == 0xD800 )
            {
              goto LABEL_64;
            }
            ++v7;
          }
          ++v7;
          goto LABEL_19;
        }
      }
      while ( 1 )
      {
LABEL_19:
        if ( v6 >= v11 )
        {
          goto LABEL_2;
        }
        v14 = v6[1];
        v12 = *v6;
        v15 = *v6 | v14;
        if ( (v15 & 0xFF80FF80) != 0 )
        {
          if ( (v15 & 0xF800F800) != 0 )
          {
LABEL_30:
            v6 = (unsigned int *)((char *)v6 + 2);
            if ( (unsigned __int16)v12 > 0x7Fu )
            {
              v12 = (unsigned __int16)v12;
              goto LABEL_64;
            }
            goto LABEL_16;
          }
          v18 = v7 + 1;
          if ( (v12 & 0xFF800000) == 0 )
          {
            v18 = v7;
          }
          v19 = v18 + 1;
          if ( (*v6 & 0xFF80) == 0 )
          {
            v19 = v18;
          }
          v7 = v19 + 1;
          if ( (v14 & 0xFF800000) == 0 )
          {
            v7 = v19;
          }
          if ( (v14 & 0xFF80) != 0 )
          {
            ++v7;
          }
        }
        v16 = v6[3];
        v17 = v6;
        v12 = v6[2];
        if ( ((v12 | v16) & 0xFF80FF80) != 0 )
        {
          v6 += 2;
          if ( ((v12 | v16) & 0xF800F800) != 0 )
          {
            goto LABEL_30;
          }
          v22 = v7 + 1;
          if ( (v12 & 0xFF800000) == 0 )
          {
            v22 = v7;
          }
          v23 = (v12 & 0xFF80) == 0;
          v24 = v22 + 1;
          if ( v23 )
          {
            v24 = v22;
          }
          v7 = v24 + 1;
          if ( (v16 & 0xFF800000) == 0 )
          {
            v7 = v24;
          }
          if ( (v16 & 0xFF80) != 0 )
          {
            ++v7;
          }
        }
        v6 = v17 + 4;
      }
    }
    v9 = *(unsigned __int16 *)v6;
    v6 = (unsigned int *)((char *)v6 + 2);
LABEL_6:
    if ( v9 - 55296 > 0x3FF )
    {
      goto LABEL_7;
    }
    --v7;
  }
  if ( v9 )
  {
    ++v7;
    goto LABEL_7;
  }
LABEL_14:
  *a3 = v7;
  return v3;
}
