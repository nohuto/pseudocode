/*
 * XREFs of RtlLengthCurrentClearRunForwardEx
 * Callers:
 *     RtlCSparseBitmapFindBitSetCapped
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLengthCurrentClearRunForwardEx(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned int *v3; // r9
  unsigned __int64 v4; // rax
  __int64 v5; // r11
  unsigned __int64 v6; // rbx
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 v9; // rcx
  bool v11; // zf
  char v12; // dl

  v2 = a1[1];
  v3 = (unsigned int *)(v2 + 4 * (a2 >> 5));
  v4 = (unsigned __int64)(*a1 - 1LL) >> 5;
  v5 = *a1 & 0x1FLL;
  v6 = v2 + 4 * v4 - 4;
  if ( (*a1 & 0x1F) == 0 )
  {
    v6 = v2 + 4 * v4;
  }
  v7 = a2 & 0x1F;
  v8 = 0LL;
  v9 = *v3 & ~*((_DWORD *)qword_14001AB90 + v7);
  if ( (unsigned __int64)v3 > v6 )
  {
LABEL_12:
    if ( v5 )
    {
      if ( v8 )
      {
        v9 = v3[1];
      }
      v11 = !_BitScanForward64((unsigned __int64 *)&v9, v9 | (unsigned int)~*((_DWORD *)qword_14001AB90 + v5));
      v12 = -1;
      if ( !v11 )
      {
        v12 = v9;
      }
      v8 += (unsigned int)v12;
    }
  }
  else
  {
    while ( !(_DWORD)v9 )
    {
      v8 += 32LL;
      if ( v8 == -1 && v7 == 0 )
      {
        return v8 - v7;
      }
      if ( v3 == (unsigned int *)v6 )
      {
        goto LABEL_12;
      }
      v9 = *++v3;
    }
    _BitScanForward64((unsigned __int64 *)&v9, (unsigned int)v9);
    v8 += (unsigned int)(char)v9;
  }
  return v8 - v7;
}
