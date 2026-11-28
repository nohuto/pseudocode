/*
 * XREFs of ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x18015984C
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x18041F430 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x180159A38 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x18015A198 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     _ByteSwapWORDArray @ 0x180235B70 (_ByteSwapWORDArray.c)
 */

__int64 __fastcall CTTFProps::_GetNameString(
        CTTFProps *this,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        unsigned __int16 **a5,
        int a6)
{
  unsigned __int8 v6; // si
  unsigned __int8 v8; // bp
  unsigned __int8 v9; // r14
  int NameTable; // ebx
  __int16 v11; // r15
  char *v12; // rsi
  __int16 v13; // r12
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // r15
  unsigned __int16 v16; // bp
  bool v18; // zf
  __int16 v19; // bx
  unsigned __int16 v20; // cx
  __int64 v21; // r14
  unsigned __int16 *v22; // rax
  int v23; // eax
  void *v24; // rcx
  unsigned __int16 v25; // [rsp+30h] [rbp-68h]
  unsigned __int16 v26; // [rsp+34h] [rbp-64h] BYREF
  unsigned __int16 v27; // [rsp+38h] [rbp-60h] BYREF
  __int16 v28; // [rsp+40h] [rbp-58h]
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v29; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int8 v30; // [rsp+A9h] [rbp+11h]
  unsigned __int8 v31; // [rsp+B1h] [rbp+19h]
  unsigned __int8 v32; // [rsp+B9h] [rbp+21h]

  v32 = HIBYTE(a4);
  v31 = HIBYTE(a3);
  v30 = HIBYTE(a2);
  v6 = a4;
  v8 = a3;
  v9 = a2;
  *a5 = 0LL;
  v29 = 0LL;
  v26 = 0;
  v27 = 0;
  NameTable = CTTFProps::_GetNameTable(this, &v29, &v26, &v27);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v11 = v6;
  v12 = (char *)v29 + 6;
  v13 = v30 | (v9 << 8);
  v14 = v31 | (v8 << 8);
  v15 = v32 | (unsigned __int16)(v11 << 8);
  v25 = v14;
  v16 = 0;
  while ( v16 < v26 )
  {
    if ( *a5 )
      goto LABEL_8;
    if ( a6 )
    {
      v18 = *((_WORD *)v12 + 3) == v15;
      goto LABEL_11;
    }
    if ( *((_WORD *)v12 + 3) == v15 && *(_WORD *)v12 == v13 )
    {
      v18 = *((_WORD *)v12 + 2) == v14;
LABEL_11:
      if ( v18 )
      {
        v19 = *((_WORD *)v12 + 5);
        v20 = ((unsigned __int8)v12[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v12 + 4)) >> 1);
        v28 = v19;
        v21 = v20;
        v22 = (unsigned __int16 *)SHAlloc(2LL * ((unsigned int)v20 + 1));
        *a5 = v22;
        if ( v22 )
        {
          v23 = CTTFProps::_TTFGetTableData(
                  this,
                  *((_DWORD *)this + 15),
                  v27 + (HIBYTE(v28) | ((unsigned __int8)v19 << 8)),
                  2 * v21,
                  v22);
          v24 = *a5;
          NameTable = v23;
          if ( v23 < 0 )
          {
            CoTaskMemFree(v24);
            *a5 = 0LL;
          }
          else
          {
            ByteSwapWORDArray(v24, (unsigned int)v21);
            (*a5)[v21] = 0;
          }
        }
        else
        {
          NameTable = -2147024882;
        }
        v14 = v25;
      }
    }
    v12 += 12;
    ++v16;
    if ( NameTable < 0 )
    {
LABEL_8:
      if ( NameTable < 0 )
        return (unsigned int)NameTable;
      break;
    }
  }
  if ( !*a5 )
    return 1;
  return (unsigned int)NameTable;
}
