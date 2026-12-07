/*
 * XREFs of RtlLengthCurrentClearRunForward
 * Callers:
 *     MiCheckHintedPageFileSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLengthCurrentClearRunForward(int *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r9
  int v4; // edi
  _DWORD *v6; // r10
  _DWORD *v7; // rax
  bool v8; // zf
  int v9; // r9d
  _DWORD *v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned __int64 v14; // rcx
  unsigned int v15; // r8d
  char v17; // dl
  __int64 v18; // rax

  v3 = *((_QWORD *)a1 + 1);
  v4 = *a1;
  v6 = (_DWORD *)(v3 + 4 * ((unsigned __int64)a2 >> 5));
  v7 = (_DWORD *)(v3 + 4 * ((unsigned __int64)(unsigned int)(*a1 - 1) >> 5));
  v8 = (*a1 & 0x1F) == 0;
  v9 = *a1 & 0x1F;
  v10 = v7 - 1;
  if ( v8 )
  {
    v10 = v7;
  }
  v11 = a2 & 0x1F;
  v12 = 0;
  v13 = *v6 & ~*((_DWORD *)qword_14001AB90 + v11);
  if ( v6 > v10 )
  {
LABEL_12:
    if ( v9 )
    {
      if ( v12 )
      {
        v13 = v6[1];
      }
      v18 = v13;
      v17 = -1;
      v8 = !_BitScanForward64((unsigned __int64 *)&v18, v18 | (unsigned int)~*((_DWORD *)qword_14001AB90 + (v4 & 0x1F)));
      if ( !v8 )
      {
        v17 = v18;
      }
      v12 += v17;
    }
  }
  else
  {
    while ( !v13 )
    {
      v12 += 32;
      if ( v12 >= a3 && v12 - (unsigned int)v11 >= a3 )
      {
        goto LABEL_9;
      }
      if ( v6 == v10 )
      {
        goto LABEL_12;
      }
      v13 = *++v6;
    }
    _BitScanForward64(&v14, v13);
    v12 += (char)v14;
  }
LABEL_9:
  v15 = v12 - v11;
  if ( v15 > a3 )
  {
    return a3;
  }
  return v15;
}
