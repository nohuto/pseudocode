/*
 * XREFs of RtlpExtendedHeapInformationWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     NtUnmapViewOfSection
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall RtlpExtendedHeapInformationWorkerCallback(_QWORD *Src, __int64 a2)
{
  unsigned __int64 v2; // rax
  NTSTATUS result; // eax
  SIZE_T *v6; // rsi
  unsigned __int64 v7; // rdx
  SIZE_T CommitSize; // rdx
  __int64 v9; // rax

  v2 = Src[1];
  if ( v2 > 0x10000 )
  {
    return STATUS_INTERNAL_ERROR;
  }
  *(_QWORD *)(a2 + 32) += v2;
  if ( *(_DWORD *)(a2 + 28) == -1073741789 )
  {
    return 0;
  }
  v6 = (SIZE_T *)(a2 + 56);
  v7 = (*(_QWORD *)(a2 + 72) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  *(_QWORD *)(a2 + 72) = v7;
  if ( v7 + Src[1] <= *(_QWORD *)(a2 + 56) )
  {
    goto LABEL_9;
  }
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *(PVOID *)(a2 + 48));
  CommitSize = *v6;
  *(_QWORD *)(a2 + 64) += *v6;
  v9 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 48) = 0LL;
  if ( v9 < *(_QWORD *)(a2 + 8) )
  {
    result = ZwMapViewOfSection(
               *(HANDLE *)a2,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               (PVOID *)(a2 + 48),
               0LL,
               CommitSize,
               (PLARGE_INTEGER)(a2 + 64),
               (PSIZE_T)(a2 + 56),
               ViewUnmap,
               0,
               4u);
    if ( result < 0 )
    {
      return result;
    }
    *(_QWORD *)(a2 + 72) = 0LL;
    v7 = 0LL;
LABEL_9:
    memmove((void *)(v7 + *(_QWORD *)(a2 + 48)), Src, Src[1]);
    ++*(_DWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 72) += Src[1];
    return 0;
  }
  *(_DWORD *)(a2 + 28) = -1073741789;
  return 0;
}
