/*
 * XREFs of RtlpProcessHeapsRemove
 * Callers:
 *     RtlDestroyHeap
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 */

int __fastcall RtlpProcessHeapsRemove(__int64 a1)
{
  struct _PEB *v1; // rax
  __int64 v3; // rax
  _QWORD *v4; // r8
  __int64 v5; // rax
  _QWORD *v6; // rcx

  v1 = NtCurrentPeb();
  if ( v1->ProcessHeap != (void *)a1 )
  {
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    v3 = 56LL;
    if ( *(_DWORD *)(a1 + 16) != -571548178 )
    {
      v3 = 392LL;
    }
    v4 = *(_QWORD **)(v3 + a1);
    if ( v4 )
    {
      v5 = *v4;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v6 = (_QWORD *)v4[1], (_QWORD *)*v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      if ( *(_DWORD *)(a1 + 16) == -571548178 )
      {
        *(_QWORD *)(a1 + 56) = 0LL;
      }
      else
      {
        *(_QWORD *)(a1 + 392) = 0LL;
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
    LODWORD(v1) = RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
  }
  return (int)v1;
}
