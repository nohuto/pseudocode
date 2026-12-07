/*
 * XREFs of LdrpLogEtwEvent
 * Callers:
 *     LdrpAcquireLoaderLock
 *     LdrpAllocatePlaceHolder
 *     LdrpCallInitRoutine
 *     LdrpCompleteMapModule
 *     LdrpEtwLogLoaderSnaps
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllByName
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpInitializationComplete
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLogDllState
 *     LdrpLogDllStateEx2
 *     LdrpLogError
 *     LdrpMapDllNtFileName
 *     LdrpPreprocessDllName
 *     LdrpReleaseLoaderLock
 *     LdrpSnapKernelBaseExtensions
 *     LdrpTryAcquireLoaderLock
 * Callees:
 *     __security_check_cookie
 *     LdrpEventAddUnicodeString
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogEtwEvent(__int16 a1, __int64 a2, char a3, char a4, unsigned __int16 *a5, unsigned __int16 *a6)
{
  size_t v7; // r14
  unsigned int v9; // edi
  _BYTE *v10; // rbx
  unsigned int v11; // esi
  unsigned __int8 *v12; // rcx
  _BYTE *Heap_0; // rax
  int v14; // edi
  int v17; // [rsp+24h] [rbp-2A4h] BYREF
  __int16 v18; // [rsp+28h] [rbp-2A0h]
  _BYTE Fields[576]; // [rsp+30h] [rbp-298h] BYREF

  v7 = 576LL;
  v18 = a1;
  memset_thunk_772440563353939046(Fields, 0, 0x240uLL);
  v9 = 0;
  v17 = 0;
  v10 = Fields;
  if ( a5 )
  {
    v14 = *a5;
    if ( a6 )
    {
      v9 = *a6 + v14 + 4;
    }
    else
    {
      v9 = v14 + 2;
    }
  }
  v11 = v9 + 42;
  if ( v9 <= 0x214 || (Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11), (v10 = Heap_0) != 0LL) )
  {
    if ( v11 > 0x240 )
    {
      v7 = v11;
    }
    memset_thunk_772440563353939046(v10, 0, v7);
    *((_WORD *)v10 + 3) = v18;
    if ( a2 != -1 )
    {
      v10[40] = a3;
      *((_QWORD *)v10 + 4) = a2;
      v10[41] = a4;
      if ( v9 )
      {
        LdrpEventAddUnicodeString((__int64)a5, (_WORD *)v10 + 21, v9, &v17);
        if ( a6 )
        {
          LdrpEventAddUnicodeString((__int64)a6, &v10[v17 + 42], v9 - v17, &v17);
        }
      }
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 900);
    }
    NtTraceEvent((HANDLE)*v12, 0x402u, v9 + 10, v10);
    Heap_0 = Fields;
    if ( Fields != v10 )
    {
      LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
    }
  }
  return (int)Heap_0;
}
