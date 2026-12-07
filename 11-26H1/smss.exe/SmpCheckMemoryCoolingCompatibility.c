/*
 * XREFs of SmpCheckMemoryCoolingCompatibility
 * Callers:
 *     SmpAsyncMemoryConfiguration
 * Callees:
 *     <none>
 */

void SmpCheckMemoryCoolingCompatibility()
{
  _DWORD *v0; // rbx
  int v1; // esi
  ULONG v2; // edi
  unsigned int i; // ebp
  _DWORD *Heap; // rax
  NTSTATUS v5; // eax
  ULONG ReturnLength; // [rsp+70h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = 0;
  v2 = (SmpMaximumNodeCount << 13) | 0x30;
  ReturnLength = 0;
  for ( i = 0; i < 2; ++i )
  {
    Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v2);
    v0 = Heap;
    if ( !Heap )
    {
      return;
    }
    v5 = NtQuerySystemInformation(SystemMemoryTopologyInformation, Heap, v2, &ReturnLength);
    v1 = v5;
    if ( v5 < 0 )
    {
      if ( v5 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_12;
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v0);
      v2 = ReturnLength;
      v0 = 0LL;
    }
  }
  if ( v1 >= 0 && v0[3] > 1u )
  {
    NtUpdateWnfStateData(&WNF_SMSS_MEMORY_COOLING_COMPATIBLE, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  if ( v0 )
  {
LABEL_12:
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v0);
  }
}
