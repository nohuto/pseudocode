/*
 * XREFs of RtlpMuiRegCreateStringPool
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 *     RtlpMuiRegResizeStringPool
 * Callees:
 *     _SafeAllocBlob
 */

_QWORD *__fastcall RtlpMuiRegCreateStringPool(int a1, int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  _QWORD *result; // rax
  _WORD *v5; // rcx
  _WORD *v6; // rcx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 4;
  v7 = 0;
  v3 = 40;
  if ( a1 >= 1 )
  {
    v2 = a1;
  }
  if ( a2 >= 1 )
  {
    v3 = a2;
  }
  result = SafeAllocBlob(0x20u, v2, 2u, v3, 2u, &v7);
  if ( result )
  {
    *(_DWORD *)result = v7;
    result[2] = result + 4;
    *((_WORD *)result + 4) = v3;
    *((_WORD *)result + 2) = v2;
    v5 = (_WORD *)result + (unsigned __int16)v2 + 16;
    result[3] = v5;
    *v5 = 0;
    v6 = (_WORD *)result[2];
    *((_WORD *)result + 5) = 1;
    *v6 = 0;
    *((_WORD *)result + 3) = 1;
  }
  return result;
}
