/*
 * XREFs of RtlpCompressRvaList
 * Callers:
 *     RtlCreateRvaList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpSetRvaListRvaStateBits
 */

__int64 __fastcall RtlpCompressRvaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _QWORD *a6, int *a7)
{
  _DWORD *v7; // r15
  signed __int32 *v8; // r12
  int v11; // eax
  int v12; // ebx
  signed __int32 v13; // r8d
  _BYTE *v14; // rsi
  unsigned int v15; // ebp
  int v16; // r15d
  int v17; // r10d
  unsigned int v18; // edi
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  __int64 i; // rcx
  unsigned int v24; // r8d
  int v25; // eax
  unsigned int v26; // r11d
  __int64 result; // rax
  signed __int32 v28[4]; // [rsp+20h] [rbp-48h] BYREF
  signed __int32 v29; // [rsp+80h] [rbp+18h] BYREF
  __int64 v30; // [rsp+88h] [rbp+20h]

  v30 = a4;
  v7 = a5;
  v8 = &v29;
  v29 = 0;
  if ( !a5 )
  {
    v8 = 0LL;
  }
  v11 = guard_dispatch_icall_no_overrides(a2, v8);
  v12 = v11;
  if ( !v11 )
  {
    v16 = 0;
    result = 3221225485LL;
    v15 = 0;
    goto LABEL_33;
  }
  if ( v7 )
  {
    v13 = v29;
    v14 = v7 + 1;
    *v7 = v11;
    RtlpSetRvaListRvaStateBits(a1, 0, v13);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 4;
  v16 = 1;
  v17 = v12;
  while ( 1 )
  {
LABEL_7:
    if ( v12 != v17 )
    {
      goto LABEL_18;
    }
    v18 = v17;
    v19 = guard_dispatch_icall_no_overrides(a2, v8);
    v17 = v19;
    if ( !v19 )
    {
      break;
    }
    if ( v19 <= v18 )
    {
      result = 3221225595LL;
      goto LABEL_33;
    }
    if ( v14 )
    {
      v28[0] = v29;
      if ( v29 )
      {
        v20 = *(_DWORD *)(a1 + 8);
        if ( v20 > 1 )
        {
          v21 = 0;
          do
          {
            if ( _bittest(v28, v21) )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 40) + ((v16 * v20 + (unsigned __int64)v21) >> 3)) |= 1 << ((v16 * v20 + v21) & 7);
            }
            ++v21;
          }
          while ( v21 < *(_DWORD *)(a1 + 8) );
        }
      }
    }
    ++v16;
LABEL_18:
    v22 = v17 - v12;
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v24 = *((_DWORD *)RtlpRvaCompressionTableScales + i);
      if ( v22 >= v24 )
      {
        v25 = v22 / v24;
        v26 = v15;
        if ( v22 / v24 >= 0x3F )
        {
          v25 = 63;
        }
        if ( v14 )
        {
          *v14++ = v25 | ((_BYTE)i << 6);
        }
        ++v15;
        v12 += v25 * v24;
        if ( v12 == v17 )
        {
          if ( (_DWORD)i != 3 )
          {
            if ( v14 )
            {
              *v14++ = -64;
            }
            v15 = v26 + 2;
          }
          goto LABEL_7;
        }
        goto LABEL_18;
      }
    }
  }
  result = 0LL;
LABEL_33:
  if ( !a5 )
  {
    *a6 = v15;
  }
  if ( a7 )
  {
    *a7 = v16;
  }
  return result;
}
