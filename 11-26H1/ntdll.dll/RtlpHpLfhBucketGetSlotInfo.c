/*
 * XREFs of RtlpHpLfhBucketGetSlotInfo
 * Callers:
 *     RtlpHpLfhBucketCleanup
 *     RtlpHpLfhBucketUpdateAffinityMapping
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhBucketGetSlotInfo(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v4; // r9
  unsigned int v5; // eax
  unsigned int v6; // r10d
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int16 v9; // r8

  v4 = 0LL;
  if ( *(_BYTE *)(a1 + 64) )
  {
    v5 = 0;
    v6 = *(unsigned __int8 *)(a1 + 64);
    v7 = a1 + 2 * ((unsigned __int64)*a2 >> 1);
    do
    {
      v8 = 0LL;
      v9 = *(_WORD *)(((unsigned __int64)v5 << 8) + v7 + 1472);
      if ( (_DWORD)v4 )
      {
        while ( *(_WORD *)(a3 + 4 * v8) != v9 )
        {
          v8 = (unsigned int)(v8 + 1);
          if ( (unsigned int)v8 >= (unsigned int)v4 )
          {
            goto LABEL_9;
          }
        }
        ++*(_WORD *)(a3 + 4 * v8 + 2);
      }
      else
      {
LABEL_9:
        *(_WORD *)(a3 + 4 * v4) = v9;
        *(_WORD *)(a3 + 4 * v4 + 2) = 1;
        v4 = (unsigned int)(v4 + 1);
      }
      ++v5;
    }
    while ( v5 < v6 );
  }
  return (unsigned int)v4;
}
