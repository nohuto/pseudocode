/*
 * XREFs of RtlpHpLfhBucketGetSlotInfo
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextCleanup
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhBucketGetSlotInfo(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v4; // r9
  unsigned int v5; // r10d
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int16 v8; // dx

  v3 = *(unsigned __int8 *)(a1 + 64);
  v4 = 0LL;
  if ( (_BYTE)v3 )
  {
    v5 = 0;
    v6 = a1 + 2 * ((unsigned __int64)*a2 >> 1);
    do
    {
      v7 = 0LL;
      v8 = *(_WORD *)(((unsigned __int64)v5 << 8) + v6 + 1472);
      if ( (_DWORD)v4 )
      {
        while ( *(_WORD *)(a3 + 4 * v7) != v8 )
        {
          v7 = (unsigned int)(v7 + 1);
          if ( (unsigned int)v7 >= (unsigned int)v4 )
          {
            goto LABEL_9;
          }
        }
        ++*(_WORD *)(a3 + 4 * v7 + 2);
      }
      else
      {
LABEL_9:
        *(_WORD *)(a3 + 4 * v4) = v8;
        *(_WORD *)(a3 + 4 * v4 + 2) = 1;
        v4 = (unsigned int)(v4 + 1);
      }
      ++v5;
    }
    while ( v5 < v3 );
  }
  return (unsigned int)v4;
}
