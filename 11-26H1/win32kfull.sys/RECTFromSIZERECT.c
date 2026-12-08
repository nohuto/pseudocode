/*
 * XREFs of RECTFromSIZERECT
 * Callers:
 *     CheckFullScreen
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

__int64 __fastcall RECTFromSIZERECT(struct tagRECT *a1, _DWORD *a2)
{
  LONG v2; // r8d
  LONG v3; // r10d
  LONG v4; // r10d
  __int64 result; // rax
  LONG v6; // eax

  a1->left = *a2;
  v2 = 0x80000000;
  a1->top = a2[1];
  v3 = a2[2] + *a2;
  a1->right = v3;
  if ( (unsigned int)v3 >> 31 != *a2 >> 31 && (unsigned int)v3 >> 31 != a2[2] >> 31 )
  {
    v6 = 0x80000000;
    if ( v3 < 0 )
    {
      v6 = 0x7FFFFFFF;
    }
    a1->right = v6;
  }
  v4 = a2[1] + a2[3];
  a1->bottom = v4;
  result = a2[1] >> 31;
  if ( (unsigned int)v4 >> 31 != (_DWORD)result )
  {
    result = a2[3] >> 31;
    if ( (unsigned int)v4 >> 31 != (_DWORD)result )
    {
      if ( v4 < 0 )
      {
        v2 = 0x7FFFFFFF;
      }
      a1->bottom = v2;
    }
  }
  return result;
}
