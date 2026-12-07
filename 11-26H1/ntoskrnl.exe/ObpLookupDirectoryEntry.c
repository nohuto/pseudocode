/*
 * XREFs of ObpLookupDirectoryEntry
 * Callers:
 *     ObCreateObjectTypeEx
 *     ObInitSystem
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteNameCheck
 * Callees:
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall ObpLookupDirectoryEntry(unsigned __int16 *a1, char a2, __int64 a3)
{
  unsigned __int16 *v4; // r14
  char v5; // di
  unsigned int v6; // esi
  unsigned __int16 *v7; // r15
  unsigned __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // r8d
  unsigned int v11; // edx
  int v12; // ebx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 **v15; // rdi
  __int64 *v16; // rbx
  __int64 result; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v19; // rdx
  size_t v20; // rsi
  char *v21; // r12
  char *v22; // r13
  SIZE_T v23; // rax
  SIZE_T v24; // rax
  unsigned __int16 *v25; // r14
  unsigned __int16 *v26; // r11
  char *v27; // rsi
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // r10
  int v30; // r12d
  __int64 v31; // rax
  __int128 v32; // rt0
  __int64 v34; // [rsp+60h] [rbp+8h]
  int v36; // [rsp+68h] [rbp+10h]

  v4 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  v5 = a2;
  v6 = *a1 >> 1;
  v7 = a1;
  if ( v6 < 4 )
  {
    v10 = 0;
  }
  else
  {
    v8 = 0LL;
    do
    {
      v9 = *(_QWORD *)v4;
      if ( (*(_QWORD *)v4 & 0xFF80FF80FF80FF80uLL) != 0 )
      {
        v30 = 4;
        do
        {
          v31 = (unsigned __int16)v9;
          if ( (unsigned __int16)v9 >= 0x61u )
          {
            if ( (unsigned __int16)v9 <= 0x7Au )
            {
              v31 = (unsigned int)(unsigned __int16)v9 - 32;
            }
            else
            {
              v31 = RtlUpcaseUnicodeChar(v9);
            }
          }
          *(_QWORD *)&v32 = v9;
          *((_QWORD *)&v32 + 1) = v31;
          v9 = v32 >> 16;
          --v30;
        }
        while ( v30 );
      }
      else
      {
        v9 &= 0xFFDFFFDFFFDFFFDFuLL;
      }
      v4 += 4;
      v6 -= 4;
      v8 = v9 + (v8 >> 1) + 3 * v8;
    }
    while ( v6 >= 4 );
    v7 = a1;
    v5 = a2;
    v10 = v8 + HIDWORD(v8);
  }
  while ( v6 )
  {
    v11 = *v4++;
    --v6;
    v12 = 3 * v10 + (v10 >> 1);
    if ( v11 < 0x61 )
    {
      v10 = v12 + v11;
    }
    else
    {
      if ( v11 > 0x7A )
      {
        v13 = RtlUpcaseUnicodeChar(v11);
      }
      else
      {
        v13 = v11 - 32;
      }
      v10 = v12 + v13;
    }
  }
  *(_DWORD *)(a3 + 16) = v10;
  v36 = v5 & 0x40;
  v14 = v10 % 0x25;
  v15 = (__int64 **)(*(_QWORD *)a3 + 8 * v14);
  *(_BYTE *)(a3 + 20) = v14;
  v16 = *v15;
  if ( !*v15 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( *((_DWORD *)v16 + 4) != *(_DWORD *)(a3 + 16) )
    {
      goto LABEL_15;
    }
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    if ( *v7 != *(_WORD *)(v19 + 8) )
    {
      goto LABEL_15;
    }
    v20 = *v7;
    v21 = (char *)*((_QWORD *)v7 + 1);
    v22 = *(char **)(v19 + 16);
    if ( v36 )
    {
      break;
    }
    if ( !memcmp(v21, v22, v20) )
    {
      goto LABEL_20;
    }
LABEL_15:
    v15 = (__int64 **)v16;
    v16 = (__int64 *)*v16;
    if ( !v16 )
    {
      return 0LL;
    }
  }
  v34 = CurrentServerSiloGlobals[150];
  v23 = RtlCompareMemory(v21, v22, v20);
  if ( v23 != v20 )
  {
    v24 = v23 >> 1;
    v25 = (unsigned __int16 *)&v21[v20];
    v26 = (unsigned __int16 *)&v21[2 * v24];
    v27 = &v22[2 * v24];
    while ( v26 < v25 )
    {
      v28 = *v26;
      v29 = *(unsigned __int16 *)v27;
      if ( (_WORD)v28 != (_WORD)v29 )
      {
        if ( (unsigned int)v28 >= 0x61 )
        {
          if ( (unsigned int)v28 > 0x7A )
          {
            if ( v34 && (unsigned __int16)v28 >= 0xC0u )
            {
              LOWORD(v28) = *(_WORD *)(v34
                                     + 2
                                     * ((v28 & 0xF)
                                      + *(unsigned __int16 *)(v34
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v34 + 2 * (v28 >> 8))))))
                          + v28;
            }
          }
          else
          {
            LOWORD(v28) = v28 - 32;
          }
        }
        if ( (unsigned int)v29 >= 0x61 )
        {
          if ( (unsigned int)v29 > 0x7A )
          {
            if ( v34 )
            {
              if ( (unsigned __int16)v29 >= 0xC0u )
              {
                LOWORD(v29) = *(_WORD *)(v34
                                       + 2
                                       * ((v29 & 0xF)
                                        + *(unsigned __int16 *)(v34
                                                              + 2LL
                                                              * (((unsigned __int8)v29 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v34 + 2 * (v29 >> 8))))))
                            + v29;
              }
            }
          }
          else
          {
            LOWORD(v29) = v29 - 32;
          }
        }
        if ( (_WORD)v28 != (_WORD)v29 )
        {
          goto LABEL_15;
        }
      }
      ++v26;
      v27 += 2;
    }
  }
LABEL_20:
  result = v16[1];
  *(_QWORD *)(a3 + 8) = v15;
  return result;
}
