/*
 * XREFs of ExFastReplenishHandleTableEntry
 * Callers:
 *     NtWriteFile
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceFileObjectForWrite
 * Callees:
 *     <none>
 */

__int64 __fastcall ExFastReplenishHandleTableEntry(volatile signed __int64 *a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned __int64 v5; // r10
  signed __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rax
  __int128 v13; // rt0
  unsigned __int8 v14; // tt

  v3 = *a2;
  v4 = a3;
  v5 = *a2 >> 20;
  while ( 1 )
  {
    v7 = a2[1];
    v8 = v4 + (unsigned __int16)(v3 >> 1);
    v9 = v4 + (unsigned __int16)(v3 >> 1);
    if ( v8 > 0xFFFF )
    {
      v9 = 0xFFFF;
    }
    v10 = v8 - 0xFFFF;
    if ( v8 <= 0xFFFF )
    {
      v10 = 0;
    }
    v11 = (2LL * v9) ^ (v3 ^ (2LL * v9)) & 0xFFFFFFFFFFFE0001uLL;
    v13 = *(_OWORD *)a2;
    v14 = _InterlockedCompareExchange128(a1, v7, v11, (signed __int64 *)&v13);
    v12 = v13;
    *(_OWORD *)a2 = v13;
    if ( v14 )
    {
      break;
    }
    v3 = v12;
    if ( v12 >> 20 != v5 || (v12 & 1) == 0 )
    {
      a2[1] = v7;
      v10 = v4;
      *a2 = v11;
      return v10;
    }
  }
  return v10;
}
