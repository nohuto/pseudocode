/*
 * XREFs of LdrpAllocatePlaceHolder
 * Callers:
 *     LdrpCreatePendingEnclaveModule
 * Callees:
 *     LdrpAllocateModuleEntry
 *     LdrpLogEtwEvent
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 */

__int64 __fastcall LdrpAllocatePlaceHolder(
        const void **a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  ULONG v10; // edx
  _QWORD *Heap_0; // rax
  __int64 v13; // rdi
  char *ModuleEntry; // rax
  _DWORD *SharedData; // rcx
  _BYTE *v16; // rcx
  __int64 result; // rax
  char *v18; // rcx

  v10 = (NtdllBaseTag + 0x40000) | 8;
  *(_QWORD *)a6 = 0LL;
  Heap_0 = RtlAllocateHeap_0(LdrpHeap, v10, *(unsigned __int16 *)a1 + 210LL);
  v13 = (__int64)Heap_0;
  if ( Heap_0 )
  {
    Heap_0[5] = a7;
    Heap_0[6] = a5;
    Heap_0[1] = Heap_0 + 26;
    *((_DWORD *)Heap_0 + 8) = a3 | 0x8000;
    Heap_0[2] = a2;
    Heap_0[23] = -1LL;
    *(_WORD *)Heap_0 = *(_WORD *)a1;
    *((_WORD *)Heap_0 + 1) = *(_WORD *)a1 + 2;
    memmove(Heap_0 + 26, a1[1], *(unsigned __int16 *)a1);
    *(_WORD *)(*(_QWORD *)(v13 + 8) + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1)) = 0;
    ModuleEntry = LdrpAllocateModuleEntry(v13);
    *(_QWORD *)a6 = ModuleEntry;
    if ( ModuleEntry )
    {
      *((_DWORD *)ModuleEntry + 67) = a4;
      if ( a4 == 9 )
      {
        *(_DWORD *)(*(_QWORD *)a6 + 304LL) = 1;
      }
      SharedData = NtCurrentPeb()->SharedData;
      if ( SharedData && *SharedData )
      {
        v16 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v16 = (_BYTE *)(&SharedUserData + 900);
      }
      if ( *v16 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        v18 = RtlGetCurrentServiceSessionId()
            ? (char *)NtCurrentPeb()->SharedData + 555
            : (_BYTE *)(&SharedUserData + 901);
        if ( (*v18 & 0x20) != 0 )
        {
          LdrpLogEtwEvent(5292, 0LL, 0, 0, (unsigned __int16 *)v13, 0LL);
        }
      }
    }
    else
    {
      RtlFreeHeap_0(LdrpHeap, 0, (PVOID)v13);
    }
  }
  result = 0LL;
  if ( !*(_QWORD *)a6 )
  {
    return 3221225495LL;
  }
  return result;
}
