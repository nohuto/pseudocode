/*
 * XREFs of RtlpSetHeapDebuggingInformation
 * Callers:
 *     RtlSetHeapDebuggingInformation
 * Callees:
 *     RtlpActivateLowFragmentationHeap
 *     RtlpCallInterceptRoutine
 *     RtlpGetHeapInterceptorIndex
 *     RtlpHpHeapSetInterceptor
 */

__int64 __fastcall RtlpSetHeapDebuggingInformation(_DWORD *HeapHandle, __int64 a2)
{
  __int64 v2; // rax
  int v5; // ecx
  __int64 (__fastcall *v6)(); // rcx
  unsigned __int16 HeapInterceptorIndex; // ax
  int v8; // r9d
  __int64 v9; // r8
  __int64 i; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx

  v2 = 6LL;
  if ( HeapHandle[4] != -571548178 )
  {
    v2 = 36LL;
  }
  if ( *(_DWORD *)(a2 + 16) )
  {
    v5 = HeapHandle[v2];
    if ( v5 )
    {
      RtlpCallInterceptRoutine(v5, HeapHandle, 0LL, 7, 0LL);
    }
    v6 = (__int64 (__fastcall *)())RtlpStackTraceDatabaseLogPrefix;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)())a2;
    if ( !*(_QWORD *)a2 )
    {
      goto LABEL_12;
    }
  }
  HeapInterceptorIndex = RtlpGetHeapInterceptorIndex(v6);
  if ( HeapInterceptorIndex )
  {
    if ( v8 == -571548178 )
    {
      RtlpHpHeapSetInterceptor((__int64)HeapHandle, HeapInterceptorIndex);
    }
    else
    {
      HeapHandle[36] = HeapInterceptorIndex;
    }
  }
LABEL_12:
  if ( HeapHandle[4] != -571548178 && *(_DWORD *)(a2 + 12) )
  {
    if ( *((_BYTE *)HeapHandle + 418) == 2 && (v9 = *((_QWORD *)HeapHandle + 51)) != 0
      || (RtlpActivateLowFragmentationHeap((__int64)HeapHandle), *((_BYTE *)HeapHandle + 418) == 2)
      && (v9 = *((_QWORD *)HeapHandle + 51)) != 0 )
    {
      for ( i = 0LL; i != 129; ++i )
      {
        v11 = *(_QWORD *)(a2 + 24);
        if ( v11 || *(_QWORD *)(a2 + 32) )
        {
          v12 = *(unsigned __int16 *)(v9 + 4 * i + 676);
          if ( v12 < v11 >> 4 || v12 > *(_QWORD *)(a2 + 32) >> 4 )
          {
            continue;
          }
        }
        *(_BYTE *)(v9 + 4 * i + 679) ^= (*(_BYTE *)(v9 + 4 * i + 679) ^ (2 * *(_BYTE *)(a2 + 12))) & 6;
      }
    }
  }
  return 0LL;
}
