/*
 * XREFs of RtlpQueryProcessEnumHeapsRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlHpQuerySegmentHeapRoutine
 *     RtlpCommitQueryDebugInfo
 *     RtlpGetHeapTag
 */

__int64 __fastcall RtlpQueryProcessEnumHeapsRoutine(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rsi
  char *DebugInfo; // rax
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 HeapTag; // rax
  __int64 v8; // rdx
  __int64 *i; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx

  v2 = (_DWORD *)a2[14];
  DebugInfo = RtlpCommitQueryDebugInfo((PRTL_DEBUG_INFORMATION)a2, 0x60u);
  v5 = (__int64)DebugInfo;
  if ( !DebugInfo )
  {
    return 3221225495LL;
  }
  memset_thunk_772440563353939046(DebugInfo, 0, 0x60uLL);
  result = RtlHpQuerySegmentHeapRoutine(a1, v5);
  if ( (int)result >= 0 )
  {
    ++*v2;
  }
  else
  {
    *(_QWORD *)v5 = a1;
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 112);
    *(_WORD *)(v5 + 12) = 16;
    *(_WORD *)(v5 + 14) = *(_WORD *)(a1 + 304);
    HeapTag = RtlpGetHeapTag((void *)a1);
    v8 = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 88) = HeapTag;
    for ( i = *(__int64 **)(a1 + 288); i != (__int64 *)(a1 + 288); i = (__int64 *)*i )
    {
      v8 += (unsigned int)((*((_DWORD *)i + 8) - *((_DWORD *)i + 14)) << 12);
      *(_QWORD *)(v5 + 24) = v8;
    }
    if ( *(_DWORD *)(a1 + 16) != -571548178 && *(_BYTE *)(a1 + 418) == 2 && (v11 = *(_QWORD *)(a1 + 408)) != 0 )
    {
      v10 = *(_QWORD *)(v11 + 40) - v11;
    }
    else
    {
      v10 = 0LL;
    }
    *(_QWORD *)(v5 + 24) = v8 + v10;
    *(_QWORD *)(v5 + 16) = v8 + v10 - 16LL * *(_QWORD *)(a1 + 192);
    ++*v2;
    return 0LL;
  }
  return result;
}
