/*
 * XREFs of ReadString
 * Callers:
 *     _input_l
 *     ReadStringDelimited
 * Callees:
 *     _inc
 *     _ungetc_nolock
 *     isleadbyte
 *     mbtowc
 */

__int64 __fastcall ReadString(
        char a1,
        __int64 a2,
        int *a3,
        _DWORD *a4,
        _QWORD *SrcCh,
        int a6,
        FILE *Stream,
        _DWORD *a8)
{
  _WORD **v8; // rbx
  _WORD *v12; // r15
  int v13; // r12d
  int v14; // r13d
  int v15; // ebp
  FILE *v16; // rcx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // edx
  int v21; // ecx
  int v22; // ecx
  _WORD *v23; // rcx
  int v25; // [rsp+20h] [rbp-48h]
  int v26; // [rsp+24h] [rbp-44h]
  wchar_t DstCh; // [rsp+70h] [rbp+8h] BYREF
  __int64 v28; // [rsp+78h] [rbp+10h]
  int v29; // [rsp+80h] [rbp+18h]
  int v30; // [rsp+88h] [rbp+20h]

  v28 = a2;
  v8 = (_WORD **)SrcCh;
  DstCh = 0;
  v12 = (_WORD *)*SrcCh;
  --*a4;
  v26 = -((a1 & 8) != 0);
  if ( *a3 != -1 )
  {
    ungetc_nolock(*a3, Stream);
  }
  v30 = a1 & 0x20;
  v29 = a1 & 0x10;
  v13 = a1 & 4;
  v25 = a1 & 0x40;
  v14 = a1 & 2;
  v15 = a1 & 1;
  while ( 1 )
  {
    if ( v15 )
    {
      if ( !a6 )
      {
        goto LABEL_25;
      }
      --a6;
    }
    v16 = Stream;
    ++*a4;
    v17 = inc(v16);
    *a3 = v17;
    v18 = v17;
    if ( v17 == -1 )
    {
      break;
    }
    if ( !v29 && (!v30 || (unsigned int)(v17 - 9) <= 4 || v17 == 32) )
    {
      if ( !v25 )
      {
        break;
      }
      if ( v17 < 0 )
      {
        break;
      }
      v19 = v17 >> 3;
      if ( v18 < v18 >> 3 )
      {
        break;
      }
      v20 = v18 & 7;
      v21 = v26 ^ *(char *)(v28 + v19);
      if ( !_bittest(&v21, v20) )
      {
        break;
      }
    }
    if ( v13 )
    {
      v12 = (_WORD *)((char *)v12 + 1);
    }
    else
    {
      v22 = *(unsigned __int8 *)a3;
      if ( v14 )
      {
        LOBYTE(SrcCh) = *(_BYTE *)a3;
        if ( isleadbyte(v22) )
        {
          ++*a4;
          BYTE1(SrcCh) = inc(Stream);
        }
        DstCh = 63;
        mbtowc(&DstCh, (const char *)&SrcCh, _mb_cur_max);
        *(*v8)++ = DstCh;
      }
      else
      {
        *(_BYTE *)*v8 = v22;
        *v8 = (_WORD *)((char *)*v8 + 1);
      }
    }
  }
  --*a4;
  if ( *a3 != -1 )
  {
    ungetc_nolock(*a3, Stream);
  }
LABEL_25:
  if ( v12 == *v8 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( !v13 )
  {
    ++*a8;
    if ( !v29 )
    {
      v23 = *v8;
      if ( v14 )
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
