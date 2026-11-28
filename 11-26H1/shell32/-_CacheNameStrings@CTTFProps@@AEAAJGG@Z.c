/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180159EF8
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180159B20 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x180159A38 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x18015A198 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x18015A270 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, __int16 a3)
{
  unsigned __int8 v3; // si
  int NameTable; // ebx
  char *v6; // rdi
  int v7; // r12d
  unsigned __int16 v8; // r13
  __int16 v9; // r15
  unsigned __int64 v10; // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rax
  LPVOID *v20; // rsi
  __int16 v21; // bx
  unsigned __int16 v22; // cx
  __int64 v23; // r14
  void *v24; // rax
  int v25; // eax
  _WORD *v26; // rdx
  int v27; // r8d
  unsigned __int16 v28[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v29; // [rsp+34h] [rbp-54h] BYREF
  __int16 v30; // [rsp+38h] [rbp-50h]
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v31; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int8 v32; // [rsp+A1h] [rbp+19h]

  v32 = HIBYTE(a3);
  v3 = a3;
  v31 = 0LL;
  v28[0] = 0;
  v29 = 0;
  NameTable = CTTFProps::_GetNameTable(this, &v31, v28, &v29);
  if ( NameTable >= 0 )
  {
    v6 = (char *)v31 + 6;
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v31 + 6, 0xCu) )
    {
      v7 = 0;
      v8 = 0;
      v9 = v32 | (v3 << 8);
      do
      {
        if ( v8 >= v28[0] )
          return v7 <= 0;
        if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v9 )
        {
          v12 = HIBYTE(*((_WORD *)v6 + 3)) | ((unsigned __int8)*((_WORD *)v6 + 3) << 8);
          if ( v12 )
          {
            v13 = v12 - 4;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v15 = v14 - 2;
                if ( v15 )
                {
                  v16 = v15 - 1;
                  if ( v16 )
                  {
                    v17 = v16 - 1;
                    if ( v17 )
                    {
                      v18 = v17 - 1;
                      if ( v18 )
                      {
                        if ( v18 != 3 )
                          goto LABEL_7;
                        v19 = 120LL;
                      }
                      else
                      {
                        v19 = 112LL;
                      }
                    }
                    else
                    {
                      v19 = 96LL;
                    }
                  }
                  else
                  {
                    v19 = 104LL;
                  }
                }
                else
                {
                  v19 = 144LL;
                }
              }
              else
              {
                v19 = 136LL;
              }
            }
            else
            {
              v19 = 80LL;
            }
          }
          else
          {
            v19 = 88LL;
          }
          v20 = (LPVOID *)((char *)this + v19);
          if ( (CTTFProps *)((char *)this + v19) && !*v20 )
          {
            v21 = *((_WORD *)v6 + 5);
            v22 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
            v30 = v21;
            v23 = v22;
            v24 = SHAlloc(2LL * ((unsigned int)v22 + 1));
            *v20 = v24;
            if ( v24 )
            {
              v25 = CTTFProps::_TTFGetTableData(
                      this,
                      *((_DWORD *)this + 15),
                      v29 + (HIBYTE(v30) | ((unsigned __int8)v21 << 8)),
                      2 * v23,
                      v24);
              v26 = *v20;
              NameTable = v25;
              if ( v25 < 0 )
              {
                CoTaskMemFree(*v20);
                *v20 = 0LL;
              }
              else
              {
                v27 = v23;
                if ( (_WORD)v23 )
                {
                  do
                  {
                    --v27;
                    *v26 = HIBYTE(*v26) | ((unsigned __int8)*v26 << 8);
                    ++v26;
                  }
                  while ( v27 > 0 );
                }
                *((_WORD *)*v20 + v23) = 0;
                ++v7;
              }
            }
            else
            {
              NameTable = -2147024882;
            }
          }
        }
LABEL_7:
        v6 += 12;
        if ( (unsigned __int64)v6 < *((_QWORD *)this + 3) )
          return (unsigned int)-2147467259;
        v10 = (unsigned __int64)&v6[-*((_QWORD *)this + 3)];
        if ( v10 + 12 < v10 || v10 + 12 > *((unsigned int *)this + 8) )
          return (unsigned int)-2147467259;
        ++v8;
      }
      while ( NameTable >= 0 );
    }
  }
  return (unsigned int)NameTable;
}
