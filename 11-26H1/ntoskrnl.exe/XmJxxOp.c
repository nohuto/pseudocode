/*
 * XREFs of XmJxxOp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall XmJxxOp(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax
  int v4; // eax
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // ecx

  v1 = *(_DWORD *)(a1 + 108);
  result = v1 >> 1;
  if ( !(_DWORD)result )
  {
    v5 = *(_DWORD *)(a1 + 16) >> 11;
    goto LABEL_11;
  }
  result = (unsigned int)(result - 1);
  if ( !(_DWORD)result )
  {
    v5 = *(_DWORD *)(a1 + 16);
LABEL_11:
    v6 = v5 & 1;
    goto LABEL_12;
  }
  result = (unsigned int)(result - 1);
  if ( !(_DWORD)result )
  {
    v5 = *(_DWORD *)(a1 + 16) >> 6;
    goto LABEL_11;
  }
  v4 = result - 1;
  if ( !v4 )
  {
    result = *(unsigned int *)(a1 + 16);
    v5 = result | (*(_DWORD *)(a1 + 16) >> 6);
    goto LABEL_11;
  }
  result = (unsigned int)(v4 - 1);
  if ( !(_DWORD)result )
  {
    v7 = *(_DWORD *)(a1 + 16);
    goto LABEL_17;
  }
  result = (unsigned int)(result - 1);
  if ( !(_DWORD)result )
  {
    v5 = *(_DWORD *)(a1 + 16) >> 2;
    goto LABEL_11;
  }
  result = (unsigned int)(result - 1);
  if ( !(_DWORD)result )
  {
    result = *(unsigned int *)(a1 + 16);
    v7 = result ^ (*(_DWORD *)(a1 + 16) >> 4);
LABEL_17:
    v5 = v7 >> 7;
    goto LABEL_11;
  }
  if ( (_DWORD)result != 1 )
  {
    return result;
  }
  result = *(unsigned int *)(a1 + 16);
  v6 = (unsigned __int8)((result | (((unsigned int)result ^ (*(_DWORD *)(a1 + 16) >> 4)) >> 1)) & 0x40) >> 6;
LABEL_12:
  if ( v6 != (v1 & 1) )
  {
    result = *(unsigned __int16 *)(a1 + 104);
    *(_DWORD *)(a1 + 20) = result;
  }
  return result;
}
