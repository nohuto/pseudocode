/*
 * XREFs of AlpcpFreeBitmap
 * Callers:
 *     AlpcpAllocateCompletionBuffer
 *     AlpcpAllocateFromBitmap
 *     AlpcpCompleteDispatchMessage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall AlpcpFreeBitmap(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v5; // r10
  int v6; // r8d
  unsigned int v7; // edx

  result = (unsigned __int64)a3 >> 5;
  v5 = (volatile signed __int32 *)(a1 + 4 * result);
  v6 = a3 & 0x1F;
  if ( v6 )
  {
    v7 = 32 - v6;
    if ( a4 < 32 - v6 )
    {
      v7 = a4;
    }
    result = (unsigned int)~(((1 << v7) - 1) << v6);
    _InterlockedAnd(v5, result);
    a4 -= v7;
    goto LABEL_10;
  }
  while ( a4 >= 0x20 )
  {
    _InterlockedAnd(v5, 0);
    a4 -= 32;
LABEL_10:
    ++v5;
  }
  if ( a4 )
  {
    result = (unsigned int)(-1 << a4);
    _InterlockedAnd(v5, result);
  }
  return result;
}
