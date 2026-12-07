/*
 * XREFs of RtlIoEncodeMemIoResource
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlIoEncodeMemIoResource(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int16 v7; // dx
  unsigned __int64 v8; // r10
  unsigned __int64 i; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int16 v12; // dx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8

  if ( ((a2 - 3) & 0xFB) != 0 && (a2 != 1 || a3 > 0xFFFFFFFF || a4 > 0xFFFFFFFF) )
  {
    return 3221225485LL;
  }
  *(_QWORD *)(a1 + 16) = a5;
  *(_QWORD *)(a1 + 24) = a6;
  if ( a2 == 1 )
  {
    *(_BYTE *)(a1 + 1) = 1;
LABEL_8:
    *(_DWORD *)(a1 + 8) = a3;
    *(_DWORD *)(a1 + 12) = a4;
    return 0LL;
  }
  *(_WORD *)(a1 + 4) &= 0xF1FFu;
  v7 = *(_WORD *)(a1 + 4);
  if ( a3 <= 0xFFFFFFFF )
  {
    if ( a4 <= 0xFFFFFFFF )
    {
      *(_BYTE *)(a1 + 1) = 3;
      goto LABEL_8;
    }
LABEL_14:
    LODWORD(v8) = a3 >> 8;
    if ( a3 == (unsigned __int64)(unsigned int)v8 << 8 && a4 <= 0xFFFFFFFF00LL )
    {
      for ( i = a4 >> 8; a4 != (unsigned __int64)(unsigned int)i << 8; i = v11 >> 7 )
      {
        v10 = a4;
        v11 = a4;
        a4 *= 2LL;
        if ( a4 < v10 )
        {
          return 3221225473LL;
        }
      }
      v12 = v7 | 0x200;
LABEL_21:
      *(_BYTE *)(a1 + 1) = 7;
      *(_DWORD *)(a1 + 8) = v8;
      *(_DWORD *)(a1 + 12) = i;
      *(_WORD *)(a1 + 4) = v12;
      return 0LL;
    }
    return 3221225473LL;
  }
  if ( a3 <= 0xFFFFFFFF00LL )
  {
    goto LABEL_14;
  }
  if ( a3 > 0xFFFFFFFF0000LL )
  {
    if ( a3 <= 0xFFFFFFFF00000000uLL )
    {
      v8 = HIDWORD(a3);
      if ( a3 == HIDWORD(a3) << 32 && a4 <= 0xFFFFFFFF00000000uLL )
      {
        for ( i = HIDWORD(a4); a4 != (unsigned __int64)(unsigned int)i << 32; i = v16 >> 31 )
        {
          v15 = a4;
          v16 = a4;
          a4 *= 2LL;
          if ( a4 < v15 )
          {
            return 3221225473LL;
          }
        }
        v12 = v7 | 0x800;
        goto LABEL_21;
      }
    }
  }
  else
  {
    LODWORD(v8) = a3 >> 16;
    if ( a3 == (unsigned __int64)(unsigned int)v8 << 16 && a4 <= 0xFFFFFFFF0000LL )
    {
      for ( i = a4 >> 16; a4 != (unsigned __int64)(unsigned int)i << 16; i = v14 >> 15 )
      {
        v13 = a4;
        v14 = a4;
        a4 *= 2LL;
        if ( a4 < v13 )
        {
          return 3221225473LL;
        }
      }
      v12 = v7 | 0x400;
      goto LABEL_21;
    }
  }
  return 3221225473LL;
}
