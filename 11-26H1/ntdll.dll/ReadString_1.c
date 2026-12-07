/*
 * XREFs of ReadString_1
 * Callers:
 *     _winput_s
 *     ReadStringDelimited_1
 * Callees:
 *     _fgetwc_nolock
 *     _ungetwc_nolock
 *     memmove
 */

__int64 __fastcall ReadString_1(
        char a1,
        __int64 a2,
        wint_t *a3,
        _DWORD *a4,
        void **a5,
        int a6,
        FILE *Stream,
        unsigned __int64 Src,
        _DWORD *a9)
{
  _WORD *v13; // r14
  int v14; // ebx
  int v15; // ecx
  int v16; // r15d
  unsigned __int64 v17; // rsi
  int v18; // r13d
  wint_t v19; // ax
  int v20; // ecx
  size_t v21; // rbx
  _WORD *v23; // rcx
  int v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+80h] [rbp+8h]
  int v27; // [rsp+90h] [rbp+18h]
  int v28; // [rsp+98h] [rbp+20h]
  int v29; // [rsp+A0h] [rbp+28h]

  v13 = *a5;
  --*a4;
  v28 = -((a1 & 8) != 0);
  if ( *a3 != 0xFFFF )
  {
    ungetwc_nolock(*a3, Stream);
  }
  v14 = a1 & 0x10;
  v29 = a1 & 0x20;
  v24 = v14;
  v15 = a1 & 4;
  v27 = a1 & 0x40;
  v16 = a1 & 2;
  v25 = v15;
  v17 = Src - 1;
  if ( (a1 & 0x10) != 0 )
  {
    v17 = Src;
  }
  v18 = a1 & 1;
  while ( 1 )
  {
    if ( v18 )
    {
      if ( !a6 )
      {
        goto LABEL_38;
      }
      --a6;
    }
    ++*a4;
    v19 = fgetwc_nolock(Stream);
    *a3 = v19;
    if ( v19 == 0xFFFF )
    {
      break;
    }
    if ( !v14 && (!v29 || (unsigned __int16)(v19 - 9) <= 4u || v19 == 32) )
    {
      if ( !v27 )
      {
        break;
      }
      if ( v19 < (unsigned __int16)(v19 >> 3) )
      {
        break;
      }
      v20 = v28 ^ *(char *)(a2 + (v19 >> 3));
      if ( !_bittest(&v20, v19 & 7) )
      {
        break;
      }
    }
    v15 = v25;
    if ( v25 )
    {
      ++v13;
    }
    else
    {
      if ( !v17 )
      {
        if ( v16 )
        {
          *v13 = 0;
        }
        else
        {
LABEL_34:
          *(_BYTE *)v13 = 0;
        }
        return 0xFFFFFFFFLL;
      }
      if ( v16 )
      {
        *(_WORD *)*a5 = v19;
        *a5 = (char *)*a5 + 2;
        --v17;
      }
      else
      {
        v21 = *(char *)a3;
        if ( v17 < _mb_cur_max )
        {
          LOBYTE(Src) = *(_BYTE *)a3;
          if ( (char)v21 > 0 && v21 > v17 || (unsigned __int8)v21 > 5u )
          {
            goto LABEL_34;
          }
          memmove(*a5, &Src, v21);
          v15 = 0;
        }
        else
        {
          *(_BYTE *)*a5 = v21;
          LOBYTE(v21) = *(_BYTE *)*a5;
        }
        if ( (char)v21 > 0 )
        {
          *a5 = (char *)*a5 + (char)v21;
          v17 -= (char)v21;
        }
        v14 = v24;
      }
    }
  }
  --*a4;
  if ( *a3 != 0xFFFF )
  {
    ungetwc_nolock(*a3, Stream);
  }
  v15 = v25;
LABEL_38:
  if ( v13 == *a5 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( !v15 )
  {
    ++*a9;
    if ( !v14 )
    {
      v23 = *a5;
      if ( v16 )
      {
        *v23 = 0;
      }
      else
      {
        *(_BYTE *)v23 = 0;
      }
    }
  }
  return 0LL;
}
