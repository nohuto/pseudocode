/*
 * XREFs of CountUnicodeToUTF8
 * Callers:
 *     RtlUnicodeStringToUTF8String
 *     RtlUnicodeToUTF8N
 * Callees:
 *     <none>
 */

__int64 __fastcall CountUnicodeToUTF8(char *a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // esi
  unsigned int v5; // ebx
  char *v6; // rdi
  unsigned int v7; // r9d
  unsigned int v8; // eax
  __int64 result; // rax
  char *v10; // r11
  unsigned int v11; // edx
  char *v12; // r8
  int v13; // r8d
  int v14; // edx
  int v15; // eax
  int v16; // r10d
  char *v17; // r8
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // edx

  v3 = 0;
  v5 = a2 >> 1;
  v6 = &a1[2 * ((unsigned __int64)a2 >> 1)];
LABEL_2:
  v7 = 0;
  while ( a1 < v6 )
  {
    if ( v7 )
    {
      ++v5;
      if ( (unsigned int)*(unsigned __int16 *)a1 - 56320 <= 0x3FF )
      {
        v7 = 65533;
        a1 += 2;
      }
LABEL_7:
      if ( v7 - 55296 <= 0x7FF )
      {
        v3 = 263;
        v7 = 65533;
        goto LABEL_9;
      }
      if ( v7 > 0x7F )
      {
LABEL_9:
        v8 = v5 + 1;
        if ( v7 <= 0x7FF )
        {
          v8 = v5;
        }
        v5 = v8 + 1;
      }
      if ( (unsigned __int64)((v6 - a1) >> 1) <= 0xD )
      {
        while ( a1 < v6 )
        {
          v7 = *(unsigned __int16 *)a1;
          a1 += 2;
          if ( v7 > 0x7F )
          {
            goto LABEL_6;
          }
        }
        goto LABEL_18;
      }
      v10 = &a1[((v6 - a1) & 0xFFFFFFFFFFFFFFFEuLL) - 14];
LABEL_20:
      while ( 2 )
      {
        if ( a1 >= v10 )
        {
          goto LABEL_2;
        }
        v11 = *(unsigned __int16 *)a1;
        v12 = a1;
        a1 += 2;
        if ( v11 <= 0x7F )
        {
LABEL_22:
          if ( ((unsigned __int8)a1 & 2) == 0 || (v11 = *(unsigned __int16 *)a1, a1 = v12 + 4, v11 <= 0x7F) )
          {
            while ( 1 )
            {
LABEL_23:
              if ( a1 >= v10 )
              {
                goto LABEL_2;
              }
              v13 = *((_DWORD *)a1 + 1);
              v14 = *(_DWORD *)a1;
              v15 = *(_DWORD *)a1 | v13;
              if ( (v15 & 0xFF80FF80) != 0 )
              {
                if ( (v15 & 0xF800F800) != 0 )
                {
                  goto LABEL_28;
                }
                v21 = v5 + 1;
                if ( (v14 & 0xFF800000) == 0 )
                {
                  v21 = v5;
                }
                v22 = v21 + 1;
                if ( (*(_DWORD *)a1 & 0xFF80) == 0 )
                {
                  v22 = v21;
                }
                v5 = v22 + 1;
                if ( (v13 & 0xFF800000) == 0 )
                {
                  v5 = v22;
                }
                if ( (v13 & 0xFF80) != 0 )
                {
                  ++v5;
                }
              }
              v16 = *((_DWORD *)a1 + 3);
              v17 = a1;
              v14 = *((_DWORD *)a1 + 2);
              if ( ((v14 | v16) & 0xFF80FF80) != 0 )
              {
                a1 += 8;
                if ( ((v14 | v16) & 0xF800F800) != 0 )
                {
LABEL_28:
                  a1 += 2;
                  if ( (unsigned __int16)v14 > 0x7Fu )
                  {
                    v18 = (unsigned __int16)v14;
                    goto LABEL_30;
                  }
                  goto LABEL_20;
                }
                v19 = v5 + 1;
                if ( (v14 & 0xFF800000) == 0 )
                {
                  v19 = v5;
                }
                v20 = v19 + 1;
                if ( (v14 & 0xFF80) == 0 )
                {
                  v20 = v19;
                }
                v5 = v20 + 1;
                if ( (v16 & 0xFF800000) == 0 )
                {
                  v5 = v20;
                }
                if ( (v16 & 0xFF80) != 0 )
                {
                  ++v5;
                }
              }
              a1 = v17 + 16;
            }
          }
          if ( (unsigned __int16)v11 <= 0x7FFu )
          {
            goto LABEL_57;
          }
          if ( (v11 & 0xF800) != 0xD800 )
          {
            ++v5;
LABEL_57:
            ++v5;
            goto LABEL_23;
          }
          goto LABEL_59;
        }
        if ( (unsigned __int16)v11 > 0x7FFu )
        {
          if ( (v11 & 0xF800) == 0xD800 )
          {
LABEL_59:
            v18 = v11;
LABEL_30:
            if ( v18 > 0x7FF )
            {
              if ( v18 - 55296 <= 0x7FF )
              {
                if ( v18 > 0xDBFF || (unsigned int)*(unsigned __int16 *)a1 - 56320 > 0x3FF )
                {
                  a1 -= 2;
                  goto LABEL_2;
                }
                a1 += 2;
              }
              ++v5;
            }
            ++v5;
            continue;
          }
          ++v5;
        }
        break;
      }
      ++v5;
      goto LABEL_22;
    }
    v7 = *(unsigned __int16 *)a1;
    a1 += 2;
LABEL_6:
    if ( v7 - 55296 > 0x3FF )
    {
      goto LABEL_7;
    }
    --v5;
  }
  if ( v7 )
  {
    ++v5;
    goto LABEL_7;
  }
LABEL_18:
  result = v3;
  *a3 = v5;
  return result;
}
