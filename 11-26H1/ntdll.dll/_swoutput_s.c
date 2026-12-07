/*
 * XREFs of _swoutput_s
 * Callers:
 *     _vsnwprintf_s
 *     vswprintf_s
 * Callees:
 *     _flsbuf_s
 *     _invalid_parameter
 *     _woutput_s
 */

__int64 __fastcall swoutput_s(_WORD *a1, unsigned __int64 a2, unsigned __int16 *a3, __int16 *a4)
{
  unsigned int v6; // esi
  _BYTE *v7; // rcx
  int v9; // eax
  unsigned int v10; // ecx
  _BYTE *v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+3Ch] [rbp-2Ch]
  _WORD *v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+48h] [rbp-20h]
  __int128 v16; // [rsp+4Ch] [rbp-1Ch]
  int v17; // [rsp+5Ch] [rbp-Ch]

  v13 = 0;
  v17 = 0;
  v16 = 0LL;
  if ( !a2 )
  {
    goto LABEL_21;
  }
  if ( a2 != -1LL )
  {
    if ( a2 <= 0x3FFFFFFF )
    {
      v12 = 2 * a2;
      goto LABEL_6;
    }
LABEL_21:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
  v12 = 0x7FFFFFFF;
LABEL_6:
  v14 = a1;
  v11 = a1;
  v15 = 66;
  v6 = woutput_s((__int64)&v11, a3, a4);
  a1[a2 - 1] = 0;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( v12 >= 0 )
    {
      if ( a1 )
      {
        *a1 = 0;
      }
      return v6;
    }
    return 4294967294LL;
  }
  if ( --v12 < 0 )
  {
    if ( (unsigned int)flsbuf_s(0LL, (__int64)&v11) == -1 )
    {
      return 4294967294LL;
    }
    v7 = v11;
  }
  else
  {
    *v11 = 0;
    v7 = ++v11;
  }
  if ( --v12 >= 0 )
  {
    *v7 = 0;
    return v6;
  }
  v9 = flsbuf_s(0LL, (__int64)&v11);
  v10 = -2;
  if ( v9 != -1 )
  {
    return v6;
  }
  return v10;
}
