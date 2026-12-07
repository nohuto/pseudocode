/*
 * XREFs of RtlpHpTagDestroyHeap
 * Callers:
 *     RtlDestroyHeap
 * Callees:
 *     RtlpEnsureSegHeapLockedForWalk
 *     RtlpHpHeapWalk
 *     RtlpHpTaggableHeap
 *     RtlpWalkHeap
 */

char __fastcall RtlpHpTagDestroyHeap(__int64 a1)
{
  int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  __int128 v6; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  LOBYTE(v2) = (unsigned __int8)RtlpHpHeapFeatures >> 2;
  if ( (RtlpHpHeapFeatures & 4) != 0 )
  {
    v2 = RtlpHpTaggableHeap(a1);
    if ( v2 )
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(a1 + 16) == -571548178 )
        {
          RtlpEnsureSegHeapLockedForWalk(a1);
          v2 = RtlpHpHeapWalk(a1, (__int64)&v4, 1);
        }
        else
        {
          v2 = RtlpWalkHeap(a1, (__int64)&v4, 1);
        }
        if ( v2 < 0 )
        {
          break;
        }
        if ( (BYTE2(v5) & 0x11) == 0x11 && (_WORD)v6 )
        {
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_1801C9C18 + 8LL * (unsigned __int16)v6 - 8) + 32LL),
            -*((_QWORD *)&v4 + 1));
        }
      }
    }
  }
  return v2;
}
