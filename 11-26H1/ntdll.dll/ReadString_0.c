/*
 * XREFs of ReadString_0
 * Callers:
 *     _input_s
 *     ReadStringDelimited_0
 * Callees:
 *     _inc_0
 *     _ungetc_nolock
 */

__int64 __fastcall ReadString_0(
        char a1,
        __int64 a2,
        int *a3,
        _DWORD *a4,
        _WORD **a5,
        int a6,
        FILE *Stream,
        __int64 a8,
        _DWORD *a9)
{
  _WORD **v9; // rbx
  _WORD *v13; // rdi
  int v14; // edx
  int v15; // ebp
  __int64 v16; // r13
  int v17; // r15d
  FILE *v18; // rcx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  unsigned int v22; // edx
  int v23; // ecx
  _WORD *v24; // rcx
  _WORD *v26; // rcx
  int v27; // [rsp+20h] [rbp-48h]
  int v28; // [rsp+24h] [rbp-44h]
  char v29; // [rsp+70h] [rbp+8h] BYREF
  __int64 v30; // [rsp+78h] [rbp+10h]
  int v31; // [rsp+80h] [rbp+18h]
  int v32; // [rsp+88h] [rbp+20h]

  v30 = a2;
  v9 = a5;
  v13 = *a5;
  --*a4;
  v28 = -((a1 & 8) != 0);
  if ( *a3 != -1 )
  {
    ungetc_nolock(*a3, Stream);
  }
  v32 = a1 & 0x20;
  v31 = a1 & 0x10;
  v14 = a1 & 4;
  v27 = a1 & 0x40;
  v15 = a1 & 2;
  LODWORD(a5) = v14;
  v16 = a8 - 1;
  if ( (a1 & 0x10) != 0 )
  {
    v16 = a8;
  }
  v17 = a1 & 1;
  while ( 1 )
  {
    if ( v17 )
    {
      if ( !a6 )
      {
        goto LABEL_32;
      }
      --a6;
    }
    v18 = Stream;
    ++*a4;
    v19 = inc_0((__int64)v18);
    *a3 = v19;
    v20 = v19;
    if ( v19 == -1 )
    {
      break;
    }
    if ( !v31 && (!v32 || (unsigned int)(v19 - 9) <= 4 || v19 == 32) )
    {
      if ( !v27 )
      {
        break;
      }
      if ( v19 < 0 )
      {
        break;
      }
      v21 = v19 >> 3;
      if ( v20 < v20 >> 3 )
      {
        break;
      }
      v22 = v20 & 7;
      v23 = v28 ^ *(char *)(v30 + v21);
      if ( !_bittest(&v23, v22) )
      {
        break;
      }
    }
    v14 = (int)a5;
    if ( (_DWORD)a5 )
    {
      v13 = (_WORD *)((char *)v13 + 1);
    }
    else
    {
      if ( !v16 )
      {
        if ( v15 )
        {
          *v13 = 0;
        }
        else
        {
          *(_BYTE *)v13 = 0;
        }
        return 0xFFFFFFFFLL;
      }
      v24 = *v9;
      if ( v15 )
      {
        *v24 = (unsigned __int16)&v29;
        ++*v9;
      }
      else
      {
        *(_BYTE *)v24 = *(_BYTE *)a3;
        *v9 = (_WORD *)((char *)*v9 + 1);
      }
      --v16;
    }
  }
  --*a4;
  if ( *a3 != -1 )
  {
    ungetc_nolock(*a3, Stream);
  }
  v14 = (int)a5;
LABEL_32:
  if ( v13 == *v9 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( !v14 )
  {
    ++*a9;
    if ( !v31 )
    {
      v26 = *v9;
      if ( v15 )
      {
        *v26 = 0;
      }
      else
      {
        *(_BYTE *)v26 = 0;
      }
    }
  }
  return 0LL;
}
