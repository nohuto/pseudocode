/*
 * XREFs of NtfsScbHasMappingForDelete @ 0x14020B7B4
 * Callers:
 *     NtfsSetDispositionInfo @ 0x14020A7F0 (NtfsSetDispositionInfo.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsScbHasMappingForDelete(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rax

  v2 = *(_QWORD *)(a2 + 528);
  if ( !v2 )
    return MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), MmFlushForDelete) == 0;
  v5 = *(_QWORD *)(v2 + 64);
  v6 = 0LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 136), 1u);
  v7 = *(__int64 **)(v2 + 112);
  if ( v7 )
  {
    v8 = *v7;
    if ( *(_QWORD *)(v8 + 32) )
      v6 = v8;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 136));
  return v6 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v6 + 16), MmFlushForDelete)
      || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), MmFlushForDelete) == 0;
}
