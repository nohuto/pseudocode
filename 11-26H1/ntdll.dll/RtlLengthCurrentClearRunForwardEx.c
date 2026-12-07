/*
 * XREFs of RtlLengthCurrentClearRunForwardEx
 * Callers:
 *     RtlCSparseBitmapFindBitSetCapped
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlLengthCurrentClearRunForwardEx(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r9
  _DWORD *v5; // r10
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  unsigned int v12; // edx
  unsigned __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rax
  char v16; // cl
  unsigned __int64 v17; // r8

  v3 = a1[1];
  v5 = (_DWORD *)(v3 + 4 * (a2 >> 5));
  v6 = (unsigned __int64)(*a1 - 1LL) >> 5;
  v7 = *a1 & 0x1FLL;
  v8 = v3 + 4 * v6 - 4;
  if ( (*a1 & 0x1F) == 0 )
  {
    v8 = v3 + 4 * v6;
  }
  v9 = a2 & 0x1F;
  v10 = (unsigned int)v9;
  v11 = 0LL;
  v12 = *v5 & ~dword_180180EA0[v9];
  if ( (unsigned __int64)v5 > v8 )
  {
LABEL_10:
    if ( v7 )
    {
      if ( v11 )
      {
        v12 = v5[1];
      }
      v14 = !_BitScanForward64((unsigned __int64 *)&v15, v12 | (unsigned __int64)(unsigned int)~dword_180180EA0[v7]);
      v16 = -1;
      if ( !v14 )
      {
        v16 = v15;
      }
      v11 += (unsigned int)v16;
    }
  }
  else
  {
    while ( !v12 )
    {
      v11 += 32LL;
      if ( v11 >= a3 && v11 - v10 >= a3 )
      {
        goto LABEL_16;
      }
      if ( v5 == (_DWORD *)v8 )
      {
        goto LABEL_10;
      }
      v12 = *++v5;
    }
    _BitScanForward64(&v13, v12);
    v11 += (unsigned int)(char)v13;
  }
LABEL_16:
  v17 = v11 - v10;
  if ( v17 > a3 )
  {
    return a3;
  }
  return v17;
}
