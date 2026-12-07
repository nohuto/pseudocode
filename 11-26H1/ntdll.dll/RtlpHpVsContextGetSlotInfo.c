/*
 * XREFs of RtlpHpVsContextGetSlotInfo
 * Callers:
 *     RtlpHpVsContextCleanup
 *     RtlpHpVsContextCompact
 *     RtlpHpVsContextHandleContention
 *     RtlpHpVsContextLockUnlock
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpVsContextGetSlotInfo(unsigned __int16 *a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int16 *v4; // r10
  unsigned __int64 v5; // r11
  __int16 v6; // r8
  __int64 v7; // rcx

  v2 = 0LL;
  v3 = (unsigned __int64)*a1 << 6;
  v4 = (__int16 *)((char *)a1 + v3);
  v5 = (unsigned __int64)&a1[2 * *((unsigned __int8 *)a1 + 2)] + (v3 | 4);
  if ( (unsigned __int64)a1 + v3 < v5 )
  {
    do
    {
      v6 = *v4;
      v7 = 0LL;
      if ( (_DWORD)v2 )
      {
        while ( *(_WORD *)(a2 + 4 * v7) != v6 )
        {
          v7 = (unsigned int)(v7 + 1);
          if ( (unsigned int)v7 >= (unsigned int)v2 )
          {
            goto LABEL_3;
          }
        }
        ++*(_WORD *)(a2 + 4 * v7 + 2);
      }
      else
      {
LABEL_3:
        *(_DWORD *)(a2 + 4 * v2) = 0;
        *(_WORD *)(a2 + 4 * v2) = v6;
        *(_WORD *)(a2 + 4 * v2 + 2) = 1;
        v2 = (unsigned int)(v2 + 1);
      }
      v4 += 2;
    }
    while ( (unsigned __int64)v4 < v5 );
  }
  return (unsigned int)v2;
}
